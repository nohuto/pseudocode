/*
 * XREFs of ?SendMouseUpAtPoint@CPTPEngine@@AEAAXIUtagPOINT@@@Z
 * Callers:
 *     ?DoTPButtonAndDragProcessing@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 *     ?DoTPDiscreteButtonProcessing@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 *     ?SendMouseUpIfPending@CPTPEngine@@AEAAXPEAI@Z
 * Callees:
 *     ?SendMouseOutput@CBasePTPEngine@@IEAAXW4Action@Mouse@Payload@PTPEngineOutput@@UtagPOINT@@@Z
 *     ?SendTelemetryOutput@CBasePTPEngine@@IEAAXW4Action@Telemetry@Payload@PTPTelemetryOutput@@TParameters@345@@Z
 */

void __fastcall CPTPEngine::SendMouseUpAtPoint(CPTPEngine *this, int a2, struct tagPOINT a3)
{
  int v4; // eax
  unsigned int v5; // eax
  int v6; // edx
  int v7; // eax
  __int128 v8; // [rsp+20h] [rbp-40h]
  __int128 v9; // [rsp+40h] [rbp-20h] BYREF
  __int64 v10; // [rsp+50h] [rbp-10h]

  if ( a2 != 4 )
  {
    if ( a2 != 16 )
    {
      goto LABEL_5;
    }
    v7 = *((_DWORD *)this + 842);
    if ( (v7 & 0x10) != 0 )
    {
      v5 = v7 & 0xFFFFFFEF;
      v6 = 4;
      goto LABEL_4;
    }
LABEL_9:
    v8 = 0LL;
    LODWORD(v8) = 4;
    v9 = v8;
    v10 = 0LL;
    CBasePTPEngine::SendTelemetryOutput((__int64)this, 11, (__int64)&v9);
    goto LABEL_5;
  }
  v4 = *((_DWORD *)this + 842);
  if ( (v4 & 8) == 0 )
  {
    goto LABEL_9;
  }
  v5 = v4 & 0xFFFFFFF7;
  v6 = 2;
LABEL_4:
  *((_DWORD *)this + 842) = v5;
  CBasePTPEngine::SendMouseOutput((__int64)this, v6, *(_QWORD *)&a3);
LABEL_5:
  *((_DWORD *)this + 780) = 1;
}
