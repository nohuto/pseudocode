/*
 * XREFs of ?_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x18033F008
 * Callers:
 *     ?NotifyTileDisplayed@COperationStatusService@@UEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x180332A80 (-NotifyTileDisplayed@COperationStatusService@@UEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?FlashOperationManagerWindow@COperationStatusService@@UEAAJKW4tagOPERATION_STATUS_SERVICE_TOAST_OPTIONS@@@Z @ 0x180331A80 (-FlashOperationManagerWindow@COperationStatusService@@UEAAJKW4tagOPERATION_STATUS_SERVICE_TOAST_.c)
 *     ?NewStreamRow@COperationManagerTelemetry@@QEAAXXZ @ 0x180332A08 (-NewStreamRow@COperationManagerTelemetry@@QEAAXXZ.c)
 *     ?SetToHumanMode@COperationStatusServiceTimer@@QEAAJXZ @ 0x180336EE0 (-SetToHumanMode@COperationStatusServiceTimer@@QEAAJXZ.c)
 *     ?UpdateProgress@COperationStatusService@@UEAAJXZ @ 0x180337270 (-UpdateProgress@COperationStatusService@@UEAAJXZ.c)
 *     ?_CenterWindowOverTileOwner@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x180338668 (-_CenterWindowOverTileOwner@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_EnsureTileDividerVisible@COperationStatusService@@AEAAXXZ @ 0x18033A9C4 (-_EnsureTileDividerVisible@COperationStatusService@@AEAAXXZ.c)
 *     ?_GetWindowHeightRegistrySetting@COperationStatusService@@AEAAIXZ @ 0x18033BDD0 (-_GetWindowHeightRegistrySetting@COperationStatusService@@AEAAIXZ.c)
 *     ?_InitializeDisplayMode@COperationStatusService@@AEAAXXZ @ 0x18033CEB0 (-_InitializeDisplayMode@COperationStatusService@@AEAAXXZ.c)
 *     ?_OnTileSizeChange@COperationStatusService@@AEAAXXZ @ 0x18033F1C8 (-_OnTileSizeChange@COperationStatusService@@AEAAXXZ.c)
 *     ?_ScrollWindowToTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x180340CE0 (-_ScrollWindowToTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_SetTimerIfNeeded@COperationStatusServiceTimer@@AEAAJW4SetTimerOptions@1@@Z @ 0x180342618 (-_SetTimerIfNeeded@COperationStatusServiceTimer@@AEAAJW4SetTimerOptions@1@@Z.c)
 *     ?_UpdateSQM@COperationStatusService@@AEAAXXZ @ 0x180343AB4 (-_UpdateSQM@COperationStatusService@@AEAAXXZ.c)
 */

void __fastcall COperationStatusService::_OnTileShown(
        COperationStatusService *this,
        struct IOperationStatusTilePriv *a2)
{
  HWND HWND; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  char v8; // bp
  COperationStatusService *v9; // rcx
  int WindowHeightRegistrySetting; // eax
  COperationStatusServiceTimer *v11; // rcx
  unsigned __int16 v12; // ax
  DirectUI::Element *Descendent; // rax
  __int64 v14; // rdx
  __int64 v15; // rdx
  _BYTE v16[4]; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v17; // [rsp+24h] [rbp-24h] BYREF

  HWND = DirectUI::NativeHWNDHost::GetHWND(this);
  if ( IsWindowVisible(HWND) )
  {
    v8 = 1;
  }
  else
  {
    v8 = 0;
    COperationStatusService::_InitializeDisplayMode((DirectUI::Element **)this, v5, v6, v7);
    *((_BYTE *)this + 376) = 1;
    WindowHeightRegistrySetting = COperationStatusService::_GetWindowHeightRegistrySetting(v9);
    v11 = (COperationStatusServiceTimer *)*((_QWORD *)this + 31);
    *((_DWORD *)this + 60) = WindowHeightRegistrySetting;
    if ( *((_BYTE *)this + 247) )
    {
      *((_BYTE *)v11 + 13) = 1;
      COperationStatusServiceTimer::_SetTimerIfNeeded(v11, 1LL);
    }
    else
    {
      COperationStatusServiceTimer::SetToHumanMode(v11);
    }
    COperationManagerTelemetry::NewStreamRow((ULONGLONG *)this + 32);
  }
  v12 = StrToID(L"eltDisplayModeBtn", v5);
  Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 29), v12);
  if ( Descendent )
  {
    LOBYTE(v14) = DirectUI::Element::GetSelected(Descendent);
    (*(void (__fastcall **)(struct IOperationStatusTilePriv *, __int64))(*(_QWORD *)a2 + 144LL))(a2, v14);
  }
  COperationStatusService::_OnTileSizeChange(this);
  COperationStatusService::_EnsureTileDividerVisible(this, v15);
  COperationStatusService::_OnTileSizeChange(this);
  if ( !v8 )
    COperationStatusService::_CenterWindowOverTileOwner(this, a2);
  if ( (*(int (__fastcall **)(struct IOperationStatusTilePriv *, unsigned int *))(*(_QWORD *)a2 + 72LL))(a2, &v17) >= 0 )
    COperationStatusService::FlashOperationManagerWindow((COperationStatusService *)((char *)this + 48), v17, 0);
  (*(void (__fastcall **)(struct IOperationStatusTilePriv *))(*(_QWORD *)a2 + 152LL))(a2);
  COperationStatusService::UpdateProgress((COperationStatusService *)((char *)this + 56));
  COperationStatusService::_ScrollWindowToTile(this, a2);
  if ( (*(int (__fastcall **)(struct IOperationStatusTilePriv *, _BYTE *))(*(_QWORD *)a2 + 272LL))(a2, v16) >= 0
    && v16[0] )
  {
    *((_QWORD *)this + 42) = a2;
  }
  else
  {
    *((_QWORD *)this + 42) = 0LL;
  }
  COperationStatusService::_UpdateSQM(this);
}
