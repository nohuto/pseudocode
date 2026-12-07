/*
 * XREFs of ?WindowSubjectToBehavior@ShellWindowManagement@@YA_NPEBUtagWND@@KW4ShellWindowManagementStates@@W4AdditionalWindowCheck@1@@Z
 * Callers:
 *     ?InternalBuildHwndList@@YAPEAUtagBWL@@PEAU1@PEAUtagWND@@I@Z
 *     ?PositioningChanged@NotifyShell@@YAXPEAUtagWND@@AEBUtagCVR@@@Z
 *     ?TrackedWindowPosChanged@NotifyShell@@YAXPEAUtagWND@@_N@Z
 *     ?xxxGetShellShowWindowCommand@@YA?AUShowCommandAndSource@@PEAUtagWND@@EAEBUtagUSERSTARTUPINFO@@@Z
 *     ?xxxQueryShellForSizeCooperation@@YAXPEAUMOVESIZEDATA@@@Z
 *     ?xxxSetSnapArrangementPos@WindowArrangement@@YA_NPEAUtagWND@@PEAUtagRECT@@W4ArrangementPosOptions@1@K@Z
 *     NtUserGetWindowTrackInfoAsync
 *     NtUserSetWindowPos
 *     xxxHandleNCMouseGuys
 * Callees:
 *     ?BehaviorEnabled@ShellWindowManagement@@YA_NK@Z
 *     ?IsTrayWindow@@YA_NPEBUtagWND@@W4TrayCheckOption@@@Z
 *     Feature_WsbTrayCheckCanonical__private_IsEnabledDeviceUsageNoInline
 *     IsImmersiveApplicationBandId
 */

char __fastcall ShellWindowManagement::WindowSubjectToBehavior(__int64 a1, __int64 a2, int a3, int a4)
{
  int v8; // ecx
  char v9; // dl

  if ( !ShellWindowManagement::BehaviorEnabled((ShellWindowManagement *)(unsigned int)a2, a2) )
  {
    return 0;
  }
  if ( a4 != 1 )
  {
    return (a3 & *(_DWORD *)(a1 + 388)) == a3;
  }
  if ( a3 && (a3 & *(_DWORD *)(a1 + 388)) == a3 )
  {
    return 1;
  }
  v8 = *(_DWORD *)(*(_QWORD *)(a1 + 40) + 236LL);
  if ( v8 != 1 && !(unsigned int)IsImmersiveApplicationBandId(v8) )
  {
    return 0;
  }
  if ( (unsigned int)Feature_WsbTrayCheckCanonical__private_IsEnabledDeviceUsageNoInline() )
  {
    v9 = 0;
  }
  else
  {
    v9 = 2;
  }
  return IsTrayWindow((_QWORD *)a1, v9);
}
