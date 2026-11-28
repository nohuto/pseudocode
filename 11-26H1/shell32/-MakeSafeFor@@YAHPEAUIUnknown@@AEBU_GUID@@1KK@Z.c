/*
 * XREFs of ?MakeSafeFor@@YAHPEAUIUnknown@@AEBU_GUID@@1KK@Z @ 0x180553674
 * Callers:
 *     ?MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z @ 0x180553804 (-MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_BOOL8 __fastcall MakeSafeFor(struct IUnknown *a1, const struct _GUID *a2, const struct _GUID *a3)
{
  struct IUnknownVtbl *lpVtbl; // rax
  int v5; // ebx
  struct IUnknownVtbl *v7; // rax
  int v8; // ebx
  __int64 v9; // [rsp+40h] [rbp-40h] BYREF
  __int64 v10; // [rsp+48h] [rbp-38h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp-30h] BYREF
  __int128 v12; // [rsp+58h] [rbp-28h] BYREF
  GUID v13; // [rsp+68h] [rbp-18h] BYREF

  lpVtbl = a1->lpVtbl;
  v9 = 0LL;
  if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))lpVtbl->QueryInterface)(
         a1,
         &GUID_cb5bdc81_93c1_11cf_8f20_00805f2cd064,
         &v9) >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64, __int64))(*(_QWORD *)v9 + 32LL))(
           v9,
           &IID_IDispatch,
           1LL,
           1LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    return v5 == 0;
  }
  v7 = a1->lpVtbl;
  v10 = 0LL;
  v12 = 0LL;
  if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))v7->QueryInterface)(
         a1,
         &GUID_0000010c_0000_0000_c000_000000000046,
         &v10) >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v10 + 24LL))(v10, &v12);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    if ( v8 >= 0 )
    {
      ppv = 0LL;
      if ( CoCreateInstance(&CLSID_StdComponentCategoriesMgr, 0LL, 1u, &GUID_0002e013_0000_0000_c000_000000000046, &ppv) >= 0 )
      {
        v13 = CATID_SafeForScripting;
        v5 = (*(__int64 (__fastcall **)(LPVOID, __int128 *, __int64, GUID *, _DWORD, _QWORD))(*(_QWORD *)ppv + 48LL))(
               ppv,
               &v12,
               1LL,
               &v13,
               0,
               0LL);
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
        return v5 == 0;
      }
    }
  }
  return 0LL;
}
