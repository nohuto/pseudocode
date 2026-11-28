/*
 * XREFs of ?IsAppIDBlockedFromTaskbarPinning@CAppResolverExclusionFilter@@UEAA_NPEBG@Z @ 0x180078220
 * Callers:
 *     ?_GetShortcutPathOrAppIDFromPid@CAppResolver@@AEAAJKPEAGIPEAH1@Z @ 0x1800D73D0 (-_GetShortcutPathOrAppIDFromPid@CAppResolver@@AEAAJKPEAGIPEAH1@Z.c)
 *     ?_SetDerivedAttributes@CAppResolverCacheBuilder@@AEAAXPEAVCCacheShortcut@@QEBXPEBU_ITEMIDLIST_ABSOLUTE@@W4ShortcutInfoRootType@@@Z @ 0x1800F79E4 (-_SetDerivedAttributes@CAppResolverCacheBuilder@@AEAAXPEAVCCacheShortcut@@QEBXPEBU_ITEMIDLIST_AB.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800AD390 (DPA_GetPtr.c)
 */

char __fastcall CAppResolverExclusionFilter::IsAppIDBlockedFromTaskbarPinning(
        CAppResolverExclusionFilter *this,
        const unsigned __int16 *a2)
{
  char v2; // bl
  int v4; // edi
  _DWORD *v6; // rax
  const WCHAR *Ptr; // rax

  v2 = 0;
  v4 = 0;
  do
  {
    v6 = (_DWORD *)*((_QWORD *)this + 3);
    if ( v6 )
      LODWORD(v6) = *v6;
    if ( v4 >= (int)v6 )
      break;
    Ptr = (const WCHAR *)g_pfn_DPA_GetPtr(*((HDPA *)this + 3), v4);
    if ( CompareStringOrdinal(a2, -1, Ptr, -1, 1) == 2 )
      v2 = 1;
    ++v4;
  }
  while ( !v2 );
  return v2;
}
