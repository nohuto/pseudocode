/*
 * XREFs of ?_s_LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@@Z
 * Callers:
 *     ?LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ
 * Callees:
 *     ?LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CFSIconOverlayManager::_s_LoadIconOverlayIdentifiers(HDSA *a1, struct _DSA **a2)
{
  int IconOverlayIdentifiers; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  IconOverlayIdentifiers = CFSIconOverlayManager::LoadIconOverlayIdentifiers(a1, a2);
  v3 = IconOverlayIdentifiers;
  if ( IconOverlayIdentifiers >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    483LL,
    (__int64)"shell\\shell32\\ovrlaymn.cpp",
    (const char *)(unsigned int)IconOverlayIdentifiers);
  return v3;
}
