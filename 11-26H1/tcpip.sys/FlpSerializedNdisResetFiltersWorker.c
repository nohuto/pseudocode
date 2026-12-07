/*
 * XREFs of FlpSerializedNdisResetFiltersWorker
 * Callers:
 *     <none>
 * Callees:
 *     FlpNdisRequestUnderReference
 */

__int64 __fastcall FlpSerializedNdisResetFiltersWorker(__int64 a1)
{
  int v1; // r9d
  int v4; // [rsp+50h] [rbp+8h] BYREF

  v1 = *(_DWORD *)(a1 + 940);
  v4 = 0;
  if ( v1 )
  {
    FlpNdisRequestUnderReference(a1, 0, 1u, v1, 0LL, 0, 0LL);
  }
  return FlpNdisRequestUnderReference(a1, 0, 1u, 65806, (__int64)&v4, 4, 0LL);
}
