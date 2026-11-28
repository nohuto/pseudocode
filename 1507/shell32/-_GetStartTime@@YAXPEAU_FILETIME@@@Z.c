/*
 * XREFs of ?_GetStartTime@@YAXPEAU_FILETIME@@@Z @ 0x18008B580
 * Callers:
 *     ??0CAppResolverCacheManager@@QEAA@XZ @ 0x1800C7920 (--0CAppResolverCacheManager@@QEAA@XZ.c)
 *     ??0CAppEnumerator@@QEAA@PEAVCCacheInstance@@PEAUIAppItemsState@@I@Z @ 0x1800FB688 (--0CAppEnumerator@@QEAA@PEAVCCacheInstance@@PEAUIAppItemsState@@I@Z.c)
 *     ?_LogDesktopSQM@CDesktopBrowser@@IEAAXXZ @ 0x180487260 (-_LogDesktopSQM@CDesktopBrowser@@IEAAXXZ.c)
 * Callees:
 *     sub_18008B5E4 @ 0x18008B5E4 (sub_18008B5E4.c)
 */

void __fastcall _GetStartTime(struct _FILETIME *a1)
{
  struct _FILETIME v2; // rax

  if ( SHRegGetBoolValueFromHKCUHKLM(
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
         L"Start_NotifyNewApps",
         1) )
  {
    if ( !CompareFileTime(&FileTime1, &FileTime2) )
      sub_18008B5E4();
    v2 = FileTime1;
  }
  else
  {
    v2 = (struct _FILETIME)0x7FFFFFFFFFFFFFFFLL;
  }
  *a1 = v2;
}
