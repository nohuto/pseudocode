/*
 * XREFs of ?GetPointerBarrelVisualization@CTouchProcessor@@QEAAHG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CInpLockGuardShared@@QEAA@XZ
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall CTouchProcessor::GetPointerBarrelVisualization(PERESOURCE *this, __int16 a2)
{
  PERESOURCE *v2; // rdi
  PERESOURCE i; // rax
  int v7; // ebx
  PERESOURCE *v8; // [rsp+20h] [rbp-28h] BYREF
  bool IsLockedShared; // [rsp+28h] [rbp-20h]

  v2 = this + 4;
  v8 = this + 4;
  IsLockedShared = tagDomLock::IsLockedShared(this + 4);
  if ( !IsLockedShared )
  {
    ExEnterCriticalRegionAndAcquireResourceShared(*v2);
  }
  if ( !tagDomLock::IsLockedShared(v2) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 8624);
  }
  for ( i = this[8]; ; i = (PERESOURCE)i->SystemResourcesList.Flink )
  {
    if ( i == (PERESOURCE)(this + 8) )
    {
      if ( !IsLockedShared )
      {
        ExReleaseResourceAndLeaveCriticalRegion(*v2);
      }
      return 1LL;
    }
    if ( LOWORD(i->SharedWaiters) == a2 )
    {
      break;
    }
  }
  if ( (i[2].CreatorBackTraceIndex & 0x100000000000LL) != 0 )
  {
    v7 = (i[2].CreatorBackTraceIndex & 0x80000000000LL) != 0 ? 2 : 0;
    if ( !IsLockedShared )
    {
      ExReleaseResourceAndLeaveCriticalRegion(*v2);
    }
    return (unsigned int)(v7 - 1);
  }
  else
  {
    CInpLockGuardShared::~CInpLockGuardShared(&v8);
    return 0LL;
  }
}
