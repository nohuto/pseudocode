/*
 * XREFs of EfsCleanup @ 0x140239040
 * Callers:
 *     EfsDeleteContextOnError @ 0x140118A10 (EfsDeleteContextOnError.c)
 *     SetEfsData @ 0x1401F3A34 (SetEfsData.c)
 * Callees:
 *     EfspDevCryptoSetup @ 0x140033770 (EfspDevCryptoSetup.c)
 *     EfspTraceLogAssert @ 0x1401F3538 (EfspTraceLogAssert.c)
 *     FreeContextDataBlock @ 0x1402390A0 (FreeContextDataBlock.c)
 */

__int64 __fastcall EfsCleanup(_QWORD *a1, char a2, _DEVICE_OBJECT *a3)
{
  __int64 result; // rax

  if ( *a1 )
    result = FreeContextDataBlock(a1);
  if ( a2 )
  {
    if ( !a3 )
      EfspTraceLogAssert((__int64)a1, 5, 2649LL, -1073741823);
    return EfspDevCryptoSetup(a3, 1);
  }
  return result;
}
