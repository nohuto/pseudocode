/*
 * XREFs of ?SetSuiteSortName@CAppResolverLinkParse@@QEAAJPEBG@Z @ 0x18059F8C4
 * Callers:
 *     ?_AddShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEAU?$OFFSET@VCCacheDir@@@@W4ShortcutInfoRootType@@PEBGPEAUIShellFolder@@PEBU_ITEMID_CHILD@@PEBVCCacheShortcut@@@Z @ 0x18014021C (-_AddShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEAU-$OFFSET@VCCacheDir@.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18009DF30 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CAppResolverLinkParse::SetSuiteSortName(CAppResolverLinkParse *this, const unsigned __int16 *a2)
{
  LPVOID *v2; // rcx
  unsigned int v3; // ebx
  int v4; // eax
  unsigned int v5; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (LPVOID *)((char *)this + 240);
  v3 = 0;
  if ( (!*v2 || !*(_WORD *)*v2) && a2 )
  {
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           v2,
           (__int64)a2,
           0xFFFFFFFFFFFFFFFFuLL);
    v5 = v4;
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1029LL,
        (__int64)"shell\\shell32\\appresolverlinkparse.cpp",
        (const char *)(unsigned int)v4);
    return v5;
  }
  return v3;
}
