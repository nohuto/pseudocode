/*
 * XREFs of RaspLoadGlyphData
 * Callers:
 *     RaspGetCompositeGlyphList
 *     RaspGetUnscaledGlyphData
 * Callees:
 *     FioFwReadUshortAtOffset
 *     memset_0
 *     RaspAllocateMemory
 *     RaspInitializeGlyphData
 *     RaspLoadCompositeGlyphData
 */

__int64 __fastcall RaspLoadGlyphData(__int64 a1, int a2, _WORD *a3, __int64 *a4, __int64 *a5)
{
  int v9; // ecx
  char *Memory; // rax
  char *v11; // rbx
  __int16 v13; // [rsp+50h] [rbp+8h] BYREF

  if ( !a1 )
  {
    return 3221225473LL;
  }
  v9 = *(_DWORD *)(a1 + 60);
  if ( !v9 )
  {
    return 3221225473LL;
  }
  if ( a2 == -1 )
  {
    Memory = (char *)RaspAllocateMemory(0x52uLL, a5);
    v11 = Memory;
    if ( Memory )
    {
      memset_0(Memory, 0, 0x52uLL);
      *a4 = (__int64)v11;
      *(_QWORD *)(v11 + 50) = v11 + 66;
      *(_QWORD *)(v11 + 58) = v11 + 74;
      return 0LL;
    }
    else
    {
      return 3221225626LL;
    }
  }
  else
  {
    v13 = 0;
    FioFwReadUshortAtOffset(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 16LL), v9 + a2, &v13);
    if ( v13 >= 0 )
    {
      return RaspInitializeGlyphData(a1, a2, a4, a5);
    }
    else
    {
      return RaspLoadCompositeGlyphData(a1, a2, a3, a4, a5);
    }
  }
}
