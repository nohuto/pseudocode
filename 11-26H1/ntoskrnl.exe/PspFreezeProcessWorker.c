/*
 * XREFs of PspFreezeProcessWorker
 * Callers:
 *     <none>
 * Callees:
 *     ObfDereferenceObject
 *     PsCaptureExceptionPort
 *     PsGetServerSiloGlobals
 *     PsSuspendProcess
 */

__int64 __fastcall PspFreezeProcessWorker(_DWORD *a1)
{
  _DWORD **ServerSiloGlobals; // rax
  void *v3; // rax

  ServerSiloGlobals = (_DWORD **)PsGetServerSiloGlobals(0LL);
  if ( (a1[383] & 0x1000) == 0 && a1 != PsIdleProcess && a1 != ServerSiloGlobals[106] && (a1[383] & 0x40000000) == 0 )
  {
    v3 = PsCaptureExceptionPort((__int64)a1);
    if ( v3 )
    {
      ObfDereferenceObject(v3);
    }
    if ( (a1[125] & 4) == 0 )
    {
      PsSuspendProcess((__int64)a1);
    }
  }
  return 0LL;
}
