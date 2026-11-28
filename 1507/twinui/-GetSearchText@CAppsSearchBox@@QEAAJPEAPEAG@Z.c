/*
 * XREFs of ?GetSearchText@CAppsSearchBox@@QEAAJPEAPEAG@Z @ 0x18029CF28
 * Callers:
 *     ?_OnSearchQueryChanged@CImmersiveLauncherApps@@AEAAXXZ @ 0x180294484 (-_OnSearchQueryChanged@CImmersiveLauncherApps@@AEAAXXZ.c)
 *     ?_OnSearchQuerySubmitted@CImmersiveLauncherApps@@AEAAXXZ @ 0x180294568 (-_OnSearchQuerySubmitted@CImmersiveLauncherApps@@AEAAXXZ.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800514C8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 */

__int64 __fastcall CAppsSearchBox::GetSearchText(CAppsSearchBox *this, unsigned __int16 **a2)
{
  const unsigned __int16 *ContentString; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  const unsigned __int16 *v6; // r8
  unsigned __int64 v7; // r9
  unsigned int v8; // ebx
  __int64 v10; // [rsp+20h] [rbp-18h]
  struct DirectUI::Value *v11; // [rsp+50h] [rbp+18h] BYREF

  v11 = 0LL;
  ContentString = DirectUI::Element::GetContentString(this, &v11);
  v6 = (const unsigned __int16 *)&pszStr1;
  if ( ContentString )
    v6 = ContentString;
  v7 = -1LL;
  do
    ++v7;
  while ( v6[v7] );
  v8 = _AllocStringWorker<CTCoAllocPolicy>(v5, v4, v6, v7, v10, a2);
  CValuePtr::Release(&v11);
  return v8;
}
