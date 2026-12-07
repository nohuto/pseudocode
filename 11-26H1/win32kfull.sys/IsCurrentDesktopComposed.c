/*
 * XREFs of IsCurrentDesktopComposed
 * Callers:
 *     ?StoreQMessage@@YAXPEAUtagQMSG@@PEAUtagWND@@I_K_JK2K2W4PostInputFlags@@PEBUtagINPUT_MESSAGE_SOURCE@@KPEAXPEAUtagUIPI_INFO@@@Z
 *     ?zzzInternalSetCursorPos@@YAXHHKW4_SetCursorPosReason@@@Z
 *     _anonymous_namespace_::ContactVisualizationWorker
 *     _DwmLockScreenUpdates
 *     SetAppCompatFlags
 * Callees:
 *     <none>
 */

__int64 __fastcall IsCurrentDesktopComposed(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9

  v4 = 0;
  if ( *(_QWORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 20312) )
  {
    v10 = *(_QWORD *)(W32GetUserSessionState(v6, v5, v7, v8) + 20312);
    if ( *(_QWORD *)(v10 + 8) )
    {
      return *(_DWORD *)(**(_QWORD **)(*(_QWORD *)(W32GetUserSessionState(v10, v9, v11, v12) + 20312) + 8LL) + 64LL) & 1;
    }
  }
  return v4;
}
