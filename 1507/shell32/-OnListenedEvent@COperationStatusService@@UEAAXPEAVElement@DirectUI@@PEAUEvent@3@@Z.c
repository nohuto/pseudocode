/*
 * XREFs of ?OnListenedEvent@COperationStatusService@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180334560
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18001D0E8 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?SetToHumanMode@COperationStatusServiceTimer@@QEAAJXZ @ 0x180336EE0 (-SetToHumanMode@COperationStatusServiceTimer@@QEAAJXZ.c)
 *     ?_SetDisplayModeAllTiles@COperationStatusService@@AEAAXXZ @ 0x1803415C4 (-_SetDisplayModeAllTiles@COperationStatusService@@AEAAXXZ.c)
 *     ?_SetTimerIfNeeded@COperationStatusServiceTimer@@AEAAJW4SetTimerOptions@1@@Z @ 0x180342618 (-_SetTimerIfNeeded@COperationStatusServiceTimer@@AEAAJW4SetTimerOptions@1@@Z.c)
 *     Template_t @ 0x1803455BC (Template_t.c)
 *     SHRegSetBOOLW @ 0x18055802C (SHRegSetBOOLW.c)
 */

void __fastcall COperationStatusService::OnListenedEvent(
        COperationStatusService *this,
        struct DirectUI::Element *a2,
        DirectUI::Element **a3)
{
  unsigned int v5; // esi
  unsigned __int16 ID; // bx
  __int64 v7; // rdx
  bool Selected; // bl
  COperationStatusServiceTimer *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 (*v12)(void); // [rsp+40h] [rbp+18h] BYREF

  if ( *((_DWORD *)a3 + 5) == 2 )
  {
    v12 = DirectUI::Button::Click;
    v5 = 0;
    if ( operator==(a3 + 1, (__int64 (__fastcall **)(char *))&v12) )
    {
      ID = DirectUI::Element::GetID(*a3);
      if ( ID == (unsigned __int16)StrToID(L"eltDisplayModeBtn", v7) )
      {
        Selected = DirectUI::Element::GetSelected(*a3);
        COperationStatusService::_SetDisplayModeAllTiles((COperationStatusService *)((char *)this - 80));
        v9 = (COperationStatusServiceTimer *)*((_QWORD *)this + 21);
        if ( Selected )
        {
          *((_BYTE *)v9 + 13) = 1;
          COperationStatusServiceTimer::_SetTimerIfNeeded(v9, 1LL);
        }
        else
        {
          COperationStatusServiceTimer::SetToHumanMode(v9);
        }
        SHRegSetBOOLW(
          -2147483647LL,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\OperationStatusManager",
          L"EnthusiastMode",
          Selected);
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        {
          LOBYTE(v5) = Selected;
          Template_t(v11, v10, v5);
        }
        ++*((_DWORD *)this + 46);
        *((_BYTE *)a3 + 16) = 1;
      }
    }
  }
}
