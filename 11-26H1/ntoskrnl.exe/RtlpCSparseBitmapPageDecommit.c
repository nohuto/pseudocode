/*
 * XREFs of RtlpCSparseBitmapPageDecommit
 * Callers:
 *     RtlCSparseBitmapBitsClear
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExAcquireSpinLockExclusive
 *     ExfAcquirePushLockExclusiveEx
 *     ExpUnblockPushLock
 *     KeAbPreAcquire
 *     KeLeaveGuardedRegion
 *     KiLowerIrqlProcessIrqlFlags
 *     MmFreePoolMemory
 *     RtlCSparseBitmapEnterLockingRegion
 *     RtlpCSparseBitmapUnlock
 *     RtlpCSparseBitmapWaitOnAddress
 */

void __fastcall RtlpCSparseBitmapPageDecommit(__int64 a1, unsigned __int64 a2, int a3)
{
  unsigned __int64 v4; // rax
  __int64 v5; // r15
  unsigned __int64 v6; // rdi
  unsigned __int64 v7; // r14
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rax
  _QWORD *v10; // rax
  unsigned __int64 v11; // rdx
  int i; // eax
  BOOL v13; // eax
  __int64 v14; // rcx
  _QWORD *v15; // r8
  unsigned __int64 v16; // r10
  bool v17; // zf
  unsigned __int64 *v18; // r14
  struct _KTHREAD *v19; // rcx
  __int64 v20; // r8
  unsigned __int64 v21; // r9
  __int64 v22; // r8
  __int64 v23; // r11
  __int64 v24; // r10
  bool v25; // zf
  char v26; // al
  unsigned __int8 v27; // bl
  __int64 *j; // rax
  __int64 v29; // r8
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v31; // rax
  void *v32; // rdx
  AutoBoost *v33; // r13
  signed __int32 v34[8]; // [rsp+0h] [rbp-E8h] BYREF
  unsigned __int8 v35; // [rsp+20h] [rbp-C8h]
  int v36; // [rsp+24h] [rbp-C4h]
  BOOL v37; // [rsp+28h] [rbp-C0h]
  _QWORD *v38; // [rsp+30h] [rbp-B8h]
  const signed __int64 **v39; // [rsp+38h] [rbp-B0h]
  unsigned __int64 v40; // [rsp+40h] [rbp-A8h]
  __int128 v41; // [rsp+48h] [rbp-A0h] BYREF
  __int64 v42; // [rsp+58h] [rbp-90h]
  unsigned __int64 v43; // [rsp+60h] [rbp-88h]
  __int64 v44; // [rsp+68h] [rbp-80h]
  unsigned __int64 v45; // [rsp+70h] [rbp-78h]
  unsigned __int64 v46; // [rsp+78h] [rbp-70h]
  __int64 v47; // [rsp+88h] [rbp-60h]
  _QWORD *v48; // [rsp+90h] [rbp-58h]
  _QWORD v49[10]; // [rsp+98h] [rbp-50h] BYREF
  __int64 v50; // [rsp+F0h] [rbp+8h] BYREF
  unsigned __int64 v51; // [rsp+F8h] [rbp+10h] BYREF
  int v52; // [rsp+100h] [rbp+18h]
  unsigned __int8 v53; // [rsp+108h] [rbp+20h]

  v52 = a3;
  v51 = a2;
  v50 = a1;
  v39 = (const signed __int64 **)a1;
  v41 = 0LL;
  v36 = 0;
  v4 = *(_QWORD *)(a1 + 16);
  v48 = (_QWORD *)(a1 + 8);
  v43 = v4;
  v5 = *(_QWORD *)(a1 + 8);
  v44 = v5;
  v6 = a2 << 15;
  v45 = a2 << 15;
  v7 = a2 << 15;
  v40 = a2 << 15;
  v8 = 0x8000LL;
  v9 = v4 - (a2 << 15);
  if ( v9 <= 0x8000 )
  {
    v8 = v9;
  }
  v46 = v8;
  v10 = RtlCSparseBitmapEnterLockingRegion(v49, a1);
  v53 = *(_BYTE *)v10;
  v35 = v53;
  v42 = v10[1];
  v47 = v42;
  for ( i = v52; ; i = 0 )
  {
    if ( i )
    {
      goto LABEL_21;
    }
    v38 = 0LL;
    if ( v6 < v43 )
    {
      if ( v8 <= 1 )
      {
        if ( v8 == 1 )
        {
          v13 = !_bittest64((const signed __int64 *)(v5 + 8 * (v7 >> 6)), 0);
          goto LABEL_20;
        }
        goto LABEL_17;
      }
      if ( v43 - v6 >= v8 )
      {
        v14 = 8 * (v6 >> 6);
        v15 = (_QWORD *)(v14 + v5);
        v38 = (_QWORD *)(v14 + v5);
        v16 = 8 * ((v8 + v6 - 1) >> 6);
        if ( v14 == v16 )
        {
          v11 = 0xFFFFFFFFFFFFFFFFuLL >> (64 - (unsigned __int8)v8) << v6;
          v17 = (v11 & *v15) == 0;
LABEL_12:
          v13 = v17;
          goto LABEL_20;
        }
        v11 = -1LL << v6;
        if ( ((-1LL << v6) & *v15) == 0 )
        {
          v11 = (unsigned __int64)(v15 + 1);
          v38 = v15 + 1;
          while ( v11 != v16 + v5 )
          {
            if ( *(_QWORD *)v11 )
            {
              goto LABEL_17;
            }
            v11 += 8LL;
            v38 = (_QWORD *)v11;
          }
          v17 = ((0xFFFFFFFFFFFFFFFFuLL >> ~((unsigned __int8)v8 + (unsigned __int8)v6 - 1)) & *(_QWORD *)v11) == 0;
          goto LABEL_12;
        }
      }
    }
LABEL_17:
    v13 = 0;
LABEL_20:
    v37 = v13;
    if ( !v13 )
    {
      goto LABEL_36;
    }
LABEL_21:
    v18 = (unsigned __int64 *)(v39 + 3);
    v19 = (struct _KTHREAD *)(v39 + 3);
    if ( *(_BYTE *)(a1 + 48) )
    {
      BYTE4(v41) = ExAcquireSpinLockExclusive(&v19->Header.LockNV);
    }
    else
    {
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->SpecialApcDisable;
      v31 = (AutoBoost *)KeAbPreAcquire(v19, 0LL);
      v33 = v31;
      if ( _interlockedbittestandset64((volatile signed __int32 *)v18, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(v18, v31, (struct _KTHREAD *)v18);
      }
      if ( v33 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v33, v32);
        }
        else
        {
          *((_BYTE *)v33 + 10) = 1;
        }
      }
      BYTE4(v41) = -1;
    }
    LODWORD(v41) = 1;
    *((_QWORD *)&v41 + 1) = a1;
    v49[0] = *(_QWORD *)(a1 + 32);
    if ( v49[0] == -1LL )
    {
      break;
    }
    RtlpCSparseBitmapUnlock((int *)&v41);
    RtlpCSparseBitmapWaitOnAddress((_QWORD *)(a1 + 32), v49, v20, a1);
    if ( !_bittest64(*v39, v51) )
    {
      goto LABEL_36;
    }
    v7 = v40;
  }
  *(_QWORD *)(a1 + 32) = v51;
  RtlpCSparseBitmapUnlock((int *)&v41);
  v36 = 1;
  v21 = v51;
  if ( _bittest64(*v39, v51) && v6 < v43 )
  {
    if ( v8 > 1 )
    {
      if ( v43 - v6 >= v8 )
      {
        v11 = v8 + v6 - 1;
        v22 = 8 * (v6 >> 6);
        v23 = 8 * (v11 >> 6);
        v24 = *(_QWORD *)(v22 + v5);
        if ( v22 == v23 )
        {
          v25 = ((0xFFFFFFFFFFFFFFFFuLL >> (64 - (unsigned __int8)v8) << v6) & v24) == 0;
        }
        else
        {
          if ( ((-1LL << v6) & v24) != 0 )
          {
            goto LABEL_36;
          }
          for ( j = (__int64 *)(v22 + v5 + 8); ; ++j )
          {
            v29 = *j;
            if ( j == (__int64 *)(v23 + v5) )
            {
              break;
            }
            if ( v29 )
            {
              goto LABEL_36;
            }
          }
          v25 = ((0xFFFFFFFFFFFFFFFFuLL >> ~(_BYTE)v11) & v29) == 0;
        }
        if ( v25 )
        {
          goto LABEL_31;
        }
      }
    }
    else if ( v8 == 1 && !_bittest64((const signed __int64 *)(v5 + 8 * (v40 >> 6)), 0) )
    {
LABEL_31:
      _interlockedbittestandreset64((volatile signed __int32 *)*v39, v51);
      v50 = *v48 + (v21 << 12);
      v51 = 4096LL;
      MmFreePoolMemory(&v50, &v51, 1073758208LL);
    }
  }
LABEL_36:
  if ( v36 )
  {
    *(_QWORD *)(a1 + 32) = -1LL;
    v26 = *(_BYTE *)(a1 + 48);
    _InterlockedOr(v34, 0);
    if ( !v26 )
    {
      if ( *(_QWORD *)(a1 + 40) )
      {
        ExpUnblockPushLock(a1 + 40, 0LL, 0LL);
      }
    }
  }
  if ( *(_BYTE *)(v42 + 48) )
  {
    v27 = v53;
    if ( KiIrqlFlags )
    {
      LOBYTE(v11) = v53;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v11);
    }
    __writecr8(v27);
  }
  else
  {
    KeLeaveGuardedRegion();
  }
}
