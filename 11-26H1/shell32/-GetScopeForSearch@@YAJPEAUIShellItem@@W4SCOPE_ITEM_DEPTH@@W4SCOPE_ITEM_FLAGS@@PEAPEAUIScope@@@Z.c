/*
 * XREFs of ?GetScopeForSearch@@YAJPEAUIShellItem@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@@Z @ 0x18031C078
 * Callers:
 *     CreateSearchOnAnyFolder @ 0x180266A84 (CreateSearchOnAnyFolder.c)
 *     ?_CreateFactory@CPCSettingsFolder@@AEAAJPEAPEAUISearchFolderItemFactory@@@Z @ 0x18031DBE4 (-_CreateFactory@CPCSettingsFolder@@AEAAJPEAPEAUISearchFolderItemFactory@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetScopeForSearch(__int64 a1, unsigned int a2, int a3, _QWORD *a4)
{
  HRESULT v8; // ebx
  __int64 v9; // rcx
  __int64 v11; // [rsp+40h] [rbp-28h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-20h] BYREF
  __int64 v13; // [rsp+50h] [rbp-18h] BYREF

  *a4 = 0LL;
  ppv = 0LL;
  v8 = CoCreateInstance(
         &GUID_6746c347_576b_4f73_9012_cdfeea251bc4,
         0LL,
         1u,
         &GUID_54410b83_6787_4418_9735_5aaaabe83a9a,
         &ppv);
  if ( v8 >= 0 )
  {
    v13 = 0LL;
    v8 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64, _QWORD, int, GUID *, __int64 *))(*(_QWORD *)ppv + 64LL))(
           ppv,
           a1,
           1LL,
           a2,
           a3,
           &GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
           &v13);
    if ( v8 >= 0 )
    {
      v11 = 0LL;
      v8 = (*(__int64 (__fastcall **)(LPVOID, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
             ppv,
             &GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
             &v11);
      if ( v8 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 24LL))(v11, v13);
        if ( v8 >= 0 )
        {
          v9 = v11;
          *a4 = v11;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v8;
}
