/*
 * XREFs of ??1VIDMM_PROCESS_PHYSICAL_ADAPTER_INFO@@QEAA@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ??_EVIDMM_PROCESS_COMMITMENT_INFO@@QEAAPEAXI@Z
 */

void __fastcall VIDMM_PROCESS_PHYSICAL_ADAPTER_INFO::~VIDMM_PROCESS_PHYSICAL_ADAPTER_INFO(
        VIDMM_PROCESS_COMMITMENT_INFO **this)
{
  VIDMM_PROCESS_COMMITMENT_INFO *v2; // rcx

  v2 = *this;
  if ( v2 )
  {
    VIDMM_PROCESS_COMMITMENT_INFO::`vector deleting destructor'(v2);
  }
  *this = 0LL;
}
