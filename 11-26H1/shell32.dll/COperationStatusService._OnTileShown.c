/*
 * XREFs of ?_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z
 * Callers:
 *     ?NotifyTileDisplayed@COperationStatusService@@UEAAXPEAUIOperationStatusTilePriv@@@Z
 * Callees:
 *     ?_CenterWindowOverTileOwner@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z
 *     ?_EnsureTileDividerVisible@COperationStatusService@@AEAAXXZ
 *     ?_GetWindowHeightRegistrySetting@COperationStatusService@@AEAAIXZ
 *     ?_InitializeDisplayMode@COperationStatusService@@AEAAXXZ
 *     ?_OnTileSizeChange@COperationStatusService@@AEAAXXZ
 *     ?_ScrollWindowToTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z
 *     ?_SetTimerIfNeeded@COperationStatusServiceTimer@@AEAAJW4SetTimerOptions@1@@Z
 *     ?_UpdateSQM@COperationStatusService@@AEAAXXZ
 *     ?FlashOperationManagerWindow@COperationStatusService@@UEAAJKW4tagOPERATION_STATUS_SERVICE_TOAST_OPTIONS@@@Z
 *     ?NewStreamRow@COperationManagerTelemetry@@QEAAXXZ
 *     ?SetToHumanMode@COperationStatusServiceTimer@@QEAAJXZ
 *     ?UpdateProgress@COperationStatusService@@UEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall COperationStatusService::_OnTileShown(ULONGLONG *this, struct IOperationStatusTilePriv *a2)
{
  HWND HWND; // rax
  char v5; // bp
  COperationStatusService *v6; // rcx
  int WindowHeightRegistrySetting; // eax
  COperationStatusServiceTimer *v8; // rcx
  __int64 v9; // rbx
  unsigned __int16 v10; // ax
  __int64 Descendent; // rax
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rax
  _BYTE v16[4]; // [rsp+20h] [rbp-28h] BYREF
  int v17; // [rsp+24h] [rbp-24h] BYREF

  HWND = (HWND)DirectUI::NativeHWNDHost::GetHWND((__int64)this);
  if ( IsWindowVisible(HWND) )
  {
    v5 = 1;
  }
  else
  {
    v5 = 0;
    COperationStatusService::_InitializeDisplayMode((COperationStatusService *)this);
    *((_BYTE *)this + 376) = 1;
    WindowHeightRegistrySetting = COperationStatusService::_GetWindowHeightRegistrySetting(v6);
    v8 = (COperationStatusServiceTimer *)this[31];
    *((_DWORD *)this + 60) = WindowHeightRegistrySetting;
    if ( *((_BYTE *)this + 247) )
    {
      *((_BYTE *)v8 + 13) = 1;
      COperationStatusServiceTimer::_SetTimerIfNeeded((__int64)v8, 1);
    }
    else
    {
      COperationStatusServiceTimer::SetToHumanMode(v8);
    }
    COperationManagerTelemetry::NewStreamRow(this + 32);
  }
  v9 = this[29];
  v10 = StrToID((__int64)L"eltDisplayModeBtn");
  Descendent = DirectUI::Element::FindDescendent(v9, v10);
  if ( Descendent )
  {
    LOBYTE(v12) = DirectUI::Element::GetSelected(Descendent);
    (*(void (__fastcall **)(struct IOperationStatusTilePriv *, __int64))(*(_QWORD *)a2 + 144LL))(a2, v12);
  }
  COperationStatusService::_OnTileSizeChange((COperationStatusService *)this);
  COperationStatusService::_EnsureTileDividerVisible((COperationStatusService *)this, v13);
  COperationStatusService::_OnTileSizeChange((COperationStatusService *)this);
  if ( !v5 )
  {
    COperationStatusService::_CenterWindowOverTileOwner((COperationStatusService *)this, a2);
  }
  v14 = *(_QWORD *)a2;
  v17 = 0;
  if ( (*(int (__fastcall **)(struct IOperationStatusTilePriv *, int *))(v14 + 72))(a2, &v17) >= 0 )
  {
    COperationStatusService::FlashOperationManagerWindow((COperationStatusService *)(this + 6), v17, 0);
  }
  (*(void (__fastcall **)(struct IOperationStatusTilePriv *))(*(_QWORD *)a2 + 152LL))(a2);
  COperationStatusService::UpdateProgress((COperationStatusService *)(this + 7));
  COperationStatusService::_ScrollWindowToTile((COperationStatusService *)this, a2);
  v15 = *(_QWORD *)a2;
  v16[0] = 0;
  if ( (*(int (__fastcall **)(struct IOperationStatusTilePriv *, _BYTE *))(v15 + 272))(a2, v16) < 0 || !v16[0] )
  {
    a2 = 0LL;
  }
  this[42] = (ULONGLONG)a2;
  COperationStatusService::_UpdateSQM((COperationStatusService *)this);
}
