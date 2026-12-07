/*
 * XREFs of ?AnyEvictionPending@VIDMM_PHYSICAL_ADAPTER_LEGACY@@UEBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall VIDMM_PHYSICAL_ADAPTER_LEGACY::AnyEvictionPending(VIDMM_PHYSICAL_ADAPTER_LEGACY **this)
{
  return this[222] != (VIDMM_PHYSICAL_ADAPTER_LEGACY *)(this + 222)
      || this[224] != (VIDMM_PHYSICAL_ADAPTER_LEGACY *)(this + 224);
}
