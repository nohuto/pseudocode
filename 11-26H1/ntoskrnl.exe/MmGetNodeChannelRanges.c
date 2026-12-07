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
  __int64 v6; // rcx
  int CurrentProcessorColor; // eax
  _DWORD *PoolMm; // rax
  _DWORD *v9; // rdi
  unsigned int v10; // esi
  __int64 result; // rax
  __int64 *v12; // r9
  char *v13; // r8
  unsigned int v14; // r11d
  unsigned int *i; // r10
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rdx

  v4 = (unsigned int *)MiReferencePageRuns(&MiSystemPartition, 1u);
  v5 = 32LL * (*v4 - 1) + 48;
  CurrentProcessorColor = MmGetCurrentProcessorColor(v6);
  PoolMm = ExAllocatePoolMm(64LL, v5, 1750101325LL, CurrentProcessorColor | 0x80000000);
  v9 = PoolMm;
  if ( PoolMm )
  {
    v12 = (__int64 *)(v4 + 4);
    *(_QWORD *)PoolMm = *v4;
    v13 = (char *)(PoolMm + 4);
    v10 = 0;
    PoolMm[2] = (unsigned __int16)KeNumberNodes;
    v14 = 0;
    PoolMm[3] = (unsigned __int8)byte_140E2DAD8;
    for ( i = &v4[4 * *v4 + 4];
          v14 < *v4;
          *((_QWORD *)v13 - 1) = *(_BYTE *)(v18 + qword_140E38090 + 56320 * v17 + 14149) == 1 )
    {
      v16 = *v12;
      v12 += 2;
      *((_QWORD *)v13 + 1) = v16;
      *((_QWORD *)v13 + 2) = *(v12 - 1);
      v17 = *i;
      i += 2;
      *(_DWORD *)v13 = v17;
      v13 += 32;
      v18 = *((unsigned __int8 *)i - 4);
      *((_DWORD *)v13 - 7) = v18;
      ++v14;
    }
  }
  else
  {
    v10 = -1073741670;
  }
  MiDereferencePageRuns((__int64)v4);
  *a1 = v9;
  result = v10;
  *a2 = v5;
  return result;
}
