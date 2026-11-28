/*
 * XREFs of EfspAquirePFileStream @ 0x1C01E9058
 * Callers:
 *     EfspConstructNewPfileHeader @ 0x1C004B968 (EfspConstructNewPfileHeader.c)
 *     EfsGetEfsStreamInfo @ 0x1C01E60D0 (EfsGetEfsStreamInfo.c)
 *     EfsSetEfsStreamInfo @ 0x1C01E6580 (EfsSetEfsStreamInfo.c)
 *     EfspGetEfsStreamForWrite @ 0x1C01E92D0 (EfspGetEfsStreamForWrite.c)
 *     EfspGetHeaderType @ 0x1C01E9428 (EfspGetHeaderType.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall EfspAquirePFileStream(_DWORD *a1, _QWORD *a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( *a1 < 0x5Au )
    return 3221227787LL;
  *a2 = a1 + 8;
  return result;
}
