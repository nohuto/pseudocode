/*
 * XREFs of UcxEndpointStateEntryFunc_OkToResetControllerAndPauseSM2 @ 0x140014CD0
 * Callers:
 *     <none>
 * Callees:
 *     Endpoint_OkToResetController @ 0x140011D30 (Endpoint_OkToResetController.c)
 */

__int64 __fastcall UcxEndpointStateEntryFunc_OkToResetControllerAndPauseSM2(__int64 a1)
{
  *(_BYTE *)(a1 + 675) = 1;
  Endpoint_OkToResetController(a1);
  return 3957325856LL;
}
