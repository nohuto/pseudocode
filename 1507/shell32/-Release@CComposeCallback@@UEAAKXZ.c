/*
 * XREFs of ?Release@CComposeCallback@@UEAAKXZ @ 0x180268780
 * Callers:
 *     ?CComposeCallback_CreateInstance@@YAJPEAVCTLTStore@@PEAUIAggregateImageList@@AEBU_GUID@@PEAPEAX@Z @ 0x180266CF8 (-CComposeCallback_CreateInstance@@YAJPEAVCTLTStore@@PEAUIAggregateImageList@@AEBU_GUID@@PEAPEAX@.c)
 * Callees:
 *     ??_GCComposeCallback@@AEAAPEAXI@Z @ 0x180266BF0 (--_GCComposeCallback@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CComposeCallback::Release(CComposeCallback *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CComposeCallback::`scalar deleting destructor'((CTLTStore **)this);
  return v1;
}
