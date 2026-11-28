/*
 * XREFs of ?OnListenedEvent@COperationStatusService@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1801D7BC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetTimerIfNeeded@COperationStatusServiceTimer@@AEAAJW4SetTimerOptions@1@@Z @ 0x18017EA70 (-_SetTimerIfNeeded@COperationStatusServiceTimer@@AEAAJW4SetTimerOptions@1@@Z.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x180198208 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x1802E70D0 (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 *     ?SetToHumanMode@COperationStatusServiceTimer@@QEAAJXZ @ 0x1803F8608 (-SetToHumanMode@COperationStatusServiceTimer@@QEAAJXZ.c)
 *     ?_RaiseDisplayModeChangeEvent@COperationStatusService@@AEAAX_N@Z @ 0x1803FCE64 (-_RaiseDisplayModeChangeEvent@COperationStatusService@@AEAAX_N@Z.c)
 *     ?_SetDisplayModeAllTiles@COperationStatusService@@AEAAXXZ @ 0x1803FDA90 (-_SetDisplayModeAllTiles@COperationStatusService@@AEAAXXZ.c)
 */

void __fastcall COperationStatusService::OnListenedEvent(
        COperationStatusService *this,
        struct DirectUI::Element *a2,
        DirectUI::Element **a3)
{
  unsigned __int16 ID; // bx
  BOOL Selected; // ebx
  COperationStatusServiceTimer *v7; // rcx
  COperationStatusService *v8; // rcx
  struct UID (__high *v9)(void); // [rsp+40h] [rbp+18h] BYREF

  if ( *((_DWORD *)a3 + 5) == 2 )
  {
    v9 = DirectUI::Button::Click;
    if ( operator==(a3 + 1, (__int64 (__fastcall **)(char *))&v9) )
    {
      ID = DirectUI::Element::GetID(*a3);
      if ( ID == (unsigned __int16)StrToID(L"eltDisplayModeBtn") )
      {
        Selected = DirectUI::Element::GetSelected(*a3);
        COperationStatusService::_SetDisplayModeAllTiles((COperationStatusService *)((char *)this - 80));
        v7 = (COperationStatusServiceTimer *)*((_QWORD *)this + 21);
        if ( Selected )
        {
          *((_BYTE *)v7 + 13) = 1;
          COperationStatusServiceTimer::_SetTimerIfNeeded((__int64)v7, 1);
        }
        else
        {
          COperationStatusServiceTimer::SetToHumanMode(v7);
        }
        SHRegSetBOOL(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\OperationStatusManager",
          L"EnthusiastMode",
          Selected);
        COperationStatusService::_RaiseDisplayModeChangeEvent(v8, Selected);
        ++*((_DWORD *)this + 46);
        *((_BYTE *)a3 + 16) = 1;
      }
    }
  }
}
