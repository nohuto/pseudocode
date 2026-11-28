/*
 * XREFs of ?IsModified@CEditElement@@QEAAHXZ @ 0x1803E35C0
 * Callers:
 *     ?_Remember@CPreviewMetadataInner@@MEAAXPEAVCMetadataElement@@@Z @ 0x1803DA4B0 (-_Remember@CPreviewMetadataInner@@MEAAXPEAVCMetadataElement@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

_BOOL8 __fastcall CEditElement::IsModified(CEditElement *this)
{
  __int64 v1; // rdi
  _BOOL8 result; // rax
  BOOL SecuritySet; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 46);
  result = 0LL;
  SecuritySet = 0;
  if ( v1 )
  {
    (*(void (__fastcall **)(__int64, BOOL *))(*(_QWORD *)v1 + 152LL))(v1, &SecuritySet);
    return SecuritySet;
  }
  return result;
}
