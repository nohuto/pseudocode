/*
 * XREFs of UserSetLastStatus
 * Callers:
 *     NtUserConsoleControl
 *     NtUserCreateDCompositionHwndTarget
 *     NtUserDestroyDCompositionHwndTarget
 *     NtUserDwmGetRemoteSessionOcclusionEvent
 *     NtUserDwmKernelShutdown
 *     NtUserDwmKernelStartup
 *     NtUserFindExistingCursorIcon
 *     NtUserGetResizeDCompositionSynchronizationObject
 *     NtUserHwndQueryRedirectionInfo
 *     NtUserOpenWindowStation
 *     NtUserRegisterCoreMessagingEndPoint
 *     NtUserRegisterWindowMessage
 *     NtUserSetAutoRotation
 *     NtUserSetLayeredWindowAttributes
 *     NtUserSetWindowCompositionTransition
 *     NtUserUpdateDefaultDesktopThumbnail
 *     NtUserUpdateLayeredWindow
 * Callees:
 *     UserSetLastError
 */

__int64 __fastcall UserSetLastStatus(NTSTATUS Status, int a2)
{
  NTSTATUS v4; // ebx
  __int64 result; // rax
  ULONG v6; // eax

  if ( (Status & 0x1FFF0000) == 0x3F0000 || (Status & 0x1FFF0000) == 0x3E0000 )
  {
    v4 = 0;
    if ( Status < 0 )
    {
      v4 = STATUS_UNSUCCESSFUL;
    }
  }
  else
  {
    v4 = Status;
  }
  result = KeIsAttachedProcess();
  if ( !(_BYTE)result )
  {
    LODWORD(KeGetPcr()->NtTib.Self[83].ArbitraryUserPointer) = Status;
    result = PsGetCurrentProcessWow64Process();
    if ( result )
    {
      result = (__int64)KeGetPcr()->NtTib.Self;
      *(_DWORD *)(result + 11252) = Status;
    }
    if ( a2 )
    {
      v6 = RtlNtStatusToDosError(v4);
      return UserSetLastError(v6);
    }
  }
  return result;
}
