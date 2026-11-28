/*
 * XREFs of ?_GetDeltaTime@COperationManagerTelemetry@@QEAAKXZ @ 0x18033B668
 * Callers:
 *     ?SaveOperationManagerStream@COperationManagerTelemetry@@QEAAXXZ @ 0x1803369B4 (-SaveOperationManagerStream@COperationManagerTelemetry@@QEAAXXZ.c)
 *     ?_SetDisplayModeAllTiles@COperationStatusService@@AEAAXXZ @ 0x1803415C4 (-_SetDisplayModeAllTiles@COperationStatusService@@AEAAXXZ.c)
 * Callees:
 *     ?GetDeltaTime@CUnbiasedTimer@@AEAA_NPEA_K@Z @ 0x180331E34 (-GetDeltaTime@CUnbiasedTimer@@AEAA_NPEA_K@Z.c)
 */

__int64 __fastcall COperationManagerTelemetry::_GetDeltaTime(ULONGLONG *this)
{
  __int64 v1; // rbx
  _QWORD *v2; // rdi
  unsigned __int64 v3; // rcx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF
  unsigned __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  LODWORD(v1) = 0;
  v6 = 0LL;
  v2 = this + 5;
  if ( &retaddr != (_UNKNOWN **)-8LL && CUnbiasedTimer::GetDeltaTime(this + 5, &v6) )
  {
    v3 = v6;
    *v2 = v2[1];
    v2[1] = 0LL;
    return (unsigned int)(v3 / 0x3E8);
  }
  return (unsigned int)v1;
}
