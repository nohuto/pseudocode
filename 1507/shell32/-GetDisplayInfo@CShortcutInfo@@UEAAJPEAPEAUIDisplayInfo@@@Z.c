/*
 * XREFs of ?GetDisplayInfo@CShortcutInfo@@UEAAJPEAPEAUIDisplayInfo@@@Z @ 0x180144950
 * Callers:
 *     ?_CreatePropStoreForLauncherItem@CAppResolver@@AEAAJPEAUIAppResolverDataLayer@@PEAUIShortcutInfo@@AEBU_GUID@@PEAPEAX@Z @ 0x180138A14 (-_CreatePropStoreForLauncherItem@CAppResolver@@AEAAJPEAUIAppResolverDataLayer@@PEAUIShortcutInfo.c)
 * Callees:
 *     ??$MakeAndInitialize@VCDisplayInfo@@UIDisplayInfo@@AEAPEBXAEAPEBVCCacheTile@@@Details@WRL@Microsoft@@YAJPEAPEAUIDisplayInfo@@AEAPEBXAEAPEBVCCacheTile@@@Z @ 0x180144A3C (--$MakeAndInitialize@VCDisplayInfo@@UIDisplayInfo@@AEAPEBXAEAPEBVCCacheTile@@@Details@WRL@Micros.c)
 */

__int64 __fastcall CShortcutInfo::GetDisplayInfo(CShortcutInfo *this, struct IDisplayInfo **a2)
{
  __int64 v2; // rax
  unsigned int v3; // r8d
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v2 = *((_QWORD *)this + 2);
  v3 = -2147023728;
  if ( *(_DWORD *)(v2 + 20) != -1 )
  {
    v5 = *((_QWORD *)this + 3) + *(unsigned int *)(v2 + 20);
    if ( v5 )
      return (unsigned int)Microsoft::WRL::Details::MakeAndInitialize<CDisplayInfo,IDisplayInfo,void const * &,CCacheTile const * &>(
                             a2,
                             (char *)this + 24,
                             &v5);
  }
  return v3;
}
