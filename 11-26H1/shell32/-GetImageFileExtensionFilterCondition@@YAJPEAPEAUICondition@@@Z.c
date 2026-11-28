/*
 * XREFs of ?GetImageFileExtensionFilterCondition@@YAJPEAPEAUICondition@@@Z @ 0x18058A424
 * Callers:
 *     ?GetFilteredShellItem@@YAJPEAUIShellItem@@PEAPEAU1@@Z @ 0x18058A314 (-GetFilteredShellItem@@YAJPEAUIShellItem@@PEAPEAU1@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SHCombineMultipleConditions@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IAEBU_GUID@@PEAPEAX@Z @ 0x18009BC30 (-SHCombineMultipleConditions@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetImageFileExtensionFilterCondition(struct ICondition **a1)
{
  int Instance; // ebx
  int v3; // edi
  unsigned int i; // edi
  struct ICondition *v5; // rcx
  LPVOID ppv[4]; // [rsp+60h] [rbp-A0h] BYREF
  struct ICondition *v8[24]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 v9[8]; // [rsp+140h] [rbp+40h] BYREF

  *a1 = 0LL;
  ppv[0] = 0LL;
  Instance = CoCreateInstance(
               &GUID_e03e85b0_7be3_4000_ba98_6c13de9fa486,
               0LL,
               1u,
               &GUID_a5efe073_b16f_474f_9f3e_9f8b497a3e08,
               ppv);
  if ( Instance >= 0 )
  {
    memset_0(v8, 0, 0xB8uLL);
    v3 = 0;
    while ( Instance >= 0 )
    {
      Instance = StringCchPrintfW(v9, 8uLL, L"%s%s", L"*", off_1805E9340[v3]);
      if ( Instance >= 0 )
      {
        ppv[3] = 0LL;
        ppv[1] = (LPVOID)31;
        ppv[2] = v9;
        Instance = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, __int64))(*(_QWORD *)ppv[0] + 40LL))(
                     ppv[0],
                     L"System.FileName",
                     11LL);
      }
      if ( (unsigned int)++v3 >= 0x17 )
      {
        if ( Instance >= 0 )
          Instance = SHCombineMultipleConditions(1u, v8, 0x17u, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, (void **)a1);
        break;
      }
    }
    for ( i = 0; i < 0x17; ++i )
    {
      v5 = v8[i];
      if ( v5 )
        ((void (__fastcall *)(struct ICondition *))v5->lpVtbl->Release)(v5);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv[0] + 16LL))(ppv[0]);
  }
  return (unsigned int)Instance;
}
