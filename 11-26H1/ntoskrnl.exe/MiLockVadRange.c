/*
 * XREFs of MiLockVadRange
 * Callers:
 *     MiCloneProcessAddressSpace
 *     MiCoalescePlaceholderAllocations
 *     MiLockUnlockVmPrepare
 *     MmAssignProcessToJob
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     LOCK_ADDRESS_SPACE
 *     LOCK_ADDRESS_SPACE_SHARED
 *     MiGetFirstVad
 *     MiGetNextVad
 *     MiLocateAddress
 *     MiLockVad
 *     MiReferenceVad
 *     MiUnlockAndDereferenceVad
 *     MiVadDeleted
 *     MiVadIsMetadataBitmap
 *     MiWaitForVadDeletion
 *     UNLOCK_ADDRESS_SPACE_SHARED_UNORDERED
 *     UNLOCK_ADDRESS_SPACE_UNORDERED
 */

__int64 __fastcall MiLockVadRange(__int64 a1, unsigned __int64 a2, unsigned __int64 a3, int a4)
{
  struct _KTHREAD *CurrentThread; // r12
  int v5; // ebp
  int v6; // eax
  unsigned __int64 i; // rbx
  __int64 v9; // rdi
  struct _LIST_ENTRY *FirstVad; // rax
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // rbx
  __int64 v13; // r15
  __int64 NextVad; // rax
  unsigned __int64 v16; // r14
  ULONG_PTR v17; // rcx
  __int64 j; // rbx
  struct _KTHREAD *v19; // rbp
  AutoBoost *v20; // rax
  void *v21; // rdx
  AutoBoost *v22; // rsi
  AutoBoost *v23; // rax
  void *v24; // rdx
  AutoBoost *v25; // rbp
  __int64 v26; // rdi
  __int64 v27; // rcx
  int v28; // [rsp+20h] [rbp-58h]
  struct _KTHREAD *v29; // [rsp+28h] [rbp-50h]
  _OWORD v30[4]; // [rsp+30h] [rbp-48h]

  CurrentThread = KeGetCurrentThread();
  v5 = 1;
  v29 = CurrentThread;
  v30[0] = 0LL;
  v28 = 1;
  v6 = a4;
  for ( i = a2; ; i = a2 )
  {
    if ( v6 )
    {
      LOCK_ADDRESS_SPACE((__int64)CurrentThread, a1);
    }
    else
    {
      LOCK_ADDRESS_SPACE_SHARED(CurrentThread, a1);
    }
    v9 = 0LL;
    if ( !v5 || (*(_DWORD *)(a1 + 500) & 0x20) != 0 )
    {
      break;
    }
    if ( i == -1LL )
    {
      FirstVad = (struct _LIST_ENTRY *)MiGetFirstVad(a1);
    }
    else
    {
      FirstVad = MiLocateAddress(i);
    }
    v11 = (unsigned __int64)FirstVad;
    v12 = (unsigned __int64)FirstVad;
    v13 = 0LL;
    while ( 1 )
    {
      if ( !v12 )
      {
        if ( v5 )
        {
          for ( j = 0LL; (unsigned int)j < (unsigned int)v13; j = (unsigned int)(j + 1) )
          {
            if ( v9 )
            {
              v19 = (struct _KTHREAD *)(*((_QWORD *)v30 + j) + 40LL);
              v20 = (AutoBoost *)KeAbPreAcquire(v19, 0LL);
              v22 = v20;
              if ( _interlockedbittestandset64(&v19->Header.Lock, 0LL) )
              {
                ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v19, v20, v19);
              }
              if ( v22 )
              {
                if ( (KiAbpGlobalState & 1) != 0 )
                {
                  AutoBoost::KiAbpPostAcquire(v22, v21);
                }
                else
                {
                  *((_BYTE *)v22 + 10) = 1;
                }
              }
            }
            else
            {
              MiLockVad((__int64)CurrentThread, *((_QWORD *)v30 + j));
            }
            ++v9;
          }
        }
        return v9;
      }
      NextVad = MiGetNextVad(v12);
      v16 = NextVad;
      if ( a3 != -1LL )
      {
        if ( a3 <= (*(unsigned int *)(v12 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v12 + 33) << 32)) << 12 )
        {
          v16 = 0LL;
          goto LABEL_15;
        }
        if ( NextVad )
        {
          if ( (*(unsigned int *)(v12 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v12 + 33) << 32)) + 1 == (*(unsigned int *)(NextVad + 24) | ((unsigned __int64)*(unsigned __int8 *)(NextVad + 32) << 32)) )
          {
            goto LABEL_15;
          }
          v16 = 0LL;
        }
        v5 = 0;
        v28 = 0;
      }
LABEL_15:
      if ( !(unsigned int)MiVadIsMetadataBitmap(v12) )
      {
        break;
      }
      *((_QWORD *)v30 + v13) = v12;
      v13 = (unsigned int)(v13 + 1);
LABEL_21:
      v12 = v16;
    }
    if ( v9 )
    {
      v23 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(v12 + 40), 0LL);
      v25 = v23;
      if ( _interlockedbittestandset64((volatile signed __int32 *)(v12 + 40), 0LL) )
      {
        ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v12 + 40), v23, (struct _KTHREAD *)(v12 + 40));
      }
      if ( v25 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v25, v24);
        }
        else
        {
          *((_BYTE *)v25 + 10) = 1;
        }
      }
      CurrentThread = v29;
    }
    else
    {
      MiLockVad((__int64)CurrentThread, v12);
    }
    v5 = v28;
    if ( !(unsigned int)MiVadDeleted(v12) && v28 )
    {
      ++v9;
      goto LABEL_21;
    }
    MiReferenceVad(v17);
    if ( v11 != v12 )
    {
      do
      {
        v26 = MiGetNextVad(v11);
        if ( !(unsigned int)MiVadIsMetadataBitmap(v11) )
        {
          if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v11 + 40), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
          {
            ExfTryToWakePushLock((volatile signed __int64 *)(v11 + 40));
          }
          KeAbPostRelease(v11 + 40);
        }
        v11 = v26;
      }
      while ( v26 != v12 );
    }
    if ( a4 )
    {
      UNLOCK_ADDRESS_SPACE_UNORDERED((__int64)CurrentThread, a1);
    }
    else
    {
      UNLOCK_ADDRESS_SPACE_SHARED_UNORDERED((__int64)CurrentThread, a1);
    }
    if ( (unsigned int)MiVadDeleted(v12) )
    {
      MiWaitForVadDeletion(v27);
    }
    MiUnlockAndDereferenceVad(v12);
    v6 = a4;
  }
  return v9;
}
