/*
 * XREFs of ?_AppWantsSuspendOnClose@CAppCrusher@@AEAA_NPEBG@Z @ 0x1800C8D78
 * Callers:
 *     ?_PreAppClosing@CAppCrusher@@AEAAXPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@PEAW4AppCrusherCloseResult@@PEA_N@Z @ 0x1800930F8 (-_PreAppClosing@CAppCrusher@@AEAAXPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@PEAW4Ap.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002E034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18005BCE0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall CAppCrusher::_AppWantsSuspendOnClose(IUnknown **this, const WCHAR *a2)
{
  char v3; // si
  unsigned int v5; // r8d
  void *v6; // rbx
  int (__fastcall *v7)(void *, PVOID, _BYTE *); // rdi
  HSTRING_HEADER *v8; // rax
  int v10; // eax
  int v11; // eax
  _BYTE v12[4]; // [rsp+20h] [rbp-50h] BYREF
  int v13; // [rsp+24h] [rbp-4Ch] BYREF
  void *ppvOut; // [rsp+28h] [rbp-48h] BYREF
  void *v15; // [rsp+30h] [rbp-40h] BYREF
  void *v16; // [rsp+38h] [rbp-38h] BYREF
  const WCHAR *v17; // [rsp+40h] [rbp-30h] BYREF
  HSTRING_HEADER v18; // [rsp+48h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v17 = a2;
  v3 = 0;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(
         this[4],
         &GUID_be47f3f2_56c0_40dd_a5ad_ba88325ea0ce,
         &GUID_69bb2711_c5f2_41da_8d6d_448a336a24c5,
         &ppvOut) >= 0 )
  {
    v6 = ppvOut;
    v12[0] = 0;
    v7 = *(int (__fastcall **)(void *, PVOID, _BYTE *))(*(_QWORD *)ppvOut + 64LL);
    v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v18, &v17, v5);
    if ( v7(v6, v8[1].Reserved.Reserved1, v12) >= 0 )
    {
      if ( v12[0] )
        goto LABEL_4;
    }
  }
  v15 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
  if ( IUnknown_QueryService(
         this[4],
         &IID_ITouchKeyboardExperienceManager,
         &GUID_9516d866_ca0f_40ca_8997_efa618b50f99,
         &v15) >= 0 )
  {
    v13 = 0;
    v10 = (*(__int64 (__fastcall **)(void *, const WCHAR *, int *))(*(_QWORD *)v15 + 24LL))(v15, a2, &v13);
    if ( v10 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x332,
        (int)"shell\\twinui\\appcrusher\\lib\\appcrusher.cpp",
        (const char *)(unsigned int)v10);
    if ( v13 )
    {
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
LABEL_4:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      return 1;
    }
  }
  v16 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v16);
  if ( IUnknown_QueryService(
         this[4],
         &GUID_749f2714_937d_445e_9d22_666f49e7ff32,
         &GUID_749f2714_937d_445e_9d22_666f49e7ff32,
         &v16) >= 0 )
  {
    v13 = 0;
    v11 = (*(__int64 (__fastcall **)(void *, const WCHAR *, int *))(*(_QWORD *)v16 + 64LL))(v16, a2, &v13);
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x33E,
        (int)"shell\\twinui\\appcrusher\\lib\\appcrusher.cpp",
        (const char *)(unsigned int)v11);
    if ( v13 )
      v3 = 1;
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v16);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  return v3;
}
