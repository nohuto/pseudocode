/*
 * XREFs of ?SendLeftDownFromPhysical@CPTPEngine@@AEAAXPEAUPTPInput@@PEAUtagPOINT@@W4tagPTP_ACTION@@@Z
 * Callers:
 *     ?DoTPButtonAndDragProcessing@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 * Callees:
 *     ?DoTPButtonWarpBack@CPTPEngine@@AEAA?AUtagPOINT@@PEAUPTPInput@@@Z
 *     ?SendLastActionTelemetry@CBasePTPEngine@@IEAAXW4tagPTP_ACTION@@@Z
 *     ?SendMouseOutput@CBasePTPEngine@@IEAAXW4Action@Mouse@Payload@PTPEngineOutput@@UtagPOINT@@@Z
 *     ?SendPositionTelemetry@CBasePTPEngine@@IEAAXW4tagPTP_TELEM_POSITION@@UtagPOINT@@@Z
 *     ?SendTelemetryOutput@CBasePTPEngine@@IEAAXW4Action@Telemetry@Payload@PTPTelemetryOutput@@TParameters@345@@Z
 */

__int64 __fastcall CPTPEngine::SendLeftDownFromPhysical(CPTPEngine *a1, __int64 a2, __int64 *a3, int a4)
{
  __int64 result; // rax
  __int64 v8; // r8
  int v9; // eax
  __int128 v10; // [rsp+20h] [rbp-48h]
  __int128 v11; // [rsp+40h] [rbp-28h] BYREF
  __int64 v12; // [rsp+50h] [rbp-18h]
  char v13; // [rsp+70h] [rbp+8h] BYREF

  *((_DWORD *)a1 + 842) |= 0x80u;
  result = *((unsigned int *)a1 + 842);
  if ( (result & 8) == 0 )
  {
    CBasePTPEngine::SendLastActionTelemetry((__int64)a1, a4);
    if ( a3 )
    {
      CBasePTPEngine::SendPositionTelemetry((__int64)a1, 0, *a3);
    }
    v8 = *(_QWORD *)(a2 + 28);
    if ( (*((_DWORD *)a1 + 898) & 0x200) != 0 )
    {
      v8 = **(_QWORD **)&CPTPEngine::DoTPButtonWarpBack(a1, (struct PTPInput *)&v13, a2);
    }
    v9 = *((_DWORD *)a1 + 842);
    if ( (v9 & 8) != 0 )
    {
      v10 = 0LL;
      LODWORD(v10) = 3;
      v11 = v10;
      v12 = 0LL;
      return CBasePTPEngine::SendTelemetryOutput((__int64)a1, 11, (__int64)&v11);
    }
    else
    {
      *((_DWORD *)a1 + 842) = v9 | 8;
      return (__int64)CBasePTPEngine::SendMouseOutput((__int64)a1, 1, v8);
    }
  }
  return result;
}
