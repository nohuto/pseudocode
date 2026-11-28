/*
 * XREFs of ?ItemType@CFileExtension@@UEAAPEBGXZ @ 0x180016DC0
 * Callers:
 *     ?GetTypeName@CFileExtension@@QEAAJPEAGK@Z @ 0x180016E30 (-GetTypeName@CFileExtension@@QEAAJPEAGK@Z.c)
 * Callees:
 *     ?Class@CFileExtension@@UEAAPEBGXZ @ 0x18009DB80 (-Class@CFileExtension@@UEAAPEBGXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

const unsigned __int16 *__fastcall CFileExtension::ItemType(CFileExtension *this)
{
  const unsigned __int16 *(__fastcall *v1)(CFileExtension *__hidden); // rdi

  v1 = *(const unsigned __int16 *(__fastcall **)(CFileExtension *__hidden))(*(_QWORD *)this + 16LL);
  if ( v1 == CFileExtension::Class )
    return CFileExtension::Class(this);
  else
    return v1(this);
}
