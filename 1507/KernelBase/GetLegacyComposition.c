/*
 * XREFs of GetLegacyComposition @ 0x18005537C
 * Callers:
 *     WideCharToMultiByte @ 0x180017EE0 (WideCharToMultiByte.c)
 * Callees:
 *     SetLastError_0 @ 0x180017390 (SetLastError_0.c)
 */

__int64 __fastcall GetLegacyComposition(unsigned __int16 *a1, int a2, _QWORD *a3)
{
  int v4; // edi
  _WORD *Heap; // rax
  _WORD *v7; // r9
  unsigned __int16 *v8; // r8
  unsigned __int16 v9; // bp
  int v10; // r10d
  unsigned __int16 v11; // bx
  int v12; // r11d
  int v13; // eax
  bool v14; // cf
  unsigned __int16 v15; // ax

  v4 = a2;
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * a2);
  *a3 = Heap;
  v7 = Heap;
  if ( Heap )
  {
    v8 = Heap;
    while ( v4 > 1 )
    {
      v9 = a1[1];
      v10 = 0;
      v11 = *a1;
      v12 = 701;
      while ( 1 )
      {
        v13 = (v12 + v10) / 2;
        v14 = v11 < LegacyCompositionTable[3 * v13 + 1];
        if ( v11 == LegacyCompositionTable[3 * v13 + 1] )
        {
          v14 = v9 < LegacyCompositionTable[3 * v13 + 2];
          if ( v9 == LegacyCompositionTable[3 * v13 + 2] )
            break;
        }
        if ( v14 )
          v12 = v13 - 1;
        else
          v10 = v13 + 1;
        if ( v10 > v12 )
        {
          v15 = 0;
          goto LABEL_9;
        }
      }
      v15 = LegacyCompositionTable[3 * v13];
LABEL_9:
      if ( v15 )
      {
        *v8 = v15;
        a1 += 2;
        ++v8;
        v4 -= 2;
      }
      else
      {
        *v8 = v11;
        ++a1;
        ++v8;
        --v4;
      }
    }
    if ( v4 > 0 )
      *v8++ = *a1;
    return (unsigned int)(v8 - v7);
  }
  else
  {
    SetLastError_0(0xEu);
    return 0xFFFFFFFFLL;
  }
}
