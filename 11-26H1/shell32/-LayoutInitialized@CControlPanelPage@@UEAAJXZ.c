/*
 * XREFs of ?LayoutInitialized@CControlPanelPage@@UEAAJXZ @ 0x180581CF0
 * Callers:
 *     ?LayoutInitialized@CControlPanelCategoryModuleInner@@UEAAJXZ @ 0x1803A3BA0 (-LayoutInitialized@CControlPanelCategoryModuleInner@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CControlPanelPage::LayoutInitialized(CControlPanelPage *this)
{
  IUnknown *v2; // rcx
  __int64 v4; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v5; // [rsp+38h] [rbp-C8h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v7; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v8[528]; // [rsp+50h] [rbp-B0h] BYREF

  if ( !*((_DWORD *)this + 2) )
  {
    v4 = 0LL;
    if ( (*(int (__fastcall **)(char *, GUID *, __int64 *))(*((_QWORD *)this - 28) + 368LL))(
           (char *)this - 224,
           &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
           &v4) >= 0 )
    {
      IUnknown_ProfferService(*((_QWORD *)this - 1), &IID_IShellSearchTargetServices, v4, (char *)this + 8);
      v7 = 0LL;
      if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v4)(v4, &GUID_dda3a58a_43da_4a43_a5f2_f7abf6e3c026, &v7) >= 0 )
      {
        if ( (*(int (__fastcall **)(__int64, _BYTE *, __int64))(*(_QWORD *)v7 + 24LL))(v7, v8, 260LL) >= 0 )
        {
          v2 = (IUnknown *)*((_QWORD *)this - 1);
          ppvOut = 0LL;
          if ( IUnknown_QueryService(
                 v2,
                 (const GUID *const)&SID_SNavBar,
                 &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a,
                 &ppvOut) >= 0 )
          {
            v5 = 0LL;
            if ( (*(int (__fastcall **)(void *, void *, GUID *, __int64 *))(*(_QWORD *)ppvOut + 24LL))(
                   ppvOut,
                   &OID_OSearchControl,
                   &GUID_111f7c32_0546_4227_8b7f_c53a0b114a0f,
                   &v5) >= 0 )
            {
              (*(void (__fastcall **)(__int64, _BYTE *, _QWORD))(*(_QWORD *)v5 + 64LL))(v5, v8, 0LL);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
  }
  return 0LL;
}
