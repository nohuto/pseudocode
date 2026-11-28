/*
 * XREFs of MapColumnToSCIDImpl @ 0x1800BE5B0
 * Callers:
 *     ?MapColumnToSCID@CControlPanelFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x18001EE00 (-MapColumnToSCID@CControlPanelFolder@@UEAAJIPEAU_tagpropertykey@@@Z.c)
 *     ?MapColumnToSCID@CControlPanelCategoryFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x180106E70 (-MapColumnToSCID@CControlPanelCategoryFolder@@UEAAJIPEAU_tagpropertykey@@@Z.c)
 *     ?MapColumnToSCID@COtherUsersFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x1802A6F70 (-MapColumnToSCID@COtherUsersFolder@@UEAAJIPEAU_tagpropertykey@@@Z.c)
 *     ?MapColumnToSCID@CAppSuggestedLocationsFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x1802B2770 (-MapColumnToSCID@CAppSuggestedLocationsFolder@@UEAAJIPEAU_tagpropertykey@@@Z.c)
 *     ?MapColumnToSCID@CBitBucket@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x1802B8B30 (-MapColumnToSCID@CBitBucket@@UEAAJIPEAU_tagpropertykey@@@Z.c)
 *     ?MapColumnToSCID@CBriefcase@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x1802C8E70 (-MapColumnToSCID@CBriefcase@@UEAAJIPEAU_tagpropertykey@@@Z.c)
 *     ?MapColumnToSCID@CLayoutFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x1802D15B0 (-MapColumnToSCID@CLayoutFolder@@UEAAJIPEAU_tagpropertykey@@@Z.c)
 *     ?MapColumnToSCID@CNetFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x180303C70 (-MapColumnToSCID@CNetFolder@@UEAAJIPEAU_tagpropertykey@@@Z.c)
 *     ?MapColumnToSCID@CCommandFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x1803476D0 (-MapColumnToSCID@CCommandFolder@@UEAAJIPEAU_tagpropertykey@@@Z.c)
 *     ?MapColumnToSCID@CResultsFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x18035B460 (-MapColumnToSCID@CResultsFolder@@UEAAJIPEAU_tagpropertykey@@@Z.c)
 *     ?MapColumnToSCID@CCommonPlaceFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x18036D440 (-MapColumnToSCID@CCommonPlaceFolder@@UEAAJIPEAU_tagpropertykey@@@Z.c)
 *     ?MapColumnToSCID@CTasksFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x18038DC70 (-MapColumnToSCID@CTasksFolder@@UEAAJIPEAU_tagpropertykey@@@Z.c)
 *     ?MapColumnToSCID@CHomeGroupUserFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x180482B10 (-MapColumnToSCID@CHomeGroupUserFolder@@UEAAJIPEAU_tagpropertykey@@@Z.c)
 *     ?MapColumnToSCID@CStartMenuFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x1805A7700 (-MapColumnToSCID@CStartMenuFolder@@UEAAJIPEAU_tagpropertykey@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall MapColumnToSCIDImpl(__int64 a1, unsigned int a2, unsigned int a3, __int64 a4)
{
  __int64 v4; // rcx

  if ( a3 >= a2 )
  {
    *(_QWORD *)a4 = 0LL;
    *(_QWORD *)(a4 + 8) = 0LL;
    *(_DWORD *)(a4 + 16) = 0;
    return 2147942487LL;
  }
  else
  {
    _mm_lfence();
    v4 = *(_QWORD *)(32LL * a3 + a1);
    *(_OWORD *)a4 = *(_OWORD *)v4;
    *(_DWORD *)(a4 + 16) = *(_DWORD *)(v4 + 16);
    return 0LL;
  }
}
