/*
 * XREFs of ??$Make@VCUserIdentityProvider@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCUserIdentityProvider@@@12@XZ @ 0x18019F4CC
 * Callers:
 *     ?GetPilotIdentityProvider@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJPEAPEAVCUserIdentityProvider@@QEAUHWND__@@@Z @ 0x1801A09D8 (-GetPilotIdentityProvider@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJPEAPEAVCUse.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CUserIdentityProvider@@QEAA@XZ @ 0x18019FAE0 (--0CUserIdentityProvider@@QEAA@XZ.c)
 */

CUserIdentityProvider **__fastcall Microsoft::WRL::Details::Make<CUserIdentityProvider>(CUserIdentityProvider **a1)
{
  CUserIdentityProvider *v2; // rax
  CUserIdentityProvider *v3; // rbp

  *a1 = 0LL;
  v2 = (CUserIdentityProvider *)operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CUserIdentityProvider::CUserIdentityProvider(v2);
    if ( *a1 )
      (*(void (__fastcall **)(CUserIdentityProvider *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
