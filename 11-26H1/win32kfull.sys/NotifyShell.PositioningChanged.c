/*
 * XREFs of ?PositioningChanged@NotifyShell@@YAXPEAUtagWND@@AEBUtagCVR@@@Z
 * Callers:
 *     ?xxxSendChangedMsgs@@YAXPEAUtagSMWP@@@Z
 * Callees:
 *     ?CuratedWindowHidden@NotifyShell@@YAXPEAUtagWND@@W4HideSource@1@@Z
 *     ?IsShellParticipatesInSizing@@YA_NPEBUtagWND@@@Z
 *     ?IsWindowCloaked@@YA_NPEBUtagWND@@@Z
 *     ?TrackedWindowPosChanged@NotifyShell@@YAXPEAUtagWND@@_N@Z
 *     ?WindowSubjectToBehavior@ShellWindowManagement@@YA_NPEBUtagWND@@KW4ShellWindowManagementStates@@W4AdditionalWindowCheck@1@@Z
 *     _anonymous_namespace_::WindowSizingUpdate
 */

void __fastcall NotifyShell::PositioningChanged(
        NotifyShell *this,
        struct tagWND *a2,
        const struct tagCVR *a3,
        __int64 a4)
{
  __int64 v6; // rdx

  if ( (*((_DWORD *)a2 + 8) & 0x80u) != 0 )
  {
    NotifyShell::CuratedWindowHidden((__int64)this, (__int64)a2, (__int64)a3, a4);
  }
  if ( (*((_DWORD *)a2 + 8) & 0x1000C0) == 0
    && (*((_DWORD *)a2 + 8) & 3) != 3
    && (*(_BYTE *)(*((_QWORD *)this + 5) + 31LL) & 0x10) != 0
    && !IsWindowCloaked(this) )
  {
    if ( ShellWindowManagement::WindowSubjectToBehavior((__int64)this, 16LL, 0, 1) )
    {
      NotifyShell::TrackedWindowPosChanged(this, 0LL);
    }
    if ( IsShellParticipatesInSizing(this, v6) )
    {
      anonymous_namespace_::WindowSizingUpdate(this);
    }
  }
}
