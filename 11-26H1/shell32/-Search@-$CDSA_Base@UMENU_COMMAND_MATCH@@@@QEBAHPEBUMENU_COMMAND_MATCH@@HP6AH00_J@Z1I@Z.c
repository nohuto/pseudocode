/*
 * XREFs of ?Search@?$CDSA_Base@UMENU_COMMAND_MATCH@@@@QEBAHPEBUMENU_COMMAND_MATCH@@HP6AH00_J@Z1I@Z @ 0x1803ED650
 * Callers:
 *     ?_CompareItemToCommandArray@CRegistryVerbsContextMenu@@AEAAJIIPEAVCMenuMatchCommand@@@Z @ 0x1803ED8C8 (-_CompareItemToCommandArray@CRegistryVerbsContextMenu@@AEAAJIIPEAVCMenuMatchCommand@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     ?CompareTypes@CMenuMatchCommand@@SAHPEBUMENU_COMMAND_MATCH@@0_J@Z @ 0x1803ED150 (-CompareTypes@CMenuMatchCommand@@SAHPEBUMENU_COMMAND_MATCH@@0_J@Z.c)
 */

__int64 __fastcall CDSA_Base<MENU_COMMAND_MATCH>::Search(HDSA *a1, const WCHAR *a2)
{
  HDSA v2; // r8
  int v5; // eax
  int v6; // esi
  int v7; // edi
  int v8; // ebx
  const WCHAR *ItemPtr; // rax
  int v10; // edi
  const WCHAR *v11; // rax

  v2 = *a1;
  if ( *a1 )
    LODWORD(v2) = *(_DWORD *)v2;
  v5 = 0;
  v6 = (_DWORD)v2 - 1;
  v7 = 0;
  v8 = 0;
  while ( v7 <= v6 )
  {
    v8 = (v6 + v7) / 2;
    ItemPtr = (const WCHAR *)DSA_GetItemPtr(*a1, v8);
    v5 = CMenuMatchCommand::CompareTypes(a2, ItemPtr);
    if ( v5 >= 0 )
    {
      if ( v5 <= 0 )
      {
        if ( v8 > 0 )
        {
          do
          {
            v10 = v8 - 1;
            v11 = (const WCHAR *)DSA_GetItemPtr(*a1, v8 - 1);
            if ( CMenuMatchCommand::CompareTypes(a2, v11) )
              break;
            --v8;
          }
          while ( v10 > 0 );
        }
        return (unsigned int)v8;
      }
      v7 = v8 + 1;
    }
    else
    {
      v6 = v8 - 1;
    }
  }
  if ( v5 > 0 )
    return (unsigned int)v7;
  return (unsigned int)v8;
}
