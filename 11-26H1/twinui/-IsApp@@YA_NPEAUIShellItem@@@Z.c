/*
 * XREFs of ?IsApp@@YA_NPEAUIShellItem@@@Z @ 0x1800905B8
 * Callers:
 *     ?_ValidatePersistedLocationForMode@CPickerController@@IEAAJPEAUIShellItem@@@Z @ 0x180090358 (-_ValidatePersistedLocationForMode@CPickerController@@IEAAJPEAUIShellItem@@@Z.c)
 *     ?GetThemeColorsForShellItem@CPickerController@@IEAAJPEAUIShellItem@@PEAK1@Z @ 0x1802AF394 (-GetThemeColorsForShellItem@CPickerController@@IEAAJPEAUIShellItem@@PEAK1@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1801086C2 (memcmp_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
bool __fastcall IsApp(struct IShellItem *a1)
{
  bool v1; // bl
  __int64 v2; // rcx
  __int64 v4; // [rsp+30h] [rbp-28h] BYREF
  __int128 Buf1; // [rsp+38h] [rbp-20h] BYREF

  v4 = 0LL;
  Buf1 = 0LL;
  v1 = ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))a1->lpVtbl->BindToHandler)(
         a1,
         0LL,
         &BHID_SFObject,
         &GUID_000214e6_0000_0000_c000_000000000046,
         &v4) >= 0
    && (int)IUnknown_GetClassID(v4, &Buf1) >= 0
    && !memcmp_0(&Buf1, &CLSID_AppInstanceFolder, 0x10uLL);
  v2 = v4;
  if ( v4 )
  {
    v4 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return v1;
}
