/*
 * XREFs of SmEtwEnableCallback
 * Callers:
 *     <none>
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ?SmStoreContentsRundown@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@PEAU?$SMKM_STORE@USM_TRAITS@@@@@Z
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     SmKmEtwLogStoreChange
 *     SmKmStoreDereference
 *     SmKmStoreReferenceEx
 */

void __fastcall SmEtwEnableCallback(LPCGUID SourceId, ULONG ControlCode, UCHAR Level, ULONGLONG MatchAnyKeyword)
{
  struct _KTHREAD *CurrentThread; // rax
  void *v5; // rdx
  AutoBoost *v6; // rbx
  __int64 *i; // rbx
  unsigned int j; // edi
  __int64 v9; // rax
  unsigned int k; // edi
  __int64 v11; // rax

  if ( ControlCode <= 1
    && (MatchAnyKeyword = (unsigned int)MatchAnyKeyword | 0x40, dword_140E27EB4 = MatchAnyKeyword, ControlCode == 1)
    || ControlCode == 2 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v6 = (AutoBoost *)KeAbPreAcquire((__int64)&qword_140E27E88, 0LL, 0LL, (struct _KLOCK_ENTRIES *)MatchAnyKeyword);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140E27E88, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx(&qword_140E27E88, 0, v6, (struct _KLOCK_ENTRIES *)&qword_140E27E88);
    }
    if ( v6 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v6, v5);
      }
      else
      {
        *((_BYTE *)v6 + 10) = 1;
      }
    }
    for ( i = (__int64 *)qword_140E27E78; i != &qword_140E27E78; i = (__int64 *)*i )
    {
      for ( j = 0; j < 0x400; ++j )
      {
        v9 = SmKmStoreReferenceEx((__int64)(i - 279), j);
        if ( v9 )
        {
          SmKmEtwLogStoreChange(&qword_140E27EA8, v9, SmEventStoreRundown);
          SmKmStoreDereference((__int64)(i - 279), j);
        }
      }
      if ( (-(__int64)((dword_140E27EB4 & 0x80u) != 0) & (unsigned __int64)&qword_140E27EA8) != 0 )
      {
        for ( k = 0; k < 0x400; ++k )
        {
          v11 = SmKmStoreReferenceEx((__int64)(i - 279), k);
          if ( v11 )
          {
            SMKM_STORE_MGR<SM_TRAITS>::SmStoreContentsRundown((__int64)(i - 279), v11);
          }
        }
      }
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140E27E88, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(&qword_140E27E88);
    }
    KeAbPostRelease((ULONG_PTR)&qword_140E27E88);
    KeLeaveCriticalRegion();
  }
}
