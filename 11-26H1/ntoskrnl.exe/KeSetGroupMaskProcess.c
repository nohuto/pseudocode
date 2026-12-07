/*
 * XREFs of KeSetGroupMaskProcess
 * Callers:
 *     KeInitializeProcess
 * Callees:
 *     <none>
 */

void __fastcall KeSetGroupMaskProcess(__int64 a1, _OWORD *a2)
{
  *(_OWORD *)(a1 + 152) = *a2;
}
