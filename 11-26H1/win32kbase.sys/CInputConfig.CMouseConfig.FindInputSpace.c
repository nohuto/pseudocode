/*
 * XREFs of ?FindInputSpace@CMouseConfig@CInputConfig@@QEAAXXZ
 * Callers:
 *     ?_CommitInputSpaces@CInputConfig@@AEAAXXZ
 *     ?BindMouse@CInputConfig@@QEAAJU_LUID@@@Z
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CInputConfig::CMouseConfig::FindInputSpace(CInputConfig::CMouseConfig *this, __int64 a2, __int64 a3)
{
  char v4; // bp
  _QWORD **v5; // rsi
  _QWORD **v6; // r14
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 UserSessionState; // r15
  _QWORD **v11; // rdx
  _QWORD *i; // r8
  _QWORD **v13; // rax
  _QWORD **v14; // rcx

  *((_QWORD *)this + 1) = 0LL;
  if ( *(_DWORD *)this || (v4 = 1, *((_DWORD *)this + 1)) )
  {
    v4 = 0;
  }
  v5 = 0LL;
  v6 = *(_QWORD ***)(W32GetUserSessionState(this, a2, a3) + 19824);
  UserSessionState = W32GetUserSessionState(v8, v7, v9);
  ExEnterCriticalRegionAndAcquireResourceShared(*(PERESOURCE *)(UserSessionState + 19832));
  v11 = (_QWORD **)*v6;
  for ( i = (_QWORD *)**v6; ; i = (_QWORD *)*i )
  {
    v13 = 0LL;
    if ( v11 != v6 )
    {
      v13 = v11 + 2;
    }
    if ( !v13 )
    {
      break;
    }
    v14 = 0LL;
    if ( v11 != v6 )
    {
      v14 = v11 + 2;
    }
    if ( v4 )
    {
      if ( ((_BYTE)v14[1] & 1) != 0 )
      {
        goto LABEL_12;
      }
    }
    else if ( *(_DWORD *)this == *(_DWORD *)v14 && *((_DWORD *)this + 1) == *((_DWORD *)v14 + 1) )
    {
LABEL_12:
      *((_QWORD *)this + 1) = v14;
      break;
    }
    if ( ((_DWORD)v14[1] & 1) != 0 || !v5 )
    {
      v5 = v14;
    }
    v11 = (_QWORD **)i;
  }
  ExReleaseResourceAndLeaveCriticalRegion(*(PERESOURCE *)(UserSessionState + 19832));
  if ( !*((_QWORD *)this + 1) )
  {
    *((_QWORD *)this + 1) = v5;
    if ( !v5 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 883);
    }
  }
}
