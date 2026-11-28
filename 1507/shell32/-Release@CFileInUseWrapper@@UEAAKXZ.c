/*
 * XREFs of ?Release@CFileInUseWrapper@@UEAAKXZ @ 0x1803C0450
 * Callers:
 *     ?CFileInUseWrapper_Create@@YAJPEAUIUnknown@@PEAPEAUIFileIsInUse@@@Z @ 0x1803BFB5C (-CFileInUseWrapper_Create@@YAJPEAUIUnknown@@PEAPEAUIFileIsInUse@@@Z.c)
 * Callees:
 *     ??_GCFileInUseWrapper@@AEAAPEAXI@Z @ 0x1803BFA5C (--_GCFileInUseWrapper@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CFileInUseWrapper::Release(CFileInUseWrapper *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CFileInUseWrapper::`scalar deleting destructor'(this);
  return v1;
}
