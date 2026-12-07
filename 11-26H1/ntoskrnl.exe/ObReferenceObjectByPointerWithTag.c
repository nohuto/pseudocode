/*
 * XREFs of ObReferenceObjectByPointerWithTag
 * Callers:
 *     DifObReferenceObjectByPointerWithTagWrapper
 *     DifObReferenceObjectByPointerWrapper
 *     IoRegisterPlugPlayNotification
 *     ObOpenObjectByPointer
 *     PopPushPowerStateTransitionRecordWithCallback
 *     PspCriticalProcessDeathBlamedThreadTryGet
 *     PspSchedulerSharedDataRegionCreate
 *     PspSchedulerSharedDataRegionSlotAllocate
 * Callees:
 *     ObpTraceObjectReferenceIfActive
 */

NTSTATUS __stdcall ObReferenceObjectByPointerWithTag(
        PVOID Object,
        ACCESS_MASK DesiredAccess,
        POBJECT_TYPE ObjectType,
        KPROCESSOR_MODE AccessMode,
        ULONG Tag)
{
  signed __int64 BugCheckParameter4; // rbx

  if ( ObjectType )
  {
    if ( ((unsigned __int8)ObHeaderCookie ^ (unsigned __int8)(*((char *)Object - 24) ^ ((unsigned __int16)((_WORD)Object - 48) >> 8))) != ObjectType->Index )
    {
      return STATUS_OBJECT_TYPE_MISMATCH;
    }
  }
  else if ( AccessMode )
  {
    return STATUS_OBJECT_TYPE_MISMATCH;
  }
  ObpTraceObjectReferenceIfActive((__int64)Object - 48, 1LL, Tag);
  BugCheckParameter4 = _InterlockedIncrement64((volatile signed __int64 *)Object - 6);
  if ( BugCheckParameter4 <= 1 )
  {
    KeBugCheckEx(0x18u, 0LL, (ULONG_PTR)Object, 0x10uLL, BugCheckParameter4);
  }
  return 0;
}
