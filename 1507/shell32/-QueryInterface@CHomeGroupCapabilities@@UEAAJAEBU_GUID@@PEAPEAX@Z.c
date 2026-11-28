/*
 * XREFs of ?QueryInterface@CHomeGroupCapabilities@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803924B0
 * Callers:
 *     ?QueryInterface@CHomeGroupCapabilities@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016D720 (-QueryInterface@CHomeGroupCapabilities@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHomeGroupCapabilities@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016D730 (-QueryInterface@CHomeGroupCapabilities@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CHomeGroupCapabilities::QueryInterface(
        CHomeGroupCapabilities *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &`CHomeGroupCapabilities::QueryInterface'::`2'::qit, a2, a3);
}
