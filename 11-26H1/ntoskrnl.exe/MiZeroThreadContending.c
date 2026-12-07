/*
 * XREFs of MiZeroThreadContending
 * Callers:
 *     MiFindReductionContendingThread
 *     MiMoveZeroThreadsToOtherCores
 * Callees:
 *     <none>
 */

__int64 __fastcall MiZeroThreadContending(__int64 a1)
{
  int v1; // eax
  unsigned __int64 v3; // r11
  int v4; // eax
  _DWORD *v5; // rdx
  unsigned __int64 v6; // rcx
  int v7; // r9d
  __int64 v8; // r10
  unsigned __int64 v9; // rcx
  __int64 result; // rax
  _QWORD *v11; // rax
  __int64 v12; // r11

  v1 = *(_DWORD *)(a1 + 128);
  if ( (v1 & 1) != 0 && (v1 & 2) == 0 )
  {
    v3 = *(_QWORD *)(a1 + 112);
    v4 = *(unsigned __int16 *)(a1 + 120);
    if ( v3 )
    {
      v5 = *(_DWORD **)(a1 + 80);
      _BitScanForward64(&v6, v3);
      v7 = 0;
      v8 = *((unsigned int *)qword_140F27D28 + (unsigned int)((v4 << 6) + v6));
      v9 = *(_QWORD *)(KiProcessorBlock[v8] + 200) | v3 & *(_QWORD *)(KiProcessorBlock[v8] + 36640);
      while ( v9 )
      {
        v11 = (_QWORD *)KiProcessorBlock[v8];
        v12 = v11[1];
        if ( v12 != v11[3] )
        {
          if ( v12 != *(_QWORD *)(a1 + 72) )
          {
            result = 1LL;
            ++v5[50];
            return result;
          }
          ++v7;
        }
        v9 &= ~v11[25];
        v8 = (unsigned int)(v8 + 1);
      }
      if ( v7 )
      {
        ++v5[51];
      }
      else
      {
        ++v5[49];
      }
    }
  }
  return 0LL;
}
