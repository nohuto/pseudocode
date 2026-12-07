/*
 * XREFs of ??0CBaseInput@@IEAA@KKW4_InputSensorName@@@Z
 * Callers:
 *     ??0CHidInput@@IEAA@XZ
 *     ??0CMouseSensor@@IEAA@XZ
 *     ?CreateInstance@CKeyboardSensor@@SAJPEAPEAV1@@Z
 * Callees:
 *     ??0CRIMBase@@IEAA@K@Z
 *     ??0SensorLocality@CBaseInput@@QEAA@XZ
 */

__int64 __fastcall CBaseInput::CBaseInput(__int64 a1, int a2, int a3, int a4)
{
  __int64 v4; // rdi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 UserSessionState; // rax
  __int64 v14; // rdx

  v4 = a4;
  CRIMBase::CRIMBase((CRIMBase *)a1, a2);
  *(_QWORD *)a1 = &CBaseInput::`vftable';
  *(_QWORD *)(a1 + 1232) = W32GetUserSessionState(v8, v7) + 3056;
  *(_QWORD *)(a1 + 1240) = W32GetUserSessionState(v10, v9) + 3064;
  UserSessionState = W32GetUserSessionState(v12, v11);
  *(_QWORD *)(a1 + 1256) = 0LL;
  *(_QWORD *)(a1 + 1248) = UserSessionState + 3072;
  *(_QWORD *)(a1 + 1280) = &CBaseInput::ivOnChildPartitionConnected;
  *(_QWORD *)(a1 + 1288) = CBaseInput::ivOnPacketReceived;
  *(_QWORD *)(a1 + 1296) = CBaseInput::ivPreReceiveCallback;
  *(_QWORD *)(a1 + 1264) = v4;
  *(_DWORD *)(a1 + 1272) = a3;
  *(_DWORD *)(a1 + 1304) = 0;
  *(_BYTE *)(a1 + 1308) = 0;
  *(_QWORD *)(W32GetUserSessionState(0LL, v14) + 8LL * *(unsigned int *)(a1 + 1272) + 20624) = a1 + 1264;
  CBaseInput::SensorLocality::SensorLocality((CBaseInput::SensorLocality *)(a1 + 1312));
  return a1;
}
