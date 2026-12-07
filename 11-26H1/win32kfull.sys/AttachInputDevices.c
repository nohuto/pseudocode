/*
 * XREFs of AttachInputDevices
 * Callers:
 *     xxxRemoteReconnect
 *     xxxUpdatePerUserSystemParameters
 * Callees:
 *     <none>
 */

__int64 __fastcall AttachInputDevices(int a1, int a2, __int64 a3)
{
  int v3; // edx
  int v4; // ecx
  __int64 v5; // r8
  __int64 v6; // rax
  int v7; // edx
  int v8; // ecx
  __int64 v9; // r8
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 UserSessionState; // rax
  int v14; // edx
  int v15; // ecx
  __int64 v16; // r8
  __int64 v17; // rax
  int v18; // edx
  int v19; // ecx
  __int64 v20; // r8
  __int64 v21; // rax

  if ( a1 )
  {
    UserSessionState = W32GetUserSessionState(a1, a2, a3);
    CBaseInput::HandleTSRequest(*(_QWORD *)(UserSessionState + 3088), 2LL);
    v17 = W32GetUserSessionState(v15, v14, v16);
    CBaseInput::HandleTSRequest(*(_QWORD *)(v17 + 13936), 2LL);
    v21 = W32GetUserSessionState(v19, v18, v20);
    v11 = 2LL;
    v12 = *(_QWORD *)(v21 + 17880);
  }
  else
  {
    *(_DWORD *)(W32GetUserSessionState(0, a2, a3) + 20440) = 1;
    v6 = W32GetUserSessionState(v4, v3, v5);
    CBaseInput::HandleTSRequest(*(_QWORD *)(v6 + 3088), 0LL);
    v10 = W32GetUserSessionState(v8, v7, v9);
    v11 = 0LL;
    v12 = *(_QWORD *)(v10 + 13936);
  }
  CBaseInput::HandleTSRequest(v12, v11);
  return ForceUpdatePointerDeviceSystemMetrics();
}
