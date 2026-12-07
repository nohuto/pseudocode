/*
 * XREFs of MiMirrorBrownPhasePartition
 * Callers:
 *     MiMirrorBrownPhase
 * Callees:
 *     MiActOnMirrorBitmap
 *     MiEmptyAllWorkingSets
 *     MiWalkAllBitmapRanges
 *     MiWalkPagesOnLists
 */

__int64 __fastcall MiMirrorBrownPhasePartition(__int64 a1, __int64 a2)
{
  int v4; // ebp
  int i; // esi
  int j; // edi
  __int64 v7; // r9
  int v8; // eax
  int v9; // eax
  __int64 result; // rax
  int v11; // eax
  __int64 v12; // [rsp+30h] [rbp-48h] BYREF
  int v13; // [rsp+38h] [rbp-40h]
  int v14; // [rsp+3Ch] [rbp-3Ch]
  unsigned __int64 v15; // [rsp+40h] [rbp-38h]
  __int64 v16; // [rsp+48h] [rbp-30h]

  v4 = (*(_DWORD *)(a1 + 8) & 0xA) == 0;
  for ( i = 0; ; ++i )
  {
    for ( j = 0; j < 2; ++j )
    {
      MiActOnMirrorBitmap(j, 0, 2);
    }
    if ( i == v4 )
    {
      v11 = *(_DWORD *)(a1 + 64);
      if ( (v11 & 1) == 0 )
      {
        *(_DWORD *)(a1 + 64) = v11 | 1;
        _InterlockedIncrement(&dword_140E36398);
      }
    }
    v8 = *(_DWORD *)(a1 + 8);
    if ( (v8 & 0x400) != 0 || (v8 & 4) != 0 )
    {
      v9 = *(_DWORD *)(a1 + 12);
    }
    else
    {
      if ( (v8 & 0x10) == 0 )
      {
        MiEmptyAllWorkingSets(a2);
      }
      v9 = 0;
    }
    MiWalkPagesOnLists(a1, a2, *(_DWORD *)(a1 + 16), v7, v9);
    v12 = *(_QWORD *)a1;
    v13 = *(_DWORD *)(a1 + 8);
    v14 = 0;
    v15 = 0LL;
    v16 = 0LL;
    result = MiWalkAllBitmapRanges(&qword_140E2F0B8, (__int64)MiWriteBrownPages, (__int64)&v12);
    if ( (int)result < 0 || (*(_DWORD *)(a1 + 64) & 1) != 0 || v15 < 0x400 )
    {
      break;
    }
  }
  return result;
}
