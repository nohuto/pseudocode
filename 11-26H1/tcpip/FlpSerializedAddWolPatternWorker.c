/*
 * XREFs of FlpSerializedAddWolPatternWorker @ 0x140108370
 * Callers:
 *     FlpSerializedResetWolPatternWorker @ 0x1401ABB20 (FlpSerializedResetWolPatternWorker.c)
 * Callees:
 *     FlpNdisRequestUnderReference @ 0x14010682C (FlpNdisRequestUnderReference.c)
 *     FlpDereferenceWolProviderInterface @ 0x1401069B0 (FlpDereferenceWolProviderInterface.c)
 */

void __fastcall FlpSerializedAddWolPatternWorker(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx

  v2 = *(_QWORD *)(a2 + 40);
  if ( !*(_BYTE *)(v2 + 16) )
  {
    if ( (int)FlpNdisRequestUnderReference(
                a1,
                0,
                1u,
                -50265846,
                v2 + 20,
                *(_DWORD *)(v2 + 192)
              + 196
              + ((unsigned int)(((unsigned __int64)*(unsigned int *)(v2 + 192) + 31) >> 3) & 0xFFFFFFFC),
                0LL) >= 0 )
      *(_BYTE *)(v2 + 16) = 1;
    FlpDereferenceWolProviderInterface(a1);
  }
}
