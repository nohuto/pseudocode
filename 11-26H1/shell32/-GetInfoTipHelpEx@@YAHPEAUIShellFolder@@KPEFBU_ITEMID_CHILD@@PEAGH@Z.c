/*
 * XREFs of ?GetInfoTipHelpEx@@YAHPEAUIShellFolder@@KPEFBU_ITEMID_CHILD@@PEAGH@Z @ 0x1805550E4
 * Callers:
 *     ?ExtendedProperty@CFolderItem@@UEAAJPEAGPEAUtagVARIANT@@@Z @ 0x18054F6B0 (-ExtendedProperty@CFolderItem@@UEAAJPEAGPEAUtagVARIANT@@@Z.c)
 *     ?GetDetailsOf@CFolder@@UEAAJUtagVARIANT@@HPEAPEAG@Z @ 0x180551D90 (-GetDetailsOf@CFolder@@UEAAJUtagVARIANT@@HPEAPEAG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetInfoTipHelpEx(
        struct IShellFolder *a1,
        __int64 a2,
        const struct _ITEMID_CHILD *a3,
        unsigned __int16 *a4)
{
  unsigned int v4; // ebx
  LPVOID pv; // [rsp+40h] [rbp-28h] BYREF
  __int64 v8; // [rsp+48h] [rbp-20h] BYREF
  const struct _ITEMID_CHILD *v9; // [rsp+50h] [rbp-18h] BYREF

  v9 = a3;
  v4 = 0;
  *a4 = 0;
  if ( a3 )
  {
    v8 = 0LL;
    if ( ((int (__fastcall *)(struct IShellFolder *, _QWORD, __int64, const struct _ITEMID_CHILD **, GUID *, _QWORD, __int64 *))a1->lpVtbl->GetUIObjectOf)(
           a1,
           0LL,
           1LL,
           &v9,
           &GUID_00021500_0000_0000_c000_000000000046,
           0LL,
           &v8) >= 0 )
    {
      pv = 0LL;
      if ( (*(int (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v8 + 24LL))(v8, 0LL, &pv) >= 0 && pv )
      {
        v4 = 1;
        StringCchCopyW(a4, 0x400uLL, (unsigned __int16 *)pv);
        CoTaskMemFree(pv);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  return v4;
}
