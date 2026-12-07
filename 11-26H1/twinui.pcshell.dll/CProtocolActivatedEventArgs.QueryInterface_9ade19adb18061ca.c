/*
 * XREFs of ?QueryInterface@CProtocolActivatedEventArgs@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CProtocolActivatedEventArgs@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall CProtocolActivatedEventArgs::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CProtocolActivatedEventArgs::QueryInterface((CProtocolActivatedEventArgs *)(a1 - 32), a2, a3);
}
