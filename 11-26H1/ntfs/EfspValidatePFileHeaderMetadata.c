/*
 * XREFs of EfspValidatePFileHeaderMetadata @ 0x1401F17D4
 * Callers:
 *     EfspGetSetPFileInfo @ 0x1401F36F8 (EfspGetSetPFileInfo.c)
 * Callees:
 *     EfspTraceLogAssert @ 0x1401F3538 (EfspTraceLogAssert.c)
 */

__int64 __fastcall EfspValidatePFileHeaderMetadata(__int64 a1, unsigned int a2)
{
  unsigned int v2; // eax
  unsigned int v3; // r8d
  __int64 v4; // rcx
  unsigned int v5; // ebx

  v2 = *(_DWORD *)(a1 + 32);
  v3 = *(_DWORD *)(a1 + 36);
  v4 = v2 + v3;
  if ( (unsigned int)v4 < v2 )
  {
    EfspTraceLogAssert(v4, 6LL, 4953LL, 3221225621LL);
    return (unsigned int)-1073739509;
  }
  else
  {
    v5 = 0;
    if ( (unsigned int)v4 > a2 || v3 < 0x20 )
    {
      v5 = -1073739509;
      EfspTraceLogAssert(v4, 6LL, 4960LL, 3221227787LL);
    }
  }
  return v5;
}
