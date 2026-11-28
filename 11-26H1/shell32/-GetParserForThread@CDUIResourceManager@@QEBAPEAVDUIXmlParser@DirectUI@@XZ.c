/*
 * XREFs of ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x18017B5A4
 * Callers:
 *     ?Create@OperationTileHost@@SAJPEAUHWND__@@_NIPEAVElement@DirectUI@@PEAKPEAPEAV34@@Z @ 0x180112E64 (-Create@OperationTileHost@@SAJPEAUHWND__@@_NIPEAVElement@DirectUI@@PEAKPEAPEAV34@@Z.c)
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x18017B328 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 *     ?_OnInitDialog@IndividualConflictsDialogHWNDElement@@AEAA_J_K_J@Z @ 0x1802A0694 (-_OnInitDialog@IndividualConflictsDialogHWNDElement@@AEAA_J_K_J@Z.c)
 *     ?_CreateAndAddTile@IndividualConflictsDialogHWNDElement@@AEAAJKW4CONFLICT_FILTER@@PEAPEAVIndividualConflictTileElement@@@Z @ 0x1804BD220 (-_CreateAndAddTile@IndividualConflictsDialogHWNDElement@@AEAAJKW4CONFLICT_FILTER@@PEAPEAVIndivid.c)
 *     ?_InitializeLocation@IndividualConflictsDialogHWNDElement@@AEAAJPEAUIShellItem@@_NPEBG22222PEAVElement@DirectUI@@I@Z @ 0x1804BDF50 (-_InitializeLocation@IndividualConflictsDialogHWNDElement@@AEAAJPEAUIShellItem@@_NPEBG22222PEAVE.c)
 * Callees:
 *     ?_GetRefCountedParserForThread@CDUIResourceManager@@AEBAPEAUREFCOUNTEDPARSER@1@XZ @ 0x18017B5C4 (-_GetRefCountedParserForThread@CDUIResourceManager@@AEBAPEAUREFCOUNTEDPARSER@1@XZ.c)
 */

struct DirectUI::DUIXmlParser *__fastcall CDUIResourceManager::GetParserForThread(CDUIResourceManager *this)
{
  struct DirectUI::DUIXmlParser *result; // rax

  result = CDUIResourceManager::_GetRefCountedParserForThread(this);
  if ( result )
    return *(struct DirectUI::DUIXmlParser **)result;
  return result;
}
