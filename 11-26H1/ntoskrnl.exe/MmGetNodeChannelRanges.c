/*
 * XREFs of MmGetNodeChannelRanges
 * Callers:
 *     ExpQueryMemoryTopologyInformation
 * Callees:
 *     ExAllocatePoolMm
 *     MiDereferencePageRuns
 *     MiReferencePageRuns
 *     MmGetCurrentProcessorColor
 */

__int64 __fastcall MmGetNodeChannelRanges(_QWORD *a1, __int64 *a2)
{
  unsigned int *v4; // rbx
  __int64 v5; // rbp
  int CurrentProcessorColor; // eax
  _DWORD *PoolMm; // rax
  _DWORD *v8; // rdi
  unsigned int v9; // esi
  __int64 result; // rax
  __int64 *v11; // r9
  char *v12; // r8
  unsigned int v13; // r11d
  unsigned int *i; // r10
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rdx

  v4 = (unsigned int *)MiReferencePageRuns(&MiSystemPartition, 1u);
  v5 = 32LL * (*v4 - 1) + 48;
  CurrentProcessorColor = MmGetCurrentProcessorColor();
  PoolMm = ExAllocatePoolMm(64LL, v5, 1750101325LL, CurrentProcessorColor | 0x80000000);
  v8 = PoolMm;
  if ( PoolMm )
  {
    v11 = (__int64 *)(v4 + 4);
    *(_QWORD *)PoolMm = *v4;
    v12 = (char *)(PoolMm + 4);
    v9 = 0;
    PoolMm[2] = (unsigned __int16)KeNumberNodes;
    v13 = 0;
    PoolMm[3] = (unsigned __int8)byte_140E2DAD8;
    for ( i = &v4[4 * *v4 + 4];
          v13 < *v4;
          *((_QWORD *)v12 - 1) = *(_BYTE *)(v17 + qword_140E38090 + 56320 * v16 + 14149) == 1 )
    {
      v15 = *v11;
      v11 += 2;
      *((_QWORD *)v12 + 1) = v15;
      *((_QWORD *)v12 + 2) = *(v11 - 1);
      v16 = *i;
      i += 2;
      *(_DWORD *)v12 = v16;
      v12 += 32;
      v17 = *((unsigned __int8 *)i - 4);
      *((_DWORD *)v12 - 7) = v17;
      ++v13;
    }
  }
  else
  {
    v9 = -1073741670;
  }
  MiDereferencePageRuns((__int64)v4);
  *a1 = v8;
  result = v9;
  *a2 = v5;
  return result;
}
