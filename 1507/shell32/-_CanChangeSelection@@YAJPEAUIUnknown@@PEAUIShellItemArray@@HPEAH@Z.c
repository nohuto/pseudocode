/*
 * XREFs of ?_CanChangeSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x18001F6E0
 * Callers:
 *     ?GetState@CCommonCommandState@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18001F5B0 (-GetState@CCommonCommandState@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellView@@@ATL@@QEAA@XZ @ 0x18001F810 (--1-$CComPtr@UIShellView@@@ATL@@QEAA@XZ.c)
 *     ?GetStatus@CDefView@@UEAAJPEAW4DEFVIEWSTATUS@@@Z @ 0x180081E30 (-GetStatus@CDefView@@UEAAJPEAW4DEFVIEWSTATUS@@@Z.c)
 *     ?GetCurrentInfo@CDefView@@UEAAJPEAUFOLDERSETTINGS@@@Z @ 0x180082090 (-GetCurrentInfo@CDefView@@UEAAJPEAUFOLDERSETTINGS@@@Z.c)
 *     ?QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180086630 (-QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall _CanChangeSelection(struct IUnknown *a1, struct IShellItemArray *a2, __int64 a3, int *a4)
{
  __int64 (__fastcall *v5)(CDefView *__hidden, struct FOLDERSETTINGS *); // rdi
  int v6; // eax
  int (*v7)(CDefView *__hidden, const struct _GUID *, void **); // rdi
  int Interface; // eax
  __int64 (__fastcall *v9)(CDefView *__hidden, enum DEFVIEWSTATUS *); // rdi
  int Status; // eax
  CDefView *v12; // [rsp+20h] [rbp-30h] BYREF
  _BYTE v13[8]; // [rsp+28h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+30h] [rbp-20h] BYREF
  struct FOLDERSETTINGS v15; // [rsp+38h] [rbp-18h] BYREF

  ppvOut = 0LL;
  *a4 = 1;
  if ( IUnknown_QueryService(a1, &IID_IFolderView, &GUID_000214e3_0000_0000_c000_000000000046, &ppvOut) >= 0 )
  {
    v5 = *(__int64 (__fastcall **)(CDefView *__hidden, struct FOLDERSETTINGS *))(*(_QWORD *)ppvOut + 88LL);
    v6 = v5 == CDefView::GetCurrentInfo
       ? CDefView::GetCurrentInfo((CDefView *)ppvOut, &v15)
       : v5((CDefView *)ppvOut, &v15);
    if ( v6 >= 0 && (v15.fFlags & 0x40) == 0 )
    {
      v7 = **(int (***)(CDefView *__hidden, const struct _GUID *, void **))ppvOut;
      if ( v7 == CDefView::QueryInterface )
        Interface = CDefView::QueryInterface(
                      (CDefView *)ppvOut,
                      &GUID_9365ff5e_c1f5_499e_b81f_586bfc067e48,
                      (void **)&v12);
      else
        Interface = ((__int64 (__fastcall *)(void *, GUID *, CDefView **))v7)(
                      ppvOut,
                      &GUID_9365ff5e_c1f5_499e_b81f_586bfc067e48,
                      &v12);
      if ( Interface < 0 )
      {
        *a4 = 0;
      }
      else
      {
        v9 = *(__int64 (__fastcall **)(CDefView *__hidden, enum DEFVIEWSTATUS *))(*(_QWORD *)v12 + 24LL);
        if ( v9 == CDefView::GetStatus )
          Status = CDefView::GetStatus(v12, (enum DEFVIEWSTATUS *)v13);
        else
          Status = v9(v12, (enum DEFVIEWSTATUS *)v13);
        if ( Status >= 0 && (v13[0] & 2) == 0 )
          *a4 = 0;
        (*(void (__fastcall **)(CDefView *))(*(_QWORD *)v12 + 16LL))(v12);
      }
    }
  }
  ATL::CComPtr<IShellView>::~CComPtr<IShellView>(&ppvOut);
  return 0LL;
}
