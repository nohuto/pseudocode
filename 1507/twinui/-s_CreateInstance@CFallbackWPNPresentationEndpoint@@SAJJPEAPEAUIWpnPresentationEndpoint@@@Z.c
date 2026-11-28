/*
 * XREFs of ?s_CreateInstance@CFallbackWPNPresentationEndpoint@@SAJJPEAPEAUIWpnPresentationEndpoint@@@Z @ 0x180340C2C
 * Callers:
 *     ?Run@CInitializeWPNTask@@UEAAJXZ @ 0x180340730 (-Run@CInitializeWPNTask@@UEAAJXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CFallbackWPNPresentationEndpoint@@QEAA@XZ @ 0x180340A80 (--0CFallbackWPNPresentationEndpoint@@QEAA@XZ.c)
 */

__int64 __fastcall CFallbackWPNPresentationEndpoint::s_CreateInstance(int a1, struct IWpnPresentationEndpoint **a2)
{
  CFallbackWPNPresentationEndpoint *v4; // rbx
  CFallbackWPNPresentationEndpoint *v5; // rax
  CFallbackWPNPresentationEndpoint *v6; // rax
  unsigned int v7; // esi

  *a2 = 0LL;
  v4 = 0LL;
  v5 = (CFallbackWPNPresentationEndpoint *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 && (v6 = CFallbackWPNPresentationEndpoint::CFallbackWPNPresentationEndpoint(v5), (v4 = v6) != 0LL) )
  {
    *((_DWORD *)v6 + 12) = a1;
    v7 = (**(__int64 (__fastcall ***)(CFallbackWPNPresentationEndpoint *, GUID *, struct IWpnPresentationEndpoint **))v6)(
           v6,
           &GUID_0e467ac1_65f2_48d6_8bf2_375430548a87,
           a2);
  }
  else
  {
    v7 = -2147024882;
  }
  if ( v4 )
    (*(void (__fastcall **)(CFallbackWPNPresentationEndpoint *))(*(_QWORD *)v4 + 16LL))(v4);
  return v7;
}
