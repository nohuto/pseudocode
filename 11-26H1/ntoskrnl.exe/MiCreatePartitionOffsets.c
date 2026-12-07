/*
 * XREFs of MiCreatePartitionOffsets
 * Callers:
 *     MiCreatePfnDatabase
 *     MmCreatePartition
 * Callees:
 *     MiComputePartitionHugeIoSpaceSize
 *     MiFreeCachedKernelShadowStackEntryCount
 */

__int64 __fastcall MiCreatePartitionOffsets(_QWORD *a1, __int64 a2)
{
  __int64 v2; // r11
  int v5; // ecx
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // r10
  __int64 v8; // rbx
  unsigned __int64 v9; // rdx
  unsigned int v10; // r10d
  __int64 v11; // r11
  int v12; // ecx
  int v13; // ecx
  __int64 v14; // r10
  unsigned __int64 v15; // rax
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rdx
  __int64 v19; // r10
  unsigned __int64 v20; // rdx
  __int64 v21; // rax
  __int64 v22; // rdx

  v2 = (unsigned __int16)KeNumberNodes;
  v5 = dword_140E2DB4C * (unsigned __int16)KeNumberNodes;
  if ( a1 )
  {
    a1[939] = a2;
  }
  v6 = (8LL * (unsigned int)(3 * v5) + 15) & 0xFFFFFFFFFFFFFFF0uLL;
  if ( a1 )
  {
    a1[2094] = v6 + a2;
  }
  v7 = (v6 + 16LL * (unsigned int)(2 * v5) + 63) & 0xFFFFFFFFFFFFFFC0uLL;
  if ( a1 )
  {
    a1[2] = v7 + a2;
  }
  v8 = v2;
  v9 = v7 + 56320 * v2;
  if ( a1 )
  {
    a1[2093] = v9 + a2;
  }
  v10 = dword_140E2EEA0;
  if ( !dword_140E2EEA0 )
  {
    v11 = 0LL;
    do
    {
      v12 = 6;
      if ( (_DWORD)v11 != 3 )
      {
        v12 = 12;
      }
      v13 = dword_140E2DB40[v11] * v12;
      v11 = (unsigned int)(v11 + 1);
      v10 += (unsigned __int8)byte_140E2DAD8 * v13;
    }
    while ( (unsigned int)v11 <= 3 );
    dword_140E2EEA0 = v10;
  }
  v14 = 88 * v8 * v10;
  if ( a1 )
  {
    a1[2130] = a2 + v14 + v9;
  }
  v15 = MiComputePartitionHugeIoSpaceSize();
  v20 = (v19 + v15 + (v18 | 0xF)) & 0xFFFFFFFFFFFFFFF0uLL;
  if ( v16 )
  {
    *(_QWORD *)(v16 + 512) = v20 + v17;
  }
  v21 = MiFreeCachedKernelShadowStackEntryCount();
  return v22 + 32 * v21;
}
