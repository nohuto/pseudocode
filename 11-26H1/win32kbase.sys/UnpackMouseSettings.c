/*
 * XREFs of UnpackMouseSettings
 * Callers:
 *     ?ivOnNonInputPacketReceived@@YA_NPEBXKKPEAX1@Z
 * Callees:
 *     EditionxxxBroadcastSPIChange
 *     GetMouseSensitivity
 *     ResetAccelerationCurves
 *     SetSwapMouseButton
 *     UpdateMouseSensitivity
 */

_QWORD *__fastcall UnpackMouseSettings(int *a1, __int64 a2)
{
  int v2; // edi
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rdx
  unsigned int v8; // edi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rdx
  int v14; // ebx
  _QWORD *result; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rdx

  v2 = *a1;
  v4 = *(_QWORD *)(W32GetUserSessionState(a1, a2) + 21040);
  if ( v2 != *(_DWORD *)(v4 + 1988) )
  {
    LOBYTE(v5) = v2 != 0;
    SetSwapMouseButton(v5, v4);
    EditionxxxBroadcastSPIChange(33LL, v7, 0);
  }
  v8 = a1[1];
  if ( v8 != (unsigned int)GetMouseSensitivity(0LL, v4, v6) )
  {
    UpdateMouseSensitivity(v8, v9);
    ResetAccelerationCurves(0LL, v11, v12);
    EditionxxxBroadcastSPIChange(113LL, v13, 0);
  }
  v14 = a1[2];
  result = (_QWORD *)W32GetUserSessionState(v10, v9);
  v17 = result[2630];
  if ( v14 != *(_DWORD *)(v17 + 4988) )
  {
    *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v17, v16) + 21040) + 4988LL) = v14;
    return EditionxxxBroadcastSPIChange(105LL, v18, 0);
  }
  return result;
}
