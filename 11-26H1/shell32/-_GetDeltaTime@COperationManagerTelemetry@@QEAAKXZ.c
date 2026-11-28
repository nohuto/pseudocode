/*
 * XREFs of ?_GetDeltaTime@COperationManagerTelemetry@@QEAAKXZ @ 0x1803F9DF0
 * Callers:
 *     ?SaveOperationManagerStream@COperationManagerTelemetry@@QEAAXXZ @ 0x1803F82B0 (-SaveOperationManagerStream@COperationManagerTelemetry@@QEAAXXZ.c)
 *     ?_SetDisplayModeAllTiles@COperationStatusService@@AEAAXXZ @ 0x1803FDA90 (-_SetDisplayModeAllTiles@COperationStatusService@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall COperationManagerTelemetry::_GetDeltaTime(COperationManagerTelemetry *this)
{
  unsigned __int64 *v1; // rsi
  __int64 v3; // rbx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rcx

  v1 = (unsigned __int64 *)((char *)this + 48);
  LODWORD(v3) = 0;
  if ( QueryUnbiasedInterruptTime((PULONGLONG)this + 6) )
  {
    v4 = *((_QWORD *)this + 5);
    if ( v4 )
    {
      v5 = *v1;
      if ( *v1 >= v4 )
      {
        *v1 = 0LL;
        *((_QWORD *)this + 5) = v5;
        return (unsigned int)((v5 - v4) / 0x2710 / 0x3E8);
      }
    }
  }
  return (unsigned int)v3;
}
