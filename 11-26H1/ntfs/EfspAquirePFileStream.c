/*
 * XREFs of EfspAquirePFileStream @ 0x1401F036C
 * Callers:
 *     EfspConstructNewPfileHeader @ 0x1400341B0 (EfspConstructNewPfileHeader.c)
 *     EfsSetEfsStreamInfo @ 0x140119290 (EfsSetEfsStreamInfo.c)
 *     EfspGetEfsStreamForWrite @ 0x1401F03AC (EfspGetEfsStreamForWrite.c)
 * Callees:
 *     EfspTraceLogAssert @ 0x1401F3538 (EfspTraceLogAssert.c)
 */

__int64 __fastcall EfspAquirePFileStream(_DWORD *a1, _QWORD *a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( *a1 < 0x5Au )
  {
    v2 = -1073739509;
    EfspTraceLogAssert(a1, 6LL, 4522LL, 3221227787LL);
  }
  else
  {
    *a2 = a1 + 8;
  }
  return v2;
}
