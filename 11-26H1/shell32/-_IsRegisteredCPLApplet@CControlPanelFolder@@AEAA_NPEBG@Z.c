/*
 * XREFs of ?_IsRegisteredCPLApplet@CControlPanelFolder@@AEAA_NPEBG@Z @ 0x1803EB2F8
 * Callers:
 *     ?GetUIObjectOf@CControlPanelFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1803E8E10 (-GetUIObjectOf@CControlPanelFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAP.c)
 *     ?_GetPidlFromAppletId@CControlPanelFolder@@AEAAJPEBGPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803EA640 (-_GetPidlFromAppletId@CControlPanelFolder@@AEAAJPEBGPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     ?CPLD_Destroy@@YAXPEAUControlData@@@Z @ 0x18007648C (-CPLD_Destroy@@YAXPEAUControlData@@@Z.c)
 *     ?CPLD_GetModules@@YAHPEAUControlData@@@Z @ 0x180085B78 (-CPLD_GetModules@@YAHPEAUControlData@@@Z.c)
 *     ?SHHasTimeoutElapsed@@YAHKK@Z @ 0x180180E2C (-SHHasTimeoutElapsed@@YAHKK@Z.c)
 */

char __fastcall CControlPanelFolder::_IsRegisteredCPLApplet(CControlPanelFolder *this, const unsigned __int16 *a2)
{
  int v4; // ebx
  char result; // al
  LPCWCH *ItemPtr; // rax

  if ( SHHasTimeoutElapsed(*((_DWORD *)this + 34), 0x7530u) || !*((_QWORD *)this + 18) )
  {
    CPLD_Destroy((CControlPanelFolder *)((char *)this + 144));
    if ( !(unsigned int)CPLD_GetModules((CControlPanelFolder *)((char *)this + 144)) )
      return 0;
    *((_DWORD *)this + 34) = GetTickCount();
  }
  v4 = **((_DWORD **)this + 19);
  while ( 1 )
  {
    --v4;
    result = 0;
    if ( v4 < 0 )
      break;
    ItemPtr = (LPCWCH *)DSA_GetItemPtr(*((HDSA *)this + 19), v4);
    if ( CompareStringOrdinal(*ItemPtr, -1, a2, -1, 1) == 2 )
      return 1;
  }
  return result;
}
