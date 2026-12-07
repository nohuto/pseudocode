/*
 * XREFs of PsCaptureUserProcessParameters
 * Callers:
 *     <none>
 * Callees:
 *     PsGetCurrentServerSilo
 *     PspCaptureUserProcessParameters
 */

__int64 __fastcall PsCaptureUserProcessParameters(_QWORD *a1, unsigned int *a2)
{
  PESILO CurrentServerSilo; // rax

  CurrentServerSilo = PsGetCurrentServerSilo();
  return PspCaptureUserProcessParameters(a1, a2, 0LL, 3, (__int64)CurrentServerSilo);
}
