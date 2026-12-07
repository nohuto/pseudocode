/*
 * XREFs of KiInitializeCpuPartitionLogPerProcessorBuffer
 * Callers:
 *     KiTraceCpuPartitionRundown
 * Callees:
 *     KeQueryMaximumProcessorCountEx
 *     memset_0
 */

ULONG __fastcall KiInitializeCpuPartitionLogPerProcessorBuffer(unsigned __int64 a1, size_t a2, unsigned __int16 a3)
{
  __int64 v4; // r12
  ULONG result; // eax
  __int64 v6; // r13
  unsigned int v7; // r15d
  unsigned int v8; // ebp
  __int64 v9; // rsi
  unsigned int v10; // ebp
  unsigned int v11; // ecx
  __int64 v12; // rbx
  _QWORD *v13; // rdi
  __int64 v14; // [rsp+30h] [rbp-48h]

  v4 = a3;
  result = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v6 = 0LL;
  v7 = result;
  if ( result )
  {
    v8 = a1;
    v9 = (a1 >> 4) & 0x1FF;
    v10 = (v8 >> 13) & 0x3FFFF;
    v14 = 8 * (v9 + 2 * v4);
    do
    {
      _BitScanReverse(&v11, v10);
      v12 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(ExSaPageArrays + 8 * v6) + 8LL * (v11 - 2))
                      + 8LL * (v10 ^ (1 << v11))
                      + 8);
      v13 = (_QWORD *)(v12 + 8 * v9);
      memset_0(v13, 0, a2);
      *((_WORD *)v13 + 16) = v4;
      *v13 = v13 + 5;
      v6 = (unsigned int)(v6 + 1);
      v13[1] = v12 + 8 * (v9 + v4 + 6);
      v13[2] = v12 + v14 + 48;
      v13[3] = v12 + v14 + 16LL * (unsigned int)(2 * v4 + 4) + 48;
      result = 2 * v4 + 4;
      *((_WORD *)v13 + 17) = 2 * v4 + 4;
    }
    while ( (unsigned int)v6 < v7 );
  }
  return result;
}
