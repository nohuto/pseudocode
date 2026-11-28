/*
 * XREFs of ?_SetSearchCommandOptions@CPCSettingsFolder@@AEAAJPEAUIUnknown@@@Z @ 0x18031F7C0
 * Callers:
 *     ?_GetScopeItemFlagWithGrepCheck@CPCSettingsFolder@@AEAA?AW4SCOPE_ITEM_FLAGS@@XZ @ 0x18031E71C (-_GetScopeItemFlagWithGrepCheck@CPCSettingsFolder@@AEAA-AW4SCOPE_ITEM_FLAGS@@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPCSettingsFolder::_SetSearchCommandOptions(CPCSettingsFolder *this, struct IUnknown *a2)
{
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rbx
  int v4; // ebx
  __int128 *v6; // [rsp+20h] [rbp-79h] BYREF
  int v7; // [rsp+28h] [rbp-71h]
  int v8; // [rsp+2Ch] [rbp-6Dh]
  int v9; // [rsp+30h] [rbp-69h]
  int v10; // [rsp+34h] [rbp-65h]
  __int64 v11; // [rsp+38h] [rbp-61h]
  __int64 v12[2]; // [rsp+40h] [rbp-59h] BYREF
  __int128 v13; // [rsp+50h] [rbp-49h] BYREF
  DBID v14; // [rsp+60h] [rbp-39h]
  __int128 v15; // [rsp+80h] [rbp-19h]
  __int64 v16; // [rsp+90h] [rbp-9h]
  __int128 v17; // [rsp+98h] [rbp-1h]
  DBID v18; // [rsp+A8h] [rbp+Fh]
  __int128 v19; // [rsp+C8h] [rbp+2Fh]
  __int64 v20; // [rsp+D8h] [rbp+3Fh]

  LODWORD(v13) = 4;
  *(_QWORD *)((char *)&v13 + 4) = 1LL;
  v14 = DB_NULLID;
  LOWORD(v15) = 11;
  WORD4(v15) = -1;
  v17 = v13;
  v18 = DB_NULLID;
  v19 = v15;
  v20 = v16;
  LODWORD(v17) = 16;
  v11 = 629145848LL;
  v6 = &v13;
  v7 = 2;
  v8 = -1481869331;
  v9 = 298776791;
  v10 = 536909991;
  v12[0] = 0LL;
  QueryInterface = a2->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v12);
  v4 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))QueryInterface)(
         a2,
         &GUID_0c733a79_2a1c_11ce_ade5_00aa0044773d,
         v12);
  if ( v4 >= 0 )
    v4 = (*(__int64 (__fastcall **)(__int64, __int64, __int128 **))(*(_QWORD *)v12[0] + 32LL))(v12[0], 1LL, &v6);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v12);
  return (unsigned int)v4;
}
