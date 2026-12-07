/*
 * XREFs of IovValidateDeviceObject
 * Callers:
 *     IovCallDriver
 *     IovStatelessIoCallDriverRules
 * Callees:
 *     <none>
 */

bool __fastcall IovValidateDeviceObject(__int64 a1)
{
  return a1 && *(_WORD *)a1 == 3 && *(_QWORD *)(a1 + 8) != 0LL;
}
