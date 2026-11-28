/*
 * XREFs of ?_EnsureAssocArray@CFileExtension@@MEAAJW4CFFFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x18009D730
 * Callers:
 *     ?GetTypeName@CFileExtension@@QEAAJPEAGK@Z @ 0x180016E30 (-GetTypeName@CFileExtension@@QEAAJPEAGK@Z.c)
 * Callees:
 *     ?Class@CFileExtension@@UEAAPEBGXZ @ 0x18009DB80 (-Class@CFileExtension@@UEAAPEBGXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CFileExtension::_EnsureAssocArray(CFileExtension *a1, int a2, __int64 a3, _QWORD *a4)
{
  const unsigned __int16 *(__fastcall *v7)(CFileExtension *__hidden); // rdi
  const WCHAR *v8; // rax

  v7 = *(const unsigned __int16 *(__fastcall **)(CFileExtension *__hidden))(*(_QWORD *)a1 + 16LL);
  if ( v7 == CFileExtension::Class )
    v8 = CFileExtension::Class(a1);
  else
    v8 = v7(a1);
  return AssocCreateForFile(v8, a2, a3, a4);
}
