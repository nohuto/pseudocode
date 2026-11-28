/*
 * XREFs of RtlULongLongMult @ 0x14000B4AC
 * Callers:
 *     ?PmIoctlPassThroughQuerySectorWriteAta@@YAJPEAU_IRP@@PEAEPEA_JPEA_K@Z @ 0x14001F238 (-PmIoctlPassThroughQuerySectorWriteAta@@YAJPEAU_IRP@@PEAEPEA_JPEA_K@Z.c)
 *     ?PmIoctlPassThroughQuerySectorWriteScsi@@YAJPEAU_IRP@@EPEAEPEA_JPEA_K@Z @ 0x14001F518 (-PmIoctlPassThroughQuerySectorWriteScsi@@YAJPEAU_IRP@@EPEAEPEA_JPEA_K@Z.c)
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlULongLongMult(ULONGLONG ullMultiplicand, ULONGLONG ullMultiplier, ULONGLONG *pullResult)
{
  ULONGLONG v4; // rcx
  NTSTATUS result; // eax

  v4 = ullMultiplicand * ullMultiplier;
  if ( is_mul_ok(ullMultiplicand, ullMultiplier) )
  {
    result = 0;
  }
  else
  {
    result = -1073741675;
    v4 = -1LL;
  }
  *pullResult = v4;
  return result;
}
