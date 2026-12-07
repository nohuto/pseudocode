/*
 * XREFs of ?SetPointerVisualization@CTouchProcessor@@QEAAHGHPEAHH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CInpLockGuardExclusiveIfNeeded@@QEAA@AEAVCEResourceLock@@PEAX@Z
 *     ??1CInpLockGuardExclusiveIfNeeded@@QEAA@XZ
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall CTouchProcessor::SetPointerVisualization(PERESOURCE *this, __int16 a2, int a3, int *a4, int a5)
{
  unsigned int v9; // ebx
  PERESOURCE i; // r8
  unsigned int v12; // edx
  PERESOURCE *v13[8]; // [rsp+20h] [rbp-58h] BYREF

  CInpLockGuardExclusiveIfNeeded::CInpLockGuardExclusiveIfNeeded((CInpLockGuardExclusiveIfNeeded *)v13, this + 4, 0LL);
  v9 = 0;
  if ( !tagDomLock::IsLockedShared(this + 4) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 8624);
  }
  for ( i = this[8]; i != (PERESOURCE)(this + 8); i = (PERESOURCE)i->SystemResourcesList.Flink )
  {
    if ( LOWORD(i->SharedWaiters) == a2 )
    {
      v12 = (a3 << 8) ^ (HIDWORD(i[2].CreatorBackTraceIndex) ^ (a3 << 8)) & 0xFFFFFEFF;
      HIDWORD(i[2].CreatorBackTraceIndex) = v12;
      if ( a4 )
      {
        v12 = (*a4 << 9) ^ ((*a4 << 9) ^ v12) & 0xFFFFFDFF;
      }
      v9 = 1;
      HIDWORD(i[2].CreatorBackTraceIndex) = (a5 << 10) ^ (v12 ^ (a5 << 10)) & 0xFFFFFBFF;
      break;
    }
  }
  CInpLockGuardExclusiveIfNeeded::~CInpLockGuardExclusiveIfNeeded(v13);
  return v9;
}
