/*
 * XREFs of ??1CEnumExplorerCommandOverIContextMenu@@UEAA@XZ @ 0x180411A1C
 * Callers:
 *     ??_ECEnumExplorerCommandOverIContextMenu@@UEAAPEAXI@Z @ 0x180411AD0 (--_ECEnumExplorerCommandOverIContextMenu@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?Release@?$CTSmartObj@PEAUHMENU__@@V?$CAutoHandle_Policy@PEAUHMENU__@@@@@@QEAAXXZ @ 0x1801CEB88 (-Release@-$CTSmartObj@PEAUHMENU__@@V-$CAutoHandle_Policy@PEAUHMENU__@@@@@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CEnumExplorerCommandOverIContextMenu::~CEnumExplorerCommandOverIContextMenu(
        CEnumExplorerCommandOverIContextMenu *this)
{
  CTSmartObj<HMENU__ *,CAutoHandle_Policy<HMENU__ *>>::Release((HMENU *)this + 7);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 6);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 5);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 1);
}
