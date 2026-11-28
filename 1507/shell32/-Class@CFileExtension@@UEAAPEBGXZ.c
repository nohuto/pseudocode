/*
 * XREFs of ?Class@CFileExtension@@UEAAPEBGXZ @ 0x18009DB80
 * Callers:
 *     ?ItemType@CFileExtension@@UEAAPEBGXZ @ 0x180016DC0 (-ItemType@CFileExtension@@UEAAPEBGXZ.c)
 *     ?GetTypeName@CFileExtension@@QEAAJPEAGK@Z @ 0x180016E30 (-GetTypeName@CFileExtension@@QEAAJPEAGK@Z.c)
 *     ?_EnsureAssocArray@CFileExtension@@MEAAJW4CFFFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x18009D730 (-_EnsureAssocArray@CFileExtension@@MEAAJW4CFFFLAGS@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_EnsureClassFlags@CFileExtension@@IEAAKHH@Z @ 0x18009D974 (-_EnsureClassFlags@CFileExtension@@IEAAKHH@Z.c)
 * Callees:
 *     <none>
 */

const unsigned __int16 *__fastcall CFileExtension::Class(CFileExtension *this)
{
  return (const unsigned __int16 *)*((_QWORD *)this + 1);
}
