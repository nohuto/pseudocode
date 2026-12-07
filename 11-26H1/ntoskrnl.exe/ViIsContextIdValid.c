/*
 * XREFs of ViIsContextIdValid
 * Callers:
 *     VfInsertContext
 *     VfQueryDeviceContext
 *     VfQueryDriverContext
 *     VfQueryIrpContext
 *     VfRemoveContext
 * Callees:
 *     <none>
 */

bool __fastcall ViIsContextIdValid(int a1, int a2)
{
  return (!a1 || (unsigned int)(a1 - 1) < 2) && a2 < 1;
}
