/*
 * XREFs of ?QueryInterface@CProperTreeModule@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802BFE80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CProperTreeModule::QueryInterface(__int64 a1, IID *a2, void **a3)
{
  return CFrameModule::QueryInterface((CFrameModule *)(a1 - 224), a2, a3);
}
