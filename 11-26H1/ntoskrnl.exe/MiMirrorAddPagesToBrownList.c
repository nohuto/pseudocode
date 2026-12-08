/*
 * XREFs of MiMirrorAddPagesToBrownList
 * Callers:
 *     MiMirrorHugeRangeZeroFreeListsCallback
 *     MiMirrorZeroFreeListsCallback
 *     MiWalkPagesOnLists
 * Callees:
 *     RtlSetBitsEx
 */

unsigned __int64 __fastcall MiMirrorAddPagesToBrownList(int a1, unsigned __int64 a2, unsigned __int64 a3)
{
  __int64 v3; // rbx
  unsigned __int64 v4; // rdi
  unsigned __int64 v6; // r9
  volatile signed __int32 *v7; // r8
  unsigned __int64 result; // rax
  int v9; // esi

  v3 = 32LL * a1;
  v4 = a3;
  RtlSetBitsEx((_RTL_BITMAP_EX *)((char *)&MiState + v3 + 10104), a2, a3);
  v6 = a2 & 0x1F;
  v7 = (volatile signed __int32 *)(*(_QWORD *)((char *)&MiState + v3 + 10128) + 4 * (a2 >> 5));
  result = v6 + v4;
  if ( v6 + v4 <= 0x20 )
  {
    if ( v4 == 32 )
    {
      *v7 = 0;
      return result;
    }
    result = (unsigned int)~(((1 << v4) - 1) << v6);
    goto LABEL_4;
  }
  if ( (a2 & 0x1F) != 0 )
  {
    v9 = a2 & 0x1F;
    result = (unsigned int)~(((1 << (32 - v9)) - 1) << v6);
    _InterlockedAnd(v7, result);
    v4 -= (unsigned int)(32 - v9);
    ++v7;
  }
  while ( v4 >= 0x20 )
  {
    *v7++ = 0;
    v4 -= 32LL;
  }
  if ( v4 )
  {
    result = (unsigned int)(-1 << v4);
LABEL_4:
    _InterlockedAnd(v7, result);
  }
  return result;
}
