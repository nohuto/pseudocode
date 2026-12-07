/*
 * XREFs of ApiSetGetUserHandedness
 * Callers:
 *     ?_Report@PalmTelemetry@@AEAAXK@Z
 *     ?_UploadTelemetryData@DeadzonePalmTelemetry@@AEAAXH@Z
 *     ?Initialize@RIMDeadzone@@QEAAJXZ
 *     rimAbIsPointInGlobalPenDeadzone
 *     rimAbIsPointInPenDeadzone
 * Callees:
 *     _guard_dispatch_icall
 *     GetUserHandedness
 */

__int64 __fastcall ApiSetGetUserHandedness(__int64 a1)
{
  unsigned int v1; // ebx
  int (*v2)(void); // rax
  __int64 v3; // rcx

  v1 = 1;
  v2 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1) + 48) + 4136LL);
  if ( v2 && v2() >= 0 )
  {
    return (unsigned int)GetUserHandedness(v3);
  }
  return v1;
}
