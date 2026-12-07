/*
 * XREFs of HalpAllocateNumaConfigData
 * Callers:
 *     HalpInitializeConfigurationFromMadt
 *     HalpNumaInitializeStaticConfiguration
 * Callees:
 *     HalpMmAllocateMemoryInternal
 *     memset_0
 */

unsigned __int64 __fastcall HalpAllocateNumaConfigData(int a1, int a2, unsigned int a3, int a4)
{
  __int64 v4; // r13
  __int64 v5; // r12
  int v6; // ebx
  unsigned int v7; // esi
  unsigned int v9; // ebp
  int v10; // r10d
  unsigned int v11; // edi
  unsigned __int64 result; // rax
  __int64 v13; // r14
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rcx
  unsigned __int64 v22; // rcx

  v4 = (unsigned int)(4 * a2);
  v5 = (unsigned int)(4 * a1);
  v6 = a4;
  v7 = a3;
  v9 = 2 * a1 * a1;
  v10 = (v5
       + ((v5
         + ((v5 + ((v4 + ((v4 + ((v4 + 79) & 0xFFFFFFF8 | 7)) & 0xFFFFFFF8 | 7)) & 0xFFFFFFF8 | 7)) & 0xFFFFFFF8 | 7)) & 0xFFFFFFF8 | 7)) & 0xFFFFFFF8;
  if ( a3 )
  {
    v7 = a3 + 1;
    v11 = ((v9 + (v10 | 7)) & 0xFFFFFFF8) + 16 * a3 + 16;
  }
  else
  {
    v11 = v10 + v9;
  }
  if ( a4 )
  {
    v6 = a4 + 1;
    v11 = ((v11 + 7) & 0xFFFFFFF8) + 16 * a4 + 16;
  }
  result = HalpMmAllocateMemoryInternal(v11, 1u);
  v13 = result;
  if ( result )
  {
    memset_0((void *)result, 0, v11);
    v14 = (v13 + 79) & 0xFFFFFFFFFFFFFFF8uLL;
    HalpNumaConfig = v13;
    *(_QWORD *)v13 = v14;
    *(_DWORD *)(v13 + 64) = a1;
    v15 = ((v14 | 7) + v4) & 0xFFFFFFFFFFFFFFF8uLL;
    *(_QWORD *)(v13 + 8) = v15;
    v16 = ((v15 | 7) + v4) & 0xFFFFFFFFFFFFFFF8uLL;
    *(_QWORD *)(v13 + 16) = v16;
    v17 = ((v16 | 7) + v4) & 0xFFFFFFFFFFFFFFF8uLL;
    *(_QWORD *)(v13 + 24) = v17;
    v18 = ((unsigned int)v5 + (v17 | 7)) & 0xFFFFFFFFFFFFFFF8uLL;
    *(_DWORD *)(v13 + 68) = a2;
    *(_QWORD *)(v13 + 32) = v18;
    v19 = (v5 + (v18 | 7)) & 0xFFFFFFFFFFFFFFF8uLL;
    *(_QWORD *)(v13 + 40) = v19;
    v20 = v5 + (v19 | 7);
    v21 = v9;
    result = v20 & 0xFFFFFFFFFFFFFFF8uLL;
    *(_QWORD *)(v13 + 48) = result;
    if ( v7 )
    {
      result = (v9 + (result | 7)) & 0xFFFFFFFFFFFFFFF8uLL;
      HalpNumaMemoryRanges = (void *)result;
      v21 = 16LL * v7;
    }
    v22 = result + v21;
    if ( v6 )
    {
      HalpChannelMemoryRangeCount = v6;
      result = (v22 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
      HalpChannelMemoryRanges = (void *)result;
    }
  }
  return result;
}
