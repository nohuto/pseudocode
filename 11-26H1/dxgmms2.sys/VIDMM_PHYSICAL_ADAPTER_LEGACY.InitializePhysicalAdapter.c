/*
 * XREFs of ?InitializePhysicalAdapter@VIDMM_PHYSICAL_ADAPTER_LEGACY@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     CreatePhysicalAdapterSegments
 */

__int64 __fastcall VIDMM_PHYSICAL_ADAPTER_LEGACY::InitializePhysicalAdapter(VIDMM_PHYSICAL_ADAPTER_LEGACY *this)
{
  return CreatePhysicalAdapterSegments(this);
}
