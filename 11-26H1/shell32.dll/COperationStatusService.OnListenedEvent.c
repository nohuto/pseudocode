/*
 * XREFs of ?OnListenedEvent@COperationStatusService@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z
 *     ?_RaiseDisplayModeChangeEvent@COperationStatusService@@AEAAX_N@Z
 *     ?_SetDisplayModeAllTiles@COperationStatusService@@AEAAXXZ
 *     ?_SetTimerIfNeeded@COperationStatusServiceTimer@@AEAAJW4SetTimerOptions@1@@Z
 *     ?SetToHumanMode@COperationStatusServiceTimer@@QEAAJXZ
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z
 */

void __fastcall COperationStatusService::OnListenedEvent(
        COperationStatusService *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Event *a3)
{
  __int16 ID; // bx
  int Selected; // ebx
  COperationStatusServiceTimer *v7; // rcx
  COperationStatusService *v8; // rcx
  __int64 v9; // r8
  struct UID (__high *v10)(void); // [rsp+40h] [rbp+18h] BYREF

  if ( *((_DWORD *)a3 + 5) == 2 )
  {
    v10 = DirectUI::Button::Click;
    if ( operator==((_QWORD *)a3 + 1, (__int64 (__fastcall **)(char *))&v10) )
    {
      ID = DirectUI::Element::GetID(*(_QWORD *)a3);
      if ( ID == (unsigned __int16)StrToID((__int64)L"eltDisplayModeBtn") )
      {
        Selected = (unsigned __int8)DirectUI::Element::GetSelected(*(_QWORD *)a3);
        COperationStatusService::_SetDisplayModeAllTiles((COperationStatusService *)((char *)this - 80));
        v7 = (COperationStatusServiceTimer *)*((_QWORD *)this + 21);
        if ( (_BYTE)Selected )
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
        COperationStatusService::_RaiseDisplayModeChangeEvent(v8, Selected, v9);
        ++*((_DWORD *)this + 46);
        *((_BYTE *)a3 + 16) = 1;
      }
    }
  }
}
