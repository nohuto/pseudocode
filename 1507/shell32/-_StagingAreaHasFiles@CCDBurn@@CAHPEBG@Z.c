/*
 * XREFs of ?_StagingAreaHasFiles@CCDBurn@@CAHPEBG@Z @ 0x1801FE6B8
 * Callers:
 *     ?_NotifyThreadProc@CCDBurn@@CAKPEAX@Z @ 0x18014B1B0 (-_NotifyThreadProc@CCDBurn@@CAKPEAX@Z.c)
 *     ?CDBurn_ShouldBindToStagingFolder@@YAHH@Z @ 0x1801F22B8 (-CDBurn_ShouldBindToStagingFolder@@YAHH@Z.c)
 *     ?GetContentState@CCDBurn@@UEAAJPEAH0@Z @ 0x1801F2B60 (-GetContentState@CCDBurn@@UEAAJPEAH0@Z.c)
 *     ?PrepareDiscForBurnRunDllW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEAGH@Z @ 0x1801F3AE0 (-PrepareDiscForBurnRunDllW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEAGH@Z.c)
 *     ?_EnsureUserIntentForDisc@CCDBurn@@CA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z @ 0x1801F8254 (-_EnsureUserIntentForDisc@CCDBurn@@CA-AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z.c)
 *     ?_GetTaskInfo@CCDBurn@@AEAAXHPEAH000@Z @ 0x1801FAA38 (-_GetTaskInfo@CCDBurn@@AEAAXHPEAH000@Z.c)
 *     ?_ShowWizard@CCDBurn@@AEAAJXZ @ 0x1801FE4A0 (-_ShowWizard@CCDBurn@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetIDListForStagingFolder@CCDBurn@@CAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801FA588 (-_GetIDListForStagingFolder@CCDBurn@@CAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_HasFiles@CCDBurn@@CAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1801FB388 (-_HasFiles@CCDBurn@@CAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 */

__int64 __fastcall CCDBurn::_StagingAreaHasFiles(const unsigned __int16 *a1)
{
  unsigned int HasFiles; // ebx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  HasFiles = 0;
  if ( CCDBurn::_GetIDListForStagingFolder(a1, (LPITEMIDLIST *)&pv) >= 0 )
  {
    HasFiles = CCDBurn::_HasFiles((LPCITEMIDLIST)pv, 1);
    CoTaskMemFree(pv);
  }
  return HasFiles;
}
