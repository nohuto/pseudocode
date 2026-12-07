/*
 * XREFs of ObDereferenceObjectDeferDeleteWithTag
 * Callers:
 *     ?KiAbpProcessEntry@AutoBoost@@YAXPEAU_KTHREAD@@PEAU_AB_THREAD_ENTRY@1@PEAU_AB_BOOST_CONTEXT@1@@Z
 *     ?KiAbpProcessThreadState@AutoBoost@@YAXPEAU_KTHREAD@@PEAU_AB_THREAD_STATE@1@PEAU_AB_BOOST_CONTEXT@1@@Z
 *     ?KiAbProcessThreadLocks@LegacyAutoBoost@@YAXPEAU_KTHREAD@@T_KI_AB_BOOST_STRATEGY@1@PEAU_SINGLE_LIST_ENTRY@@22@Z
 *     CcChangeBackingFileObject
 *     CcInitializeCacheMapInternal
 *     CcUnmapAndPurge
 *     ExDeleteResourceLite
 *     ExpApplyPriorityBoost
 *     ExReinitializeResourceLite
 *     IoPageReadEx
 *     IopCompleteRequest
 *     IopDeleteFileObjectExtension
 *     IoSetDiskIoAttributionFromThread
 *     IoSynchronousPageWriteEx
 *     KiAvailableCpusProcessWorkItemCallback
 *     MiDeleteTrimViewInfoList
 *     MiObtainSectionForDriver
 *     MiProtoFaultLog
 *     MiQueuePageAccessLog
 *     MiReturnCcAccessLog
 *     MiUnloadSystemImage
 *     MmChangeSectionBackingFile
 *     MmFlushSection
 *     MmFreeAccessPfnBuffer
 *     ObOpenObjectByNameEx
 *     ObpLockChildDirectory
 *     ObpLookupObjectName
 *     ObpReleaseLookupContext
 *     ObpUnlockDirectory
 *     PfpServiceMainThreadUnboost
 *     PspChargeProcessWakeCounter
 *     PspJobDelete
 *     PspProcessDelete
 *     SmTerminateStoreProcess
 *     VrpDestroyNamespaceNode
 *     VrpFreeKeyContext
 * Callees:
 *     ObpDeferObjectDeletion
 *     ObpPushStackInfo
 */

void __stdcall ObDereferenceObjectDeferDeleteWithTag(PVOID Object, ULONG Tag)
{
  volatile signed __int64 *v2; // rdi
  signed __int64 v4; // rbx
  bool v5; // cc
  signed __int64 BugCheckParameter4; // rbx

  v2 = (volatile signed __int64 *)((char *)Object - 48);
  if ( ObpTraceFlags )
  {
    ObpPushStackInfo((__int64)v2, -1, Tag);
  }
  v4 = _InterlockedExchangeAdd64(v2, 0xFFFFFFFFFFFFFFFFuLL);
  v5 = v4 <= 1;
  BugCheckParameter4 = v4 - 1;
  if ( v5 )
  {
    if ( *((_QWORD *)Object - 5) )
    {
      KeBugCheckEx(
        0x18u,
        ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *((char *)Object - 24) ^ BYTE1(v2))],
        (ULONG_PTR)Object,
        3uLL,
        *((_QWORD *)Object - 5));
    }
    if ( BugCheckParameter4 < 0 )
    {
      KeBugCheckEx(0x18u, 0LL, (ULONG_PTR)Object, 4uLL, BugCheckParameter4);
    }
    ObpDeferObjectDeletion((signed __int64)v2);
  }
}
