/*
 * XREFs of ?GetShortcutByIndex@CCacheAppInfo@@QEBAPEBVCCacheShortcut@@QEBXHPEAPEBU?$OFFSET@VCCacheShortcut@@@@@Z @ 0x1801E79C0
 * Callers:
 *     ?GetStartMenuItemDontFree@CCachedAppEntry@@UEAA?AU_tagSTARTMENUITEM@@XZ @ 0x1805A2E70 (-GetStartMenuItemDontFree@CCachedAppEntry@@UEAA-AU_tagSTARTMENUITEM@@XZ.c)
 *     ?IsInbox@@YA_NPEBVCCacheAppInfo@@PEBX@Z @ 0x1805A3688 (-IsInbox@@YA_NPEBVCCacheAppInfo@@PEBX@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CCacheAppInfo::GetShortcutByIndex(__int64 a1, __int64 a2, int a3, _QWORD *a4)
{
  __int64 result; // rax
  __int64 v6; // rax
  __int64 v7; // rcx
  _DWORD *v8; // rdx

  result = 0LL;
  if ( a3 >= 0 && a3 < *(_DWORD *)(a1 + 12) )
  {
    v6 = *(unsigned int *)(a1 + 8);
    if ( (_DWORD)v6 == -1 )
      v7 = 0LL;
    else
      v7 = a2 + v6;
    v8 = (_DWORD *)(v7 + 4LL * a3);
    if ( *v8 == -1 )
      result = 0LL;
    else
      result = a2 + (unsigned int)*v8;
    if ( a4 )
      *a4 = v8;
  }
  return result;
}
