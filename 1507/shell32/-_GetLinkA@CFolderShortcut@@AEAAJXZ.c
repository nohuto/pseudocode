/*
 * XREFs of ?_GetLinkA@CFolderShortcut@@AEAAJXZ @ 0x18034FF58
 * Callers:
 *     ?GetArguments@CFolderShortcut@@UEAAJPEADH@Z @ 0x18034D250 (-GetArguments@CFolderShortcut@@UEAAJPEADH@Z.c)
 *     ?GetDescription@CFolderShortcut@@UEAAJPEADH@Z @ 0x18034D780 (-GetDescription@CFolderShortcut@@UEAAJPEADH@Z.c)
 *     ?GetIconLocation@CFolderShortcut@@UEAAJPEADHPEAH@Z @ 0x18034DD40 (-GetIconLocation@CFolderShortcut@@UEAAJPEADHPEAH@Z.c)
 *     ?GetPath@CFolderShortcut@@UEAAJPEADHPEAU_WIN32_FIND_DATAA@@K@Z @ 0x18034E1A0 (-GetPath@CFolderShortcut@@UEAAJPEADHPEAU_WIN32_FIND_DATAA@@K@Z.c)
 *     ?GetWorkingDirectory@CFolderShortcut@@UEAAJPEADH@Z @ 0x18034E640 (-GetWorkingDirectory@CFolderShortcut@@UEAAJPEADH@Z.c)
 *     ?SetArguments@CFolderShortcut@@UEAAJPEBD@Z @ 0x18034F2A0 (-SetArguments@CFolderShortcut@@UEAAJPEBD@Z.c)
 *     ?SetDescription@CFolderShortcut@@UEAAJPEBD@Z @ 0x18034F360 (-SetDescription@CFolderShortcut@@UEAAJPEBD@Z.c)
 *     ?SetIconLocation@CFolderShortcut@@UEAAJPEBDH@Z @ 0x18034F500 (-SetIconLocation@CFolderShortcut@@UEAAJPEBDH@Z.c)
 *     ?SetPath@CFolderShortcut@@UEAAJPEBD@Z @ 0x18034F6B0 (-SetPath@CFolderShortcut@@UEAAJPEBD@Z.c)
 *     ?SetRelativePath@CFolderShortcut@@UEAAJPEBDK@Z @ 0x18034F7D0 (-SetRelativePath@CFolderShortcut@@UEAAJPEBDK@Z.c)
 *     ?SetWorkingDirectory@CFolderShortcut@@UEAAJPEBD@Z @ 0x18034F910 (-SetWorkingDirectory@CFolderShortcut@@UEAAJPEBD@Z.c)
 * Callees:
 *     ?_GetLinkQI@CFolderShortcut@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18034FF84 (-_GetLinkQI@CFolderShortcut@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

int __fastcall CFolderShortcut::_GetLinkA(void **this)
{
  int result; // eax

  result = 0;
  if ( !this[23] )
    return CFolderShortcut::_GetLinkQI((CFolderShortcut *)this, &GUID_000214ee_0000_0000_c000_000000000046, this + 23);
  return result;
}
