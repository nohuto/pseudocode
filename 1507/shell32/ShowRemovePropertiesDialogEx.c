/*
 * XREFs of ShowRemovePropertiesDialogEx @ 0x18037F82C
 * Callers:
 *     ?Drop@CRemovePropertiesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18037CFB0 (-Drop@CRemovePropertiesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?Release@CSummaryPage@@UEAAKXZ @ 0x18037D490 (-Release@CSummaryPage@@UEAAKXZ.c)
 *     ?ShowAsRemovePropertiesDialog@CSummaryPage@@QEAAJPEAUHWND__@@PEAUIShellItemArray@@PEAUIPropertyStore@@W4SRPD_FLAGS@@@Z @ 0x18037D4C0 (-ShowAsRemovePropertiesDialog@CSummaryPage@@QEAAJPEAUHWND__@@PEAUIShellItemArray@@PEAUIPropertyS.c)
 */

__int64 __fastcall ShowRemovePropertiesDialogEx(__int64 a1, __int64 a2, __int64 a3)
{
  HRESULT v5; // ebp
  _QWORD *v6; // rax
  void *v7; // rsi
  void *ppv; // [rsp+30h] [rbp-38h] BYREF

  v5 = -2147024882;
  v6 = DirectUI::HAllocAndZero((DirectUI *)0x68);
  v7 = v6;
  if ( v6 )
  {
    v6[4] = 0LL;
    v6[6] = 0LL;
    v6[7] = 0LL;
    v6[8] = 0LL;
    *v6 = &CSummaryPage::`vftable'{for `IShellExtInit'};
    v6[1] = &CSummaryPage::`vftable'{for `IShellPropSheetExt'};
    v6[2] = &CSummaryPage::`vftable'{for `ISubItemCallback'};
    v6[3] = &CSummaryPage::`vftable'{for `CObjectWindow'};
    *((_DWORD *)v6 + 10) = 1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_18062F790, &GUID_000214e8_0000_0000_c000_000000000046, &ppv);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(void *, __int64, __int64, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, a2, a3, 0LL);
      if ( v5 >= 0 )
        v5 = CSummaryPage::ShowAsRemovePropertiesDialog((LPARAM)v7);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    CSummaryPage::Release((CSummaryPage *)v7);
  }
  return (unsigned int)v5;
}
