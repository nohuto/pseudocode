/*
 * XREFs of ?GetPointerCursorIdFromMsgData@CTouchProcessor@@QEAAH_KPEAK@Z
 * Callers:
 *     NtUserGetPointerCursorId
 * Callees:
 *     ?GetMsgPointerId@CTouchProcessor@@AEAAG_K@Z
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall CTouchProcessor::GetPointerCursorIdFromMsgData(PERESOURCE *this, __int64 a2, unsigned int *a3)
{
  PERESOURCE *v3; // rdi
  CTouchProcessor *v7; // rcx
  bool IsLockedShared; // bp
  __int16 MsgPointerId; // bx
  PERESOURCE *i; // rax
  unsigned int v11; // ebx

  v3 = this + 4;
  IsLockedShared = tagDomLock::IsLockedShared(this + 4);
  if ( !IsLockedShared )
  {
    ExEnterCriticalRegionAndAcquireResourceShared(*v3);
  }
  MsgPointerId = CTouchProcessor::GetMsgPointerId(v7, a2);
  if ( !MsgPointerId )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5737);
  }
  if ( !tagDomLock::IsLockedShared(v3) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 8624);
  }
  for ( i = (PERESOURCE *)this[8]; ; i = (PERESOURCE *)*i )
  {
    if ( i == this + 8 )
    {
      v11 = 0;
      goto LABEL_10;
    }
    if ( *((_WORD *)i + 16) == MsgPointerId )
    {
      break;
    }
  }
  v11 = 1;
  *a3 = *((unsigned __int16 *)i + 17);
LABEL_10:
  if ( !IsLockedShared )
  {
    ExReleaseResourceAndLeaveCriticalRegion(*v3);
  }
  return v11;
}
