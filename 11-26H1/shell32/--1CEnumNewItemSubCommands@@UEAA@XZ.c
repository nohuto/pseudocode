/*
 * XREFs of ??1CEnumNewItemSubCommands@@UEAA@XZ @ 0x18009461C
 * Callers:
 *     ?Release@CEnumNewItemSubCommands@@UEAAKXZ @ 0x180028EA0 (-Release@CEnumNewItemSubCommands@@UEAAKXZ.c)
 *     ??_ECEnumNewItemSubCommands@@UEAAPEAXI@Z @ 0x1800945E0 (--_ECEnumNewItemSubCommands@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800744F4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CEnumNewItemSubCommands::~CEnumNewItemSubCommands(CEnumNewItemSubCommands *this)
{
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)this + 5);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 4);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 1);
}
