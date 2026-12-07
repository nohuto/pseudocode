/*
 * XREFs of SLQueryLicenseValueInternal
 * Callers:
 *     ntoskrnl_27
 *     NtQueryLicenseValue
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     _wcsicmp
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     memcmp
 *     memmove
 *     RtlEqualUnicodeString
 *     SLGetSubscriptionPfn
 *     sub_1404FAEE8
 *     sub_1408461E8
 */

__int64 __fastcall SLQueryLicenseValueInternal(
        __int64 a1,
        _RTL_BALANCED_NODE *a2,
        _RTL_BALANCED_NODE *a3,
        struct _KLOCK_ENTRIES *a4,
        unsigned int a5,
        unsigned int *a6)
{
  __int64 v6; // r13
  wchar_t *LockState; // r12
  int v8; // ebx
  __int64 Thread_low; // r9
  unsigned int i; // esi
  size_t v11; // r10
  unsigned int v12; // eax
  unsigned int v13; // r11d
  __int64 v14; // r13
  _RTL_BALANCED_NODE *v15; // rax
  struct _KTHREAD *CurrentThread; // rax
  void *v17; // rdx
  AutoBoost *v18; // rbx
  unsigned __int64 *v19; // rsi
  _RTL_BALANCED_NODE *Min; // rsi
  wchar_t *Pool2; // rax
  __int64 v23; // r8
  struct _KLOCK_ENTRIES *v24; // r9
  unsigned int j; // esi
  int v26; // eax
  unsigned int *v27; // rsi
  int v28; // eax
  char v29; // al
  struct _KLOCK_ENTRIES *v30; // r9
  struct _KTHREAD *v31; // rax
  unsigned __int64 *v32; // rsi
  AutoBoost *v33; // rax
  void *v34; // rdx
  AutoBoost *v35; // r13
  __int64 v36; // r12
  int v37; // r15d
  unsigned int k; // esi
  size_t v39; // r9
  unsigned int v40; // eax
  __int64 v41; // r11
  unsigned int v42; // r10d
  int v43; // eax
  __int64 v44; // [rsp+28h] [rbp-1B0h]
  _BYTE v45[3]; // [rsp+61h] [rbp-177h] BYREF
  int v46; // [rsp+64h] [rbp-174h]
  int v47; // [rsp+6Ch] [rbp-16Ch] BYREF
  unsigned int *v48; // [rsp+70h] [rbp-168h]
  struct _KLOCK_ENTRIES v49; // [rsp+78h] [rbp-160h] BYREF
  _RTL_BALANCED_NODE *v50; // [rsp+E8h] [rbp-F0h]
  __int64 v51; // [rsp+F0h] [rbp-E8h]
  _RTL_BALANCED_NODE *v52; // [rsp+F8h] [rbp-E0h]
  struct _KLOCK_ENTRIES *v53; // [rsp+100h] [rbp-D8h]
  PCUNICODE_STRING String1; // [rsp+110h] [rbp-C8h]
  const void **v55; // [rsp+118h] [rbp-C0h]
  _QWORD Buf1[14]; // [rsp+120h] [rbp-B8h] BYREF

  *(_QWORD *)&v49.Entries[0].EntryFlags = a4;
  v49.Entries[0].TreeNode.Children[0] = a3;
  v49.Entries[0].WaiterTree.Min = a2;
  v6 = a1;
  *(_QWORD *)&v49.AvailableEntryBitmap = a1;
  v50 = a2;
  v51 = a1;
  String1 = (PCUNICODE_STRING)a2;
  v52 = a3;
  v53 = a4;
  v48 = a6;
  v46 = 0;
  *(_OWORD *)&v49.Entries[0].EntryLock = 0LL;
  v45[0] = 0;
  LockState = 0LL;
  v49.Entries[0].LockState.0 = 0LL;
  v49.Entries[0].OwnerTree.Min = 0LL;
  if ( !a2
    || !a6
    || (v8 = 0,
        *(_DWORD *)&v49.Entries[0].TreeNode.0 = 0,
        v46 = 0,
        v55 = (const void **)&a2->Children[1],
        !a2->Children[1])
    || LOWORD(a2->Children[0]) < 2u )
  {
    v8 = -1073741811;
    goto LABEL_93;
  }
  LOBYTE(v49.Entries[0].EntryLock) = 1;
  v49.Entries[0].BoostBitmap.AllFields = (unsigned __int64)a2;
  v47 = sub_1408461E8(a1, (__int64)a2, (__int64)a3, a4);
  v49.Entries[0].TreeNode.Children[1] = 0LL;
  Thread_low = 1LL;
  LODWORD(v49.Thread) = 1;
  for ( i = 0; i < 0xE; ++i )
  {
    v11 = *((unsigned __int16 *)&off_140BE4C20 + 20 * i + 4);
    v12 = *(unsigned __int16 *)v49.Entries[0].BoostBitmap.AllFields;
    if ( (_WORD)v12 == (_WORD)v11 )
    {
      if ( v12 >> 1 )
      {
        v13 = 0;
        v14 = *(_QWORD *)(v49.Entries[0].BoostBitmap.AllFields + 8);
        do
        {
          *((_WORD *)Buf1 + v13) = *(_WORD *)(v14 + 2LL * v13) ^ ((Thread_low + 1) | ((_WORD)Thread_low << 8) | 0x5555);
          LODWORD(Thread_low) = Thread_low + 2;
          ++v13;
        }
        while ( v13 < v12 >> 1 );
        LODWORD(v49.Thread) = Thread_low;
        v8 = *(_DWORD *)&v49.Entries[0].TreeNode.0;
        v6 = *(_QWORD *)&v49.AvailableEntryBitmap;
      }
      if ( !memcmp(Buf1, *(&off_140BE4C20 + 5 * i), v11) )
      {
        v15 = (_RTL_BALANCED_NODE *)*(&off_140BE4C20 + 5 * i + 2);
        v49.Entries[0].TreeNode.Children[1] = v15;
        LOBYTE(LockState) = *((_BYTE *)&off_140BE4C20 + 40 * i + 32);
        goto LABEL_18;
      }
      Thread_low = LODWORD(v49.Thread);
    }
    else
    {
      Thread_low = (unsigned int)(v11 + Thread_low);
      LODWORD(v49.Thread) = Thread_low;
    }
  }
  v15 = 0LL;
LABEL_18:
  if ( v15 )
  {
    if ( (_BYTE)LockState )
    {
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      v18 = (AutoBoost *)KeAbPreAcquire(v6 + 46840, 0LL, 0LL, (struct _KLOCK_ENTRIES *)Thread_low);
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v6 + 46840), 17LL, 0LL) )
      {
        ExfAcquirePushLockSharedEx((unsigned __int64 *)(v6 + 46840), 0, v18, (struct _KLOCK_ENTRIES *)(v6 + 46840));
      }
      if ( v18 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v18, v17);
        }
        else
        {
          *((_BYTE *)v18 + 10) = 1;
        }
      }
    }
    v8 = guard_dispatch_icall_no_overrides(
           *(__int64 *)&v49.AvailableEntryBitmap,
           v49.Entries[0].TreeNode.Children[0],
           *(_QWORD *)&v49.Entries[0].EntryFlags,
           a5,
           v48,
           v45);
    v46 = v8;
    if ( (_BYTE)LockState )
    {
      v19 = (unsigned __int64 *)(*(_QWORD *)&v49.AvailableEntryBitmap + 46840LL);
      if ( _InterlockedCompareExchange64(
             (volatile signed __int64 *)(*(_QWORD *)&v49.AvailableEntryBitmap + 46840LL),
             0LL,
             17LL) != 17 )
      {
        ExfReleasePushLockShared(v19);
      }
      KeAbPostRelease((ULONG_PTR)v19);
      KeLeaveCriticalRegion();
    }
    v6 = *(_QWORD *)&v49.AvailableEntryBitmap;
  }
  if ( !v45[0] )
  {
    v8 = v47;
    if ( v47 < 0 )
    {
      v46 = v47;
LABEL_39:
      LockState = (wchar_t *)v49.Entries[0].LockState.LockState;
      goto LABEL_40;
    }
    v46 = 0;
    LODWORD(v49.Thread) = 0;
    v8 = sub_1404FAEE8(v6, &qword_140BE56D0, 0LL, &v49, 4u, &v47);
    v46 = v8;
    if ( !qword_140FD7398 || !LODWORD(v49.Thread) || RtlEqualUnicodeString(String1, &stru_140BE56B0, 0) )
    {
      goto LABEL_61;
    }
    Min = v49.Entries[0].WaiterTree.Min;
    v47 = (unsigned __int16)v49.Entries[0].WaiterTree.Min->Children[0] + 2;
    Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)v47, ' SLS');
    LockState = Pool2;
    v49.Entries[0].LockState.0 = ($A1A49EE4C6E599293708B9EDC35F5B5E)Pool2;
    if ( !Pool2 )
    {
      v8 = -1073741801;
LABEL_93:
      v46 = v8;
      goto LABEL_40;
    }
    memmove(Pool2, *v55, LOWORD(Min->Children[0]));
    Buf1[0] = L"Security-SPP-GenuineLocalStatus";
    Buf1[1] = L"Security-SPP-Action-StateData";
    Buf1[2] = L"Security-SPP-LastWindowsActivationHResult";
    Buf1[3] = L"Security-SPP-LastWindowsActivationTime";
    Buf1[4] = L"Kernel-ExpirationDate";
    Buf1[5] = L"SMR-HostManaged-Enabled";
    Buf1[6] = L"TerminalServices-RemoteConnectionManager-AllowAppServerMode";
    for ( j = 0; ; ++j )
    {
      v26 = 0;
      if ( j >= 7 )
      {
        break;
      }
      if ( !wcsicmp(LockState, (const wchar_t *)Buf1[j]) )
      {
        v26 = 1;
        break;
      }
    }
    if ( v26 )
    {
LABEL_61:
      v27 = v48;
    }
    else
    {
      SLGetSubscriptionPfn(v6, (struct _KLOCK_ENTRIES **)&v49.Entries[0].OwnerTree.Min, v23, v24);
      v27 = v48;
      LODWORD(v44) = v47;
      v28 = guard_dispatch_icall_no_overrides(
              (__int64)v49.Entries[0].OwnerTree.Min,
              0LL,
              0LL,
              0LL,
              LockState,
              v44,
              *(_QWORD *)&v49.Entries[0].EntryFlags,
              a5,
              v48,
              v49.Entries[0].TreeNode.Children[0],
              0LL);
      if ( (int)(v28 + 0x80000000) < 0 || v28 == -1073741789 )
      {
        v8 = v28;
        if ( !a5 )
        {
          v8 = -1073741789;
        }
        v46 = v8;
        v29 = 0;
LABEL_63:
        if ( v29 )
        {
          v8 = sub_1404FAEE8(
                 v6,
                 &v49.Entries[0].EntryLock,
                 v49.Entries[0].TreeNode.Children[0],
                 *(struct _KLOCK_ENTRIES **)&v49.Entries[0].EntryFlags,
                 a5,
                 v27);
          v46 = v8;
          if ( v8 == -1073741762 )
          {
            v31 = KeGetCurrentThread();
            --v31->KernelApcDisable;
            v32 = (unsigned __int64 *)(v6 + 46840);
            v33 = (AutoBoost *)KeAbPreAcquire(v6 + 46840, 0LL, 0LL, v30);
            v35 = v33;
            if ( _interlockedbittestandset64((volatile signed __int32 *)v32, 0LL) )
            {
              ExfAcquirePushLockExclusiveEx(v32, v33, (struct _KTHREAD *)v32);
            }
            if ( v35 )
            {
              if ( (KiAbpGlobalState & 1) != 0 )
              {
                AutoBoost::KiAbpPostAcquire(v35, v34);
              }
              else
              {
                *((_BYTE *)v35 + 10) = 1;
              }
            }
            *(_BYTE *)(*(_QWORD *)&v49.AvailableEntryBitmap + 46992LL) = 1;
            if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v32, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
            {
              ExfTryToWakePushLock((volatile signed __int64 *)v32);
            }
            KeAbPostRelease((ULONG_PTR)v32);
            KeLeaveCriticalRegion();
          }
        }
        v36 = 0LL;
        v37 = 1;
        for ( k = 0; k < 0xE; ++k )
        {
          v39 = *((unsigned __int16 *)&off_140BE4C20 + 20 * k + 4);
          v40 = *(unsigned __int16 *)v49.Entries[0].BoostBitmap.AllFields;
          if ( (_WORD)v40 == (_WORD)v39 )
          {
            if ( v40 >> 1 )
            {
              v41 = *(_QWORD *)(v49.Entries[0].BoostBitmap.AllFields + 8);
              v42 = 0;
              do
              {
                *((_WORD *)Buf1 + v42) = *(_WORD *)(v41 + 2LL * v42) ^ ((v37 + 1) | ((_WORD)v37 << 8) | 0x5555);
                v37 += 2;
                ++v42;
              }
              while ( v42 < v40 >> 1 );
              v36 = 0LL;
            }
            if ( !memcmp(Buf1, *(&off_140BE4C20 + 5 * k), v39) )
            {
              v36 = (__int64)*(&off_140BE4C20 + 5 * k + 3);
              break;
            }
          }
          else
          {
            v37 += v39;
          }
        }
        if ( v36 && (v8 >= 0 || v8 == -1073741772 || v8 == -1073741275) )
        {
          v43 = guard_dispatch_icall_no_overrides(
                  *(__int64 *)&v49.AvailableEntryBitmap,
                  v49.Entries[0].TreeNode.Children[0],
                  *(_QWORD *)&v49.Entries[0].EntryFlags,
                  a5,
                  v48,
                  v45);
          if ( v45[0] )
          {
            v8 = v43;
            v46 = v43;
          }
        }
        goto LABEL_39;
      }
    }
    v29 = 1;
    goto LABEL_63;
  }
  if ( v8 >= 0 )
  {
    if ( *v48 > a5 )
    {
      v8 = -1073741789;
    }
    v46 = v8;
  }
  LockState = (wchar_t *)v49.Entries[0].LockState.LockState;
LABEL_40:
  if ( v49.Entries[0].OwnerTree.Min )
  {
    ExFreePoolWithTag(v49.Entries[0].OwnerTree.Min, 0);
  }
  if ( LockState )
  {
    ExFreePoolWithTag(LockState, 0);
  }
  return (unsigned int)v8;
}
