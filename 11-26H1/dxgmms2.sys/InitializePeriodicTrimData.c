/*
 * XREFs of ?InitializePeriodicTrimData@@YAXPEAUVIDMM_PERIODIC_TRIM_DATA@@@Z
 * Callers:
 *     ??0VIDMM_GLOBAL@@QEAA@XZ
 * Callees:
 *     ?VidMmiQuerySystemTime@@YA_JXZ
 */

void __fastcall InitializePeriodicTrimData(struct VIDMM_PERIODIC_TRIM_DATA *a1)
{
  *((_QWORD *)a1 + 1) = a1;
  *(_QWORD *)a1 = a1;
  *((_QWORD *)a1 + 2) = VidMmiQuerySystemTime();
  *((_QWORD *)a1 + 3) = 0LL;
}
