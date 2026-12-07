/*
 * XREFs of MmCreateKernelStack
 * Callers:
 *     KeAllocateCalloutStackEx
 *     KeInitThread
 *     KeUserModeCallback
 *     KiAllocateProcessorStacks
 *     KiAllocateXStateStack
 *     KiCreateKernelShadowStack
 *     KiEnableOptionalXStateFeatures
 *     KiExpandKernelStackAndCalloutOnStackSegment
 *     PspEnableProcessOptionalXStateFeatures
 *     PspRecheckThreadOptionalXStateFeatures
 * Callees:
 *     memset_0
 *     MiCreateKernelStackFromNodeCache
 *     MiCreateKernelStackFromPrcbCache
 *     MiCreateKernelStackInitialize
 *     MiCreateKernelStackSlow
 *     MiLogKernelStackEvent
 */

__int64 __fastcall MmCreateKernelStack(__int64 a1)
{
  __int64 result; // rax
  char *v3; // rax
  char v4; // al
  unsigned __int64 KernelStackFromNodeCache; // r9
  unsigned int v6; // ecx
  unsigned __int64 v7; // r8
  __int64 v8; // rax
  __int64 v9; // rax
  unsigned int v10; // ecx
  ULONG_PTR v11; // r8
  int v12; // eax
  unsigned int v13; // edx
  __int64 v14; // rdx
  ULONG_PTR v15; // r8
  ULONG_PTR *v16[4]; // [rsp+20h] [rbp-60h] BYREF
  int v17; // [rsp+40h] [rbp-40h]
  unsigned int v18; // [rsp+50h] [rbp-30h]
  unsigned int v19; // [rsp+54h] [rbp-2Ch]
  int v20; // [rsp+5Ch] [rbp-24h]
  char *v21; // [rsp+68h] [rbp-18h]
  __int64 v22; // [rsp+70h] [rbp-10h]
  char v23; // [rsp+90h] [rbp+10h] BYREF

  memset_0(v16, 0, 0x58uLL);
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  result = MiCreateKernelStackInitialize(v16, (int *)a1);
  if ( (int)result < 0 )
  {
    return result;
  }
  v3 = &v23;
  if ( *(_DWORD *)(a1 + 4) == 5 )
  {
    v3 = v21;
  }
  v21 = v3;
  v4 = v17;
  if ( (v17 & 1) != 0 )
  {
    goto LABEL_5;
  }
  if ( (v17 & 0x10) == 0
    || v16[0] != &MiSystemPartition
    || (KernelStackFromNodeCache = MiCreateKernelStackFromPrcbCache((__int64)v16)) == 0 )
  {
    KernelStackFromNodeCache = MiCreateKernelStackFromNodeCache((__int64)v16, v18);
    if ( !KernelStackFromNodeCache )
    {
      if ( (unsigned __int64)v20 >= 8
        || (v13 = *(_DWORD *)(((v20 + 880LL * v18) << 6) + v16[0][2] + 14284), v13 == v18)
        || (KernelStackFromNodeCache = MiCreateKernelStackFromNodeCache((__int64)v16, v13)) == 0 )
      {
        v4 = v17;
LABEL_5:
        if ( (v4 & 0x40) != 0 )
        {
          return 3221225688LL;
        }
        KernelStackFromNodeCache = MiCreateKernelStackSlow((__int64)v16);
        if ( !KernelStackFromNodeCache )
        {
          return 3221225626LL;
        }
      }
    }
  }
  v6 = v19;
  if ( v19 != v18 && (unsigned __int64)v20 < 8 )
  {
    v14 = (v20 + 880LL * v18) << 6;
    v15 = v16[0][2];
    v6 = v19;
    if ( *(_DWORD *)(v14 + v15 + 14284) != v19 )
    {
      *(_DWORD *)(v14 + v15 + 14284) = v19;
      v6 = v19;
    }
  }
  v7 = v20;
  v8 = v22;
  *(_QWORD *)(a1 + 24) = KernelStackFromNodeCache;
  *(_QWORD *)(a1 + 32) = v8;
  if ( v7 < 8 )
  {
    v9 = v6;
    v10 = 1;
    v11 = v16[0][2] + ((880 * v9 + v7) << 6);
    if ( *(_DWORD *)(v11 + 14276) + 1 > 0 )
    {
      v10 = *(_DWORD *)(v11 + 14276) + 1;
    }
    *(_DWORD *)(v11 + 14276) = v10;
    v12 = *(_DWORD *)(v11 + 4LL * *(unsigned int *)(v11 + 14272) + 14256);
    if ( v12 < v10 || v12 < 0 )
    {
      *(_DWORD *)(v11 + 4LL * *(unsigned int *)(v11 + 14272) + 14256) = v10;
    }
  }
  if ( (BYTE4(PerfGlobalGroupMask[0]) & 1) != 0 && (v17 & 8) != 0 && *(_DWORD *)(a1 + 4) == 5 )
  {
    MiLogKernelStackEvent(KernelStackFromNodeCache - ((__int64)v16[2] << 12), (__int64)v16[3], 1);
  }
  return 0LL;
}
