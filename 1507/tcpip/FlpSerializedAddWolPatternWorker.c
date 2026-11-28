/*
 * XREFs of FlpSerializedAddWolPatternWorker @ 0x1C00960D0
 * Callers:
 *     FlpSerializedResetWolPatternWorker @ 0x1C01834B0 (FlpSerializedResetWolPatternWorker.c)
 * Callees:
 *     FlpDereferenceWolProviderInterface @ 0x1C0096144 (FlpDereferenceWolProviderInterface.c)
 *     FlpNdisRequestUnderReference @ 0x1C0097D48 (FlpNdisRequestUnderReference.c)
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
                1,
                -50265846,
                v2 + 20,
                *(_DWORD *)(v2 + 192)
              + ((unsigned int)(((unsigned __int64)*(unsigned int *)(v2 + 192) + 31) >> 3) & 0xFC)
              + 196,
                0LL) >= 0 )
      *(_BYTE *)(v2 + 16) = 1;
    FlpDereferenceWolProviderInterface(a1);
  }
}
