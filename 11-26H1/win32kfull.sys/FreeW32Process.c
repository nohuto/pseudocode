/*
 * XREFs of FreeW32Process
 * Callers:
 *     GreSystemProcessCallout
 *     W32pProcessCallout
 * Callees:
 *     <none>
 */

__int64 __fastcall FreeW32Process(__int64 a1, unsigned int a2)
{
  vMarkFreeW32Process();
  return DereferenceW32ProcessEx(a1, a2);
}
