/*
 * XREFs of ?_OnContextMenu@CMenuSFToolbar@@MEAA_J_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnContextMenu@CSFToolbar@@MEAA_J_K_J@Z
 *     ?GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ
 *     ?GetWorkerWindow@CMenuBandState@@QEAAPEAUHWND__@@PEAU2@@Z
 *     ?HideTooltip@CMenuBandState@@QEAAXH@Z
 *     ?RetakeCapture@CMBMsgFilter@@QEAAXXZ
 */

__int64 __fastcall CMenuSFToolbar::_OnContextMenu(CMenuSFToolbar *this, __int64 a2, __int64 a3)
{
  __int64 v4; // rbp
  __int64 v7; // rcx
  char WindowLongW; // al
  int v9; // edi
  HWND v10; // rsi
  CMenuBandState *v11; // rcx
  CMenuBandState *v12; // rcx
  HWND WorkerWindow; // rax
  CMBMsgFilter *MessageFilter; // rax
  __int64 v16; // [rsp+20h] [rbp-58h]

  *((_DWORD *)this + 124) |= 0x20000u;
  v4 = 0LL;
  LockSetForegroundWindow(2u);
  v7 = *(_QWORD *)(*((_QWORD *)this + 52) + 272LL);
  if ( v7 )
  {
    WindowLongW = GetWindowLongW(*(HWND *)(v7 + 32), -20);
    v9 = WindowLongW & 8;
    if ( (WindowLongW & 8) != 0 )
    {
      v10 = *(HWND *)(*(_QWORD *)(*((_QWORD *)this + 52) + 272LL) + 32LL);
      SetWindowPos(v10, (HWND)0xFFFFFFFFFFFFFFFELL, 0, 0, 0, 0, 0x213u);
      goto LABEL_6;
    }
  }
  else
  {
    v9 = 0;
  }
  v10 = 0LL;
LABEL_6:
  KillTimer(*((HWND *)this + 49), 0x800BuLL);
  v11 = *(CMenuBandState **)(*((_QWORD *)this + 52) + 272LL);
  if ( v11 )
  {
    CMenuBandState::HideTooltip(v11, 0);
  }
  if ( (*(_BYTE *)(*((_QWORD *)this + 52) + 304LL) & 1) == 0 )
  {
    v4 = CSFToolbar::_OnContextMenu(this, a2, a3);
  }
  if ( v9 )
  {
    if ( v10 )
    {
      SetWindowPos(v10, HWND_MESSAGE|0x2LL, 0, 0, 0, 0, 0x213u);
    }
    LODWORD(v16) = 1;
    IUnknown_QueryServiceExec(
      (*((_QWORD *)this + 52) + 40LL) & -(__int64)(*((_QWORD *)this + 52) != 0LL),
      (__int64)&SID_SMenuBandTop,
      (__int64)&CLSID_MenuBand,
      23LL,
      v16,
      0LL,
      0LL);
  }
  v12 = *(CMenuBandState **)(*((_QWORD *)this + 52) + 272LL);
  if ( v12 )
  {
    WorkerWindow = CMenuBandState::GetWorkerWindow(v12, *((HWND *)this + 49));
    SetForegroundWindow(WorkerWindow);
  }
  MessageFilter = GetMessageFilter();
  CMBMsgFilter::RetakeCapture(MessageFilter);
  return v4;
}
