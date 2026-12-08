/*
 * XREFs of KeSetAffinityThread
 * Callers:
 *     <none>
 * Callees:
 *     KiSetLegacyAffinityThread
 */

__int64 __fastcall KeSetAffinityThread(__int64 a1, __int64 a2)
{
  return KiSetLegacyAffinityThread((PETHREAD)a1, a2);
}
