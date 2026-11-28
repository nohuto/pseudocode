/*
 * XREFs of ??0CComposeCallback@@QEAA@PEAVCTLTStore@@PEAUIAggregateImageList@@@Z @ 0x180266AB8
 * Callers:
 *     ?CComposeCallback_CreateInstance@@YAJPEAVCTLTStore@@PEAUIAggregateImageList@@AEBU_GUID@@PEAPEAX@Z @ 0x180266CF8 (-CComposeCallback_CreateInstance@@YAJPEAVCTLTStore@@PEAUIAggregateImageList@@AEBU_GUID@@PEAPEAX@.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CComposeCallback *__fastcall CComposeCallback::CComposeCallback(
        CComposeCallback *this,
        struct CTLTStore *a2,
        struct IAggregateImageList *a3)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CComposeCallback::`vftable';
  *((_QWORD *)this + 2) = a2;
  *((_QWORD *)this + 3) = a3;
  _InterlockedIncrement((volatile signed __int32 *)a2 + 2);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 8LL))(*((_QWORD *)this + 3));
  return this;
}
