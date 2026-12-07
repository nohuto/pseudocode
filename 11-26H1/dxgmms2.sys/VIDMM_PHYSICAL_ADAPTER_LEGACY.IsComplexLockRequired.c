/*
 * XREFs of ?IsComplexLockRequired@VIDMM_PHYSICAL_ADAPTER_LEGACY@@UEBA_NPEBUVIDMM_LOCAL_ALLOC@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     IsComplexLockRequired
 */

bool __fastcall VIDMM_PHYSICAL_ADAPTER_LEGACY::IsComplexLockRequired(
        VIDMM_PHYSICAL_ADAPTER_LEGACY *this,
        const struct VIDMM_LOCAL_ALLOC *a2)
{
  return IsComplexLockRequired((__int64)this, (int *)a2);
}
