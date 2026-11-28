/*
 * XREFs of ?LoadSlowApplets@CControlPanelAppletList@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@PEA_N@Z @ 0x1801073CC
 * Callers:
 *     ?_LoadSlowData@CControlPanelDataWorkItem@@AEAAJXZ @ 0x18010E6FC (-_LoadSlowData@CControlPanelDataWorkItem@@AEAAJXZ.c)
 * Callees:
 *     ?_AddAppletsToCategories@CControlPanelAppletList@@AEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@_N@Z @ 0x1801074BC (-_AddAppletsToCategories@CControlPanelAppletList@@AEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@_N@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CControlPanelAppletList::LoadSlowApplets(
        CControlPanelAppletList *this,
        struct IShellFolder2 *a2,
        struct IEnumIDList *a3,
        bool *a4)
{
  int v4; // esi
  __int64 v10; // [rsp+20h] [rbp-48h] BYREF

  v4 = 0;
  *a4 = 0;
  if ( !*((_BYTE *)this + 132) )
  {
    v4 = ((__int64 (__fastcall *)(struct IEnumIDList *, GUID *, __int64 *))a3->lpVtbl->QueryInterface)(
           a3,
           &GUID_e9bf9a59_f3cd_45f1_ac65_5e2f179e8c91,
           &v10);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v10 + 24LL))(v10, 576LL, 1LL);
      if ( v4 >= 0 )
      {
        v4 = CControlPanelAppletList::_AddAppletsToCategories(this, a2, a3, 1);
        if ( !v4 )
          *a4 = 1;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    *((_BYTE *)this + 132) = 1;
  }
  return (unsigned int)v4;
}
