/*
 * XREFs of ?InternalGetSite@CComControlBase@ATL@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804AB680
 * Callers:
 *     ?TranslateAcceleratorW@?$IOleInPlaceActiveObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAUtagMSG@@@Z @ 0x1804ACEB0 (-TranslateAcceleratorW@-$IOleInPlaceActiveObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAUtagMSG@.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall ATL::CComControlBase::InternalGetSite(ATL::CComControlBase *this, const struct _GUID *a2, void **a3)
{
  __int64 (__fastcall ***v4)(_QWORD, GUID *, void **); // rsi

  if ( !a3 )
    return 2147500035LL;
  v4 = (__int64 (__fastcall ***)(_QWORD, GUID *, void **))*((_QWORD *)this + 4);
  if ( v4 )
    return (**v4)(*((_QWORD *)this + 4), &IID_IOleControlSite, a3);
  *a3 = 0LL;
  return 2147500037LL;
}
