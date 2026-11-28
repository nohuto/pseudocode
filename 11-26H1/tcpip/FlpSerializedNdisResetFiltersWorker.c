/*
 * XREFs of FlpSerializedNdisResetFiltersWorker @ 0x140104890
 * Callers:
 *     <none>
 * Callees:
 *     FlpNdisRequestUnderReference @ 0x14010682C (FlpNdisRequestUnderReference.c)
 */

__int64 __fastcall FlpSerializedNdisResetFiltersWorker(__int64 a1)
{
  int v1; // r9d
  int v2; // ebx
  int v4; // [rsp+50h] [rbp+8h] BYREF

  v1 = *(_DWORD *)(a1 + 940);
  v2 = a1;
  v4 = 0;
  if ( v1 )
    FlpNdisRequestUnderReference(a1, 0, 1, v1, 0LL, 0, 0LL);
  return FlpNdisRequestUnderReference(v2, 0, 1, 65806, (__int64)&v4, 4, 0LL);
}
