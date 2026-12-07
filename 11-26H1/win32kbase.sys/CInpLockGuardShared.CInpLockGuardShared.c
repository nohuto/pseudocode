/*
 * XREFs of ??0CInpLockGuardShared@@QEAA@AEAVCEResourceLock@@@Z
 * Callers:
 *     ?IsPointerPrimary@CTouchProcessor@@QEAAH_K@Z
 *     ?ThreadHasPrimaryCaptureExternal@CTouchProcessor@@QEAAHQEAUtagTHREADINFO@@G@Z
 * Callees:
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 */

CInpLockGuardShared *__fastcall CInpLockGuardShared::CInpLockGuardShared(CInpLockGuardShared *this, PERESOURCE *a2)
{
  bool IsLockedShared; // al

  *(_QWORD *)this = a2;
  IsLockedShared = tagDomLock::IsLockedShared(a2);
  *((_BYTE *)this + 8) = IsLockedShared;
  if ( !IsLockedShared )
  {
    ExEnterCriticalRegionAndAcquireResourceShared(**(PERESOURCE **)this);
  }
  return this;
}
