/*
 * XREFs of MiTracingEnabledCallback
 * Callers:
 *     <none>
 * Callees:
 *     MiLogHotPatchRundown
 */

void __fastcall MiTracingEnabledCallback(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  if ( (unsigned int)(a2 - 1) <= 1 && ((unsigned __int8)a4 & 0x20) != 0 )
  {
    MiLogHotPatchRundown(a1, a2, a3, a4);
  }
}
