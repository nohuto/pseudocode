/*
 * XREFs of IommuProcessPageRequestQueue
 * Callers:
 *     <none>
 * Callees:
 *     ?KiAbpSetEntryValue@AutoBoost@@YAXPECEEK@Z
 *     _guard_dispatch_icall_no_overrides
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExIsSupervisorSvmAsid
 *     Feature_Servicing_SvmMultipleShare__private_IsEnabledDeviceUsageNoInline
 *     IommupHvDismissPageFault
 *     IommupHvValidatePageRequestGpa
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeAcquireSpinLockAtDpcLevel
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxReleaseSpinLock
 */

char __fastcall IommuProcessPageRequestQueue(unsigned int a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  _QWORD *i; // rbx
  __int64 v5; // r15
  unsigned __int64 *v6; // r12
  _QWORD *v7; // rax
  KSPIN_LOCK *v8; // r13
  _DWORD *v9; // r14
  char v10; // si
  volatile unsigned __int8 *v11; // rdx
  _BYTE *v12; // rdi
  KIRQL v13; // di
  int v14; // edx
  __int64 v15; // rdi
  unsigned __int8 CurrentIrql; // si
  _QWORD *j; // rax
  __int64 *k; // r15
  __int64 v19; // r9
  char IsSupervisorSvmAsid; // al
  KIRQL v21; // dl
  _DWORD *v22; // r14
  __int64 m; // rdi
  __int64 v24; // rsi
  __int64 v25; // rdi
  __int64 v26; // rsi
  unsigned int v27; // r14d
  int v28; // eax
  int v29; // r13d
  KIRQL v30; // r14
  __int64 v31; // rdx
  int v33; // eax
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-60h]
  ULONG_PTR BugCheckParameter2; // [rsp+40h] [rbp-40h] BYREF
  __int64 v37; // [rsp+48h] [rbp-38h] BYREF
  ULONG_PTR v38; // [rsp+50h] [rbp-30h] BYREF
  _DWORD *v39; // [rsp+58h] [rbp-28h]
  __int64 v40; // [rsp+60h] [rbp-20h]
  PKSPIN_LOCK SpinLock; // [rsp+68h] [rbp-18h]
  _QWORD *v42; // [rsp+70h] [rbp-10h]
  _QWORD *v43; // [rsp+78h] [rbp-8h]
  KIRQL NewIrql; // [rsp+C8h] [rbp+48h]
  unsigned __int16 v45; // [rsp+D0h] [rbp+50h] BYREF
  ULONG_PTR BugCheckParameter3; // [rsp+D8h] [rbp+58h] BYREF

  LODWORD(BugCheckParameter3) = 0;
  v38 = 0LL;
  v37 = 0LL;
  v45 = 0;
  BugCheckParameter2 = 0LL;
  if ( HalpHvIommu )
  {
    i = (_QWORD *)(IommupHvPageRequestQueues + ((unsigned __int64)a1 << 6));
    v5 = (__int64)i;
    v42 = i + 6;
    v6 = i + 3;
    v7 = i + 7;
    v8 = i + 4;
    v9 = i + 5;
  }
  else
  {
    for ( i = (_QWORD *)HalpIommuList; a1; --a1 )
    {
      i = (_QWORD *)*i;
    }
    v5 = i[2];
    v42 = i + 52;
    v6 = i + 49;
    v7 = i + 53;
    v8 = i + 50;
    v9 = i + 51;
  }
  v43 = v7;
  v39 = v9;
  SpinLock = v8;
  v10 = 0;
  v40 = v5;
  v12 = (_BYTE *)KeAbPreAcquire((__int64)v6, 0LL, 0LL, a4);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v6, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v6, 0, (AutoBoost *)v12, (struct _KLOCK_ENTRIES *)v6);
  }
  if ( v12 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      LOBYTE(v11) = 2;
      AutoBoost::KiAbpSetEntryValue((AutoBoost *)(v12 + 33), v11, 1);
    }
    else
    {
      v12[10] = 1;
    }
  }
  while ( 1 )
  {
    v13 = KeAcquireSpinLockRaiseToDpc(v8);
    NewIrql = v13;
    if ( !(unsigned int)guard_dispatch_icall_no_overrides(
                          v5,
                          &BugCheckParameter3,
                          &BugCheckParameter2,
                          &v45,
                          &v38,
                          &v37) )
    {
      break;
    }
    if ( (v37 & 0x20) != 0 )
    {
      ++*v9;
      KeReleaseSpinLock(v8, v13);
    }
    else
    {
      if ( (_DWORD)BugCheckParameter3 == -1 )
      {
        KeBugCheckEx(0x159u, 0LL, BugCheckParameter2, v45 | (unsigned __int64)(v37 << 16), v38);
      }
      v15 = *(_QWORD *)(guard_dispatch_icall_no_overrides((unsigned int)BugCheckParameter3) + 8);
      CurrentIrql = KeGetCurrentIrql();
      if ( CurrentIrql != 15 )
      {
        __writecr8(0xFuLL);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(v14) = 15;
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v14);
      }
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v15 + 32));
      for ( j = *(_QWORD **)(v15 + 40); ; j = (_QWORD *)*j )
      {
        if ( j == (_QWORD *)(v15 + 40) )
        {
          KeBugCheckEx(0x159u, 3uLL, BugCheckParameter2, (unsigned int)BugCheckParameter3, (ULONG_PTR)i);
        }
        if ( (_QWORD *)j[2] == i )
        {
          break;
        }
      }
      for ( k = (__int64 *)j[3]; ; k = (__int64 *)*k )
      {
        if ( k == j + 3 )
        {
          KeBugCheckEx(0x159u, 4uLL, BugCheckParameter2, (unsigned int)BugCheckParameter3, (ULONG_PTR)i);
        }
        if ( *(_QWORD *)(k[5] + 40) == BugCheckParameter2 )
        {
          break;
        }
      }
      KxReleaseSpinLock((PKSPIN_LOCK)(v15 + 32));
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
      v19 = v37;
      if ( (v37 & 8) != 0 )
      {
        if ( (*(_DWORD *)(k[5] + 32) & 0x10000) == 0
          || (IsSupervisorSvmAsid = ExIsSupervisorSvmAsid(BugCheckParameter3), v19 = v37, !IsSupervisorSvmAsid) )
        {
          KeBugCheckEx(0x159u, 1uLL, BugCheckParameter2, v45 | (unsigned __int64)(v19 << 16), v38);
        }
      }
      if ( (v19 & 4) != 0 && (*(_DWORD *)(k[5] + 32) & 0x20000) == 0 )
      {
        KeBugCheckEx(0x159u, 2uLL, BugCheckParameter2, v45 | (unsigned __int64)(v19 << 16), v38);
      }
      if ( *((_BYTE *)k + 56) )
      {
        v21 = NewIrql;
      }
      else
      {
        v22 = v39;
        if ( *(_DWORD *)(k[5] + 80) != *v39 )
        {
          for ( m = 0LL; m != 512; ++m )
          {
            v24 = k[5];
            if ( !(unsigned int)Feature_Servicing_SvmMultipleShare__private_IsEnabledDeviceUsageNoInline()
              || (*(_DWORD *)(v24 + 8 * m + 92) & 0x200000) == 0 )
            {
              *(_QWORD *)(v24 + 8 * m + 88) = 0LL;
            }
          }
          *(_DWORD *)(k[5] + 80) = *v22;
        }
        v25 = v45;
        v26 = k[5];
        v27 = *(_DWORD *)(v26 + 8LL * v45 + 92);
        if ( (v27 & 1) != 0 )
        {
          if ( (_DWORD)BugCheckParameter3 != ((v27 >> 1) & 0xFFFFF) )
          {
            KeBugCheckEx(0x159u, 5uLL, BugCheckParameter2, v45, (unsigned int)BugCheckParameter3);
          }
        }
        else
        {
          *(_DWORD *)(v26 + 8LL * v45 + 92) = v27 | 1;
          v27 = v27 & 0xFFE00000 | 1 | (2 * (BugCheckParameter3 & 0xFFFFF));
          *(_DWORD *)(v26 + 8 * v25 + 92) = v27;
        }
        ++*(_DWORD *)(v26 + 8 * v25 + 88);
        if ( (v37 & 0x10) != 0 )
        {
          *(_DWORD *)(v26 + 8 * v25 + 92) = v27 | 0x200000;
        }
        KeReleaseSpinLock(v8, NewIrql);
        v28 = guard_dispatch_icall_no_overrides(v37, v38, (unsigned int)BugCheckParameter3);
        v29 = v28;
        if ( HalpHvIommu && v28 >= 0 && (v27 & 0x400000) == 0 && (v37 & 0x10) == 0 )
        {
          v29 = IommupHvValidatePageRequestGpa(BugCheckParameter3, BugCheckParameter2, v38, v37);
        }
        v30 = KeAcquireSpinLockRaiseToDpc(SpinLock);
        if ( v29 < 0 )
        {
          *(_DWORD *)(v26 + 8 * v25 + 92) |= 0x400000u;
        }
        v31 = 0xFFFFFFFFLL;
        if ( (*(_DWORD *)(v26 + 8 * v25 + 88))-- == 1 )
        {
          v33 = *(_DWORD *)(v26 + 8 * v25 + 92);
          if ( (v33 & 0x200000) != 0 )
          {
            if ( (v33 & 0x400000) != 0 )
            {
              v29 = -1073741823;
            }
            if ( HalpHvIommu )
            {
              IommupHvDismissPageFault(BugCheckParameter3, BugCheckParameter2, v45, v29, v38, v37);
            }
            else
            {
              if ( (*(_DWORD *)(k[5] + 48) & 0x20000) != 0 )
              {
                v31 = (unsigned int)BugCheckParameter3;
              }
              LODWORD(BugCheckParameter4) = v29;
              guard_dispatch_icall_no_overrides(v40, v31, BugCheckParameter2, v45, BugCheckParameter4);
            }
            *(_QWORD *)(v26 + 8 * v25 + 88) = 0LL;
          }
        }
        v8 = SpinLock;
        v21 = v30;
      }
      KeReleaseSpinLock(v8, v21);
      guard_dispatch_icall_no_overrides((unsigned int)BugCheckParameter3);
      v5 = v40;
      v9 = v39;
    }
    v10 = 1;
  }
  KeReleaseSpinLock(v8, v13);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v6, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v6);
  }
  KeAbPostRelease((ULONG_PTR)v6);
  return v10;
}
