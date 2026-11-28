/*
 * XREFs of ?QueryInterface@CImmersiveWindowFactory@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180383A10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveWindowFactory::QueryInterface(
        __int64 a1,
        const struct _GUID *a2,
        CImmersiveWindowFactory **a3)
{
  return CImmersiveWindowFactory::QueryInterface((CImmersiveWindowFactory *)(a1 - 72), a2, a3);
}
