/*
 * XREFs of ?RescaleMinMetrics@@YAXPEAUtagMINIMIZEDMETRICS@@@Z
 * Callers:
 *     ?xxxSPISetMinMetrics@@YAHPEAU_UNICODE_STRING@@PEAUtagMINIMIZEDMETRICS@@H@Z
 * Callees:
 *     GetDpiForSystem
 */

void __fastcall RescaleMinMetrics(struct tagMINIMIZEDMETRICS *a1)
{
  UINT DpiForSystem; // ebx
  int v3; // edx
  int v4; // ecx
  __int64 v5; // r8
  __int64 v6; // rdx
  int v7; // ecx
  __int64 v8; // r8
  __int64 UserSessionState; // rax
  int v10; // edx
  int v11; // ecx
  __int64 v12; // r8
  __int64 v13; // rax
  int v14; // edx
  int v15; // ecx
  __int64 v16; // r8
  __int64 v17; // rax

  DpiForSystem = GetDpiForSystem();
  v6 = *(_QWORD *)(W32GetUserSessionState(v4, v3, v5) + 21040);
  v8 = *(unsigned __int16 *)(v6 + 6998);
  if ( DpiForSystem != (_DWORD)v8 )
  {
    UserSessionState = W32GetUserSessionState(v7, v6, v8);
    a1->iWidth = EngMulDiv(
                   a1->iWidth,
                   *(unsigned __int16 *)(*(_QWORD *)(UserSessionState + 21040) + 6998LL),
                   DpiForSystem);
    v13 = W32GetUserSessionState(v11, v10, v12);
    a1->iHorzGap = EngMulDiv(a1->iHorzGap, *(unsigned __int16 *)(*(_QWORD *)(v13 + 21040) + 6998LL), DpiForSystem);
    v17 = W32GetUserSessionState(v15, v14, v16);
    a1->iVertGap = EngMulDiv(a1->iVertGap, *(unsigned __int16 *)(*(_QWORD *)(v17 + 21040) + 6998LL), DpiForSystem);
  }
}
