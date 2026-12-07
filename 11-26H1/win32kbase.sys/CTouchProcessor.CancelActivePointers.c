/*
 * XREFs of ?CancelActivePointers@CTouchProcessor@@QEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0CInpLockGuardExclusive@@QEAA@AEAVCEResourceLock@@PEAX@Z
 *     ??1CInpLockGuardExclusive@@QEAA@XZ
 *     ?CancelActivePointer@CTouchProcessor@@AEAAXPEAUCInputPointerNode@@PEAH@Z
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CTouchProcessor::CancelActivePointers(PERESOURCE *this)
{
  __int64 v2; // rdx
  CTouchProcessor *v3; // rbx
  struct CInputPointerNode *v4; // rdx
  PERESOURCE *v5[7]; // [rsp+20h] [rbp-38h] BYREF

  if ( tagDomLock::IsLockedShared(this + 4) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 16039);
  }
  CInpLockGuardExclusive::CInpLockGuardExclusive((CInpLockGuardExclusive *)v5, this + 4, 0LL);
  v3 = (CTouchProcessor *)this[10];
  while ( v3 != (CTouchProcessor *)(this + 10) )
  {
    v4 = (CTouchProcessor *)((char *)v3 - 16);
    v3 = *(CTouchProcessor **)v3;
    CTouchProcessor::CancelActivePointer(this, v4, 0LL);
  }
  CInpLockGuardExclusive::~CInpLockGuardExclusive(v5, v2);
}
