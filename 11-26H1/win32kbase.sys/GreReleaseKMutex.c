/*
 * XREFs of ?GreReleaseKMutex@@YAX_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall GreReleaseKMutex(_KMUTANT *a1)
{
  KeReleaseMutex(a1, 0);
}
