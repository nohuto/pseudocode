/*
 * XREFs of ?Search@?$CDSA_Base@VCTaskXmlFile@@@@QEBAHPEBVCTaskXmlFile@@HP6AH00_J@Z1I@Z @ 0x1804826B0
 * Callers:
 *     ?_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z @ 0x180195920 (-_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     ?FindApplet@CTaskXmlFile@@SAHPEBG0_J@Z @ 0x180482640 (-FindApplet@CTaskXmlFile@@SAHPEBG0_J@Z.c)
 */

__int64 __fastcall CDSA_Base<CTaskXmlFile>::Search(HDSA *a1, __int64 a2, __int64 a3, __int64 a4, const WCHAR *lParam)
{
  HDSA v5; // rdi
  int i; // ebx
  const WCHAR *ItemPtr; // rax

  v5 = *a1;
  if ( *a1 )
    LODWORD(v5) = *(_DWORD *)v5;
  for ( i = 1; i < (int)v5; ++i )
  {
    ItemPtr = (const WCHAR *)DSA_GetItemPtr(*a1, i);
    if ( !(unsigned int)CTaskXmlFile::FindApplet(0LL, ItemPtr, lParam) )
      return (unsigned int)i;
  }
  return 0xFFFFFFFFLL;
}
