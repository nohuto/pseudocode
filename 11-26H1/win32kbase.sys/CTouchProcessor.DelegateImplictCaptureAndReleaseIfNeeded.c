/*
 * XREFs of ?DelegateImplictCaptureAndReleaseIfNeeded@CTouchProcessor@@QEAAX_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CInpLockGuardExclusiveIfNeeded@@QEAA@AEAVCEResourceLock@@PEAX@Z
 *     ??1CInpLockGuardExclusiveIfNeeded@@QEAA@XZ
 *     ?DelegateCapturePointerImplicit@CTouchProcessor@@AEAAH_K@Z
 *     ?GetPointerCaptureData@CTouchProcessor@@AEAAPEAUCPointerCaptureData@@_K@Z
 *     ?SetDelegateAction@CTouchProcessor@@AEAAX_KW4tagDCPACTION@@@Z
 */

void __fastcall CTouchProcessor::DelegateImplictCaptureAndReleaseIfNeeded(PERESOURCE *this, void *a2)
{
  struct CPointerCaptureData *PointerCaptureData; // rax
  PERESOURCE *v5[9]; // [rsp+20h] [rbp-48h] BYREF

  CInpLockGuardExclusiveIfNeeded::CInpLockGuardExclusiveIfNeeded((CInpLockGuardExclusiveIfNeeded *)v5, this + 4, a2);
  PointerCaptureData = CTouchProcessor::GetPointerCaptureData(this, (__int64)a2);
  if ( !PointerCaptureData || (*((_DWORD *)PointerCaptureData + 76) & 4) == 0 )
  {
    CTouchProcessor::DelegateCapturePointerImplicit(this, (__int64)a2);
  }
  CTouchProcessor::SetDelegateAction(this, (__int64)a2, 6u);
  CInpLockGuardExclusiveIfNeeded::~CInpLockGuardExclusiveIfNeeded(v5);
}
