/*
 * XREFs of _anonymous_namespace_::InMouseRawInputMode
 * Callers:
 *     ?PostMouseMoveToInputDest@CMouseProcessor@@AEAAXAEBVCInputDest@@PEBU_InputDeviceHandle@@AEBUtagLOGICALPOINT@@_K33PEBUtagINPUT_MESSAGE_SOURCE@@PEBVSourceSecurityIdentity@UIPrivilegeIsolation@@W4PostMouseMoveOptions@@PEAU_mouseCursorEvent@@3@Z
 *     ?ProcessMouseButton@CMouseProcessor@@AEAAXAEBVCButtonEvent@1@@Z
 *     ?ProcessMouseWheel@CMouseProcessor@@AEAAXAEBVCWheelEvent@1@@Z
 * Callees:
 *     ?GetUserWindow@CInputDest@@QEBAPEAUtagWND@@XZ
 *     HasHidTable
 *     IsSpatialDelegationEnabledForThread
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PtiMouseFromQ
 */

char __fastcall anonymous_namespace_::InMouseRawInputMode(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // bl
  int v4; // ebp
  int v5; // esi
  __int64 v6; // rdi
  __int64 v7; // rax
  __int64 v8; // rax
  bool v9; // zf
  CInputDest *v11; // rcx

  v3 = 0;
  v4 = a3;
  v5 = a2;
  if ( (_DWORD)a2 == 2 )
  {
    if ( a1 && CInputDest::GetUserWindow((CInputDest *)a1) )
    {
      v6 = *((_QWORD *)CInputDest::GetUserWindow(v11) + 2);
    }
    else
    {
      v6 = 0LL;
    }
  }
  else
  {
    v6 = 0LL;
    if ( a1 )
    {
      a2 = 0LL;
      if ( *(_DWORD *)a1 && *(_DWORD *)(a1 + 92) == 2 )
      {
        v7 = *(_QWORD *)(a1 + 80);
        v8 = v7 ? *(_QWORD *)(v7 + 16) : 0LL;
        if ( v8 )
        {
          a2 = *(_QWORD *)(v8 + 464);
        }
      }
    }
    else
    {
      a2 = *(_QWORD *)(W32GetUserSessionState(0LL, a2, a3) + 20056);
    }
    if ( a2 )
    {
      if ( v5 )
      {
        if ( v5 == 1 )
        {
          v6 = PtiMouseFromQ(a2);
        }
        else
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 172);
        }
      }
      else
      {
        v6 = *(_QWORD *)(a2 + 112);
      }
    }
  }
  if ( v6 && !IsSpatialDelegationEnabledForThread((PETHREAD *)v6, a2, a3) )
  {
    if ( !v4 )
    {
      if ( (unsigned int)HasHidTable(v6) )
      {
        v9 = (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 456) + 824LL) + 100LL) & 0x100) == 0;
LABEL_16:
        if ( !v9 )
        {
          return 1;
        }
      }
      return v3;
    }
    if ( v4 == 1 )
    {
      if ( (unsigned int)HasHidTable(v6) )
      {
        v9 = (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 456) + 824LL) + 100LL) & 2) == 0;
        goto LABEL_16;
      }
      return v3;
    }
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 396);
  }
  return 0;
}
