/*
 * XREFs of MiGetSinglePageToZero
 * Callers:
 *     MiBackgroundZeroNodePages
 *     MiGetBackgroundHugePageToZero
 * Callees:
 *     MiAssignDefaultChannel
 *     MiGetBestPageToZero
 */

__int64 __fastcall MiGetSinglePageToZero(__int64 a1, __int64 a2, volatile signed __int32 *a3, int a4)
{
  __int64 v7; // rdx
  __int64 v8; // r10
  unsigned __int8 v9; // al
  __int64 v10; // r9
  char v11; // r10
  int v12; // ebp
  unsigned int v13; // edi
  int i; // r14d
  unsigned int v15; // ebx
  unsigned __int8 j; // si
  unsigned __int8 v17; // al
  __int64 result; // rax

  v7 = (unsigned __int128)((a2 - *(_QWORD *)(*(_QWORD *)(a2 + 13896) + 16LL)) * (__int128)0x4A7904A7904A7905LL) >> 64;
  v8 = ((unsigned __int64)v7 >> 63) + (v7 >> 14);
  if ( (_DWORD)v8 == -1 )
  {
    LODWORD(v8) = *(_DWORD *)(KiProcessorBlock[KeGetCurrentThread()->IdealProcessor] + 34772);
  }
  v9 = MiAssignDefaultChannel(v8);
  v12 = 1;
  v13 = ((2 * (v11 & 0x3F | ((a4 & 3 | 4) << 7))) | v9 & 1) << 8;
  while ( 1 )
  {
    while ( 1 )
    {
      v13 = v13 & 0xFFF3FFFF | (v12 << 18);
      for ( i = 0; i <= 1; ++i )
      {
        v13 ^= ((unsigned __int16)((_WORD)i << 15) ^ (unsigned __int16)v13) & 0x8000;
        v15 = v13 ^ (unsigned __int8)(_InterlockedExchangeAdd(a3, 1u) ^ v13);
        for ( j = 0; j < (unsigned __int8)byte_140E2DAD8; ++j )
        {
          if ( j == 2 )
          {
            v17 = MiAssignDefaultChannel((v15 >> 9) & 0x3F);
          }
          else
          {
            v17 = j;
          }
          v15 ^= ((unsigned __int16)(v17 << 8) ^ (unsigned __int16)v15) & 0x100;
          result = MiGetBestPageToZero(v10, a2, v15);
          if ( result )
          {
            return result;
          }
          v10 = a1;
        }
        if ( a4 == 3 )
        {
          break;
        }
      }
      if ( v12 != 1 )
      {
        break;
      }
      v12 = 2;
    }
    if ( v12 != 2 )
    {
      break;
    }
    v12 = 0;
  }
  return 0LL;
}
