/*
 * XREFs of DCA_IsItemPresent @ 0x180062FA8
 * Callers:
 *     ?_IsHandlerAvailable@CExplorerCommandStateOverIContextMenu@@AEAAJPEAUIShellItemArray@@PEA_N@Z @ 0x18001AC48 (-_IsHandlerAvailable@CExplorerCommandStateOverIContextMenu@@AEAAJPEAUIShellItemArray@@PEA_N@Z.c)
 *     ?DCA_InsertItem@@YAHPEAU_DCA@@HAEBU_GUID@@@Z @ 0x180062F4C (-DCA_InsertItem@@YAHPEAU_DCA@@HAEBU_GUID@@@Z.c)
 *     ?IsHandlerAvailable@CDefFolderMenu@@UEAAJAEBU_GUID@@@Z @ 0x180218FD0 (-IsHandlerAvailable@CDefFolderMenu@@UEAAJAEBU_GUID@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 */

__int64 __fastcall DCA_IsItemPresent(int *hdsa, _QWORD *a2)
{
  int v2; // edi
  int v3; // ebx
  _QWORD *ItemPtr; // rcx
  __int64 v8; // rax

  v2 = *hdsa;
  v3 = 0;
  if ( *hdsa <= 0 )
    return 0LL;
  while ( 1 )
  {
    ItemPtr = g_pfn_DSA_GetItemPtr((HDSA)hdsa, v3);
    v8 = *a2 - *ItemPtr;
    if ( !v8 )
      v8 = a2[1] - ItemPtr[1];
    if ( !v8 )
      break;
    if ( ++v3 >= v2 )
      return 0LL;
  }
  return 1LL;
}
