/*
 * XREFs of ?_ReQueueAndRetry@CUploadQueueManager@@AEAAJPEAV?$CCoSimpleArray@PEAUERROR_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUERROR_QUEUE_ENTRY@@@@@@@Z @ 0x180226DC4
 * Callers:
 *     ?_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ @ 0x1802265C0 (-_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005E2A8 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockExclusiveTraits@Handle.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F26C (-InternalUnlock@-$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Detail.c)
 *     ?_CleanErrorQueue@CUploadQueueManager@@AEAAXPEAV?$CCoSimpleArray@PEAUERROR_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUERROR_QUEUE_ENTRY@@@@@@@Z @ 0x180226314 (-_CleanErrorQueue@CUploadQueueManager@@AEAAXPEAV-$CCoSimpleArray@PEAUERROR_QUEUE_ENTRY@@$0PPPPPP.c)
 *     ?_ScheduleRetryTimer@CUploadQueueManager@@AEAAJXZ @ 0x180226E98 (-_ScheduleRetryTimer@CUploadQueueManager@@AEAAJXZ.c)
 *     ??$_InsertAt@$$QEAPEAG@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ$$QEAPEAG_K@Z @ 0x1802BFC2C (--$_InsertAt@$$QEAPEAG@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCa.c)
 */

__int64 __fastcall CUploadQueueManager::_ReQueueAndRetry(char *CallbackContext, _QWORD *a2)
{
  int v2; // ebx
  __int64 v5; // rbp
  int inserted; // eax
  RTL_SRWLOCK *v8; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  if ( (unsigned int)_InterlockedIncrement((volatile signed __int32 *)CallbackContext + 52) >= 3 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x10000) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_ErrorInstDroppedRetry);
    CUploadQueueManager::_CleanErrorQueue((__int64)CallbackContext, a2);
  }
  else
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK *)CallbackContext + 4, &v8);
    v5 = 0LL;
    do
    {
      if ( (unsigned __int64)(unsigned int)v5 >= a2[1] )
        break;
      inserted = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_InsertAt<unsigned short * &&>(
                   CallbackContext + 40,
                   *a2 + 8 * v5,
                   (unsigned int)v5);
      v2 = inserted;
      if ( inserted >= 0 )
        *(_QWORD *)(*a2 + 8 * v5) = 0LL;
      v5 = (unsigned int)(v5 + 1);
    }
    while ( inserted >= 0 );
    Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(&v8);
    if ( v2 >= 0 && !CallbackContext[192] )
      return (unsigned int)CUploadQueueManager::_ScheduleRetryTimer(CallbackContext);
  }
  return (unsigned int)v2;
}
