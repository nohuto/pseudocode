/*
 * XREFs of ?EndDialog@CProgressDialogUI@@QEAAXXZ
 * Callers:
 *     ?_HandleTimerMessage@CProgressDialogUI@@AEAAHI@Z
 *     ?_OnInitDlg@CProgressDialogUI@@AEAAHPEAUHWND__@@_K@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ?_EnsureTaskbarProgress@CProgressDialogUI@@AEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EtwEventWriteTransfer
 */

void __fastcall CProgressDialogUI::EndDialog(CProgressDialogUI *this)
{
  __int64 v2; // rcx
  DWORD v3; // ebx
  DWORD CurrentThreadId; // eax
  int v5; // ebx
  __int64 v6; // rcx
  __int64 v7; // r8
  _EVENT_DATA_DESCRIPTOR v8; // [rsp+30h] [rbp-28h] BYREF

  if ( CProgressDialogUI::_EnsureTaskbarProgress(this) >= 0 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 34) + 80LL))(
      *((_QWORD *)this + 34),
      *((_QWORD *)this + 35),
      0LL);
  }
  *((_DWORD *)this + 97) = 0;
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 56);
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 33);
  v2 = *((_QWORD *)this + 34);
  *((_QWORD *)this + 34) = 0LL;
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  if ( *((_DWORD *)this + 115) )
  {
    v3 = *((_DWORD *)this + 114);
    CurrentThreadId = GetCurrentThreadId();
    AttachThreadInput(CurrentThreadId, v3, 1);
  }
  v5 = *(_DWORD *)(*((_QWORD *)this + 32) + 124LL);
  DestroyWindow(*((HWND *)this + 35));
  if ( v5 )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000) != 0 )
    {
      McGenEventWrite_EtwEventWriteTransfer(v6, &ShellTraceId_PerfTrack_Shell32_CopyEngine_CancelDlg_Stop, v7, 1u, &v8);
    }
  }
}
