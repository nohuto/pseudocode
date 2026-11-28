/*
 * XREFs of ?_AddTryHarderForCurrentLibrary@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x18027DF08
 * Callers:
 *     ?_AddTryHarderItemsFromView@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x18027EC18 (-_AddTryHarderItemsFromView@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 * Callees:
 *     GetLibraryAncestor @ 0x1800142D0 (GetLibraryAncestor.c)
 *     IUnknown_QueryObject @ 0x180068FB8 (IUnknown_QueryObject.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_AddTryHarderForLibraryItem@CDefView@@AEAAJPEAUIShellItem@@PEAUIObjectCollection@@@Z @ 0x18027E2EC (-_AddTryHarderForLibraryItem@CDefView@@AEAAJPEAUIShellItem@@PEAUIObjectCollection@@@Z.c)
 *     GetAccessibleLibraryLocationCount @ 0x1804F4758 (GetAccessibleLibraryLocationCount.c)
 */

__int64 __fastcall CDefView::_AddTryHarderForCurrentLibrary(CDefView *this, struct IObjectCollection *a2)
{
  int AccessibleLibraryLocationCount; // esi
  CDefView *v4; // rcx
  __int64 v7; // [rsp+30h] [rbp-50h] BYREF
  struct IShellItem *v8; // [rsp+38h] [rbp-48h] BYREF
  BOOL v9[2]; // [rsp+40h] [rbp-40h] BYREF
  __int64 (__fastcall ***v10)(_QWORD, GUID *, IUnknown **); // [rsp+48h] [rbp-38h] BYREF
  __int64 v11; // [rsp+50h] [rbp-30h] BYREF
  void *v12; // [rsp+58h] [rbp-28h] BYREF
  __int64 v13; // [rsp+60h] [rbp-20h] BYREF
  int v14; // [rsp+68h] [rbp-18h] BYREF
  unsigned int v15; // [rsp+6Ch] [rbp-14h] BYREF

  AccessibleLibraryLocationCount = 0;
  v4 = (CDefView *)*((_QWORD *)this + 67);
  if ( v4
    && (int)IUnknown_QueryObject(
              v4,
              (const struct _GUID *)&OID_ListDescription,
              &GUID_607c87f7_0696_4558_a368_de5e59cfe456,
              &v12) >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v12 + 168LL))(
           v12,
           0LL,
           &GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
           &v13) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v13 + 64LL))(
             v13,
             0LL,
             &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
             &v7) >= 0 )
      {
        v14 = 0;
        (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v7 + 24LL))(v7, &v14);
        if ( v14 == 1 )
        {
          AccessibleLibraryLocationCount = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v7 + 32LL))(
                                             v7,
                                             0LL,
                                             &GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
                                             &v11);
          if ( !AccessibleLibraryLocationCount )
          {
            AccessibleLibraryLocationCount = (*(__int64 (__fastcall **)(__int64, GUID *, _QWORD))(*(_QWORD *)v11 + 120LL))(
                                               v11,
                                               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                               &v10);
            if ( AccessibleLibraryLocationCount >= 0 )
            {
              if ( (int)GetLibraryAncestor(v10, 0, (IUnknown **)&v8) >= 0 )
              {
                if ( ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, BOOL *))v8->lpVtbl->BindToHandler)(
                       v8,
                       0LL,
                       &BHID_SFObject,
                       &GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
                       v9) >= 0 )
                {
                  AccessibleLibraryLocationCount = GetAccessibleLibraryLocationCount(*(_QWORD *)v9, &v15);
                  if ( AccessibleLibraryLocationCount >= 0 && v15 > 1 )
                    AccessibleLibraryLocationCount = CDefView::_AddTryHarderForLibraryItem(this, v8, a2);
                  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v9 + 16LL))(*(_QWORD *)v9);
                }
                ((void (__fastcall *)(struct IShellItem *))v8->lpVtbl->Release)(v8);
              }
              ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, IUnknown **)))(*v10)[2])(v10);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return (unsigned int)AccessibleLibraryLocationCount;
}
