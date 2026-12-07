/*
 * XREFs of ?_IsRegisteredCPLApplet@CControlPanelFolder@@AEAA_NPEBG@Z
 * Callers:
 *     ?_GetPidlFromAppletId@CControlPanelFolder@@AEAAJPEBGPEAPEAU_ITEMID_CHILD@@@Z
 *     ?GetUIObjectOf@CControlPanelFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z
 * Callees:
 *     ?CPLD_Destroy@@YAXPEAUControlData@@@Z
 *     ?CPLD_GetModules@@YAHPEAUControlData@@@Z
 *     ?SHHasTimeoutElapsed@@YAHKK@Z
 *     DSA_GetItemPtr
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
    {
      return 0;
    }
    *((_DWORD *)this + 34) = GetTickCount();
  }
  v4 = **((_DWORD **)this + 19);
  while ( 1 )
  {
    --v4;
    result = 0;
    if ( v4 < 0 )
    {
      break;
    }
    ItemPtr = (LPCWCH *)DSA_GetItemPtr(*((HDSA *)this + 19), v4);
    if ( CompareStringOrdinal(*ItemPtr, -1, a2, -1, 1) == 2 )
    {
      return 1;
    }
  }
  return result;
}
