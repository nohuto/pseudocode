/*
 * XREFs of _anonymous_namespace_::GetPtiFromInputDest
 * Callers:
 *     ?DetectAndApplyMouseMovePostStrategy@CMouseProcessor@@AEAAXAEBVCInputDest@@AEBUtagLOGICALPOINT@@AEBVCMoveEvent@1@PEAU_mouseCursorEvent@@@Z
 *     ?HandleCapture_BreakHasMouseOwner@CMouseProcessor@@AEAA?AVCInputDest@@AEBV2@AEBVCButtonEvent@1@@Z
 *     ?HandleCapture_MakeNoMouseOwner@CMouseProcessor@@AEAA_NAEBVCInputDest@@AEBVCButtonEvent@1@_JUtagPOINT@@I@Z
 *     ?ProcessMouseButton@CMouseProcessor@@AEAAXAEBVCButtonEvent@1@@Z
 *     ?RemoveMipOverrideOnMouseOwner@CMouseProcessor@@QEAAXXZ
 *     _anonymous_namespace_::ValidateUIPI
 *     _anonymous_namespace_::ValidateUIPI_0
 * Callees:
 *     ?GetUserWindow@CInputDest@@QEBAPEAUtagWND@@XZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall anonymous_namespace_::GetPtiFromInputDest(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  int v4; // edi
  __int64 v5; // rdx
  __int64 v6; // rax
  __int64 v7; // rax
  struct tagWND *UserWindow; // rax
  CInputDest *v10; // rcx

  v3 = 0LL;
  v4 = a2;
  if ( (_DWORD)a2 == 2 )
  {
    if ( !a1 || !CInputDest::GetUserWindow((CInputDest *)a1) )
    {
      return v3;
    }
    UserWindow = CInputDest::GetUserWindow(v10);
    return *((_QWORD *)UserWindow + 2);
  }
  if ( a1 )
  {
    v5 = 0LL;
    if ( *(_DWORD *)a1 && *(_DWORD *)(a1 + 92) == 2 )
    {
      v6 = *(_QWORD *)(a1 + 80);
      if ( v6 )
      {
        v7 = *(_QWORD *)(v6 + 16);
      }
      else
      {
        v7 = 0LL;
      }
      if ( v7 )
      {
        v5 = *(_QWORD *)(v7 + 464);
      }
    }
  }
  else
  {
    v5 = *(_QWORD *)(W32GetUserSessionState(0LL, a2, a3) + 20056);
  }
  if ( v5 )
  {
    if ( !v4 )
    {
      return *(_QWORD *)(v5 + 112);
    }
    if ( v4 != 1 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 172);
      return v3;
    }
    UserWindow = *(struct tagWND **)(v5 + 128);
    if ( !UserWindow )
    {
      return *(_QWORD *)(v5 + 112);
    }
    return *((_QWORD *)UserWindow + 2);
  }
  return v3;
}
