/*
 * XREFs of NtfsFindBySidWorker @ 0x1400D5060
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     RtlCopyVolatileMemory @ 0x14005A220 (RtlCopyVolatileMemory.c)
 *     memset @ 0x14005A640 (memset.c)
 *     RtlCopyToUser @ 0x1400BD10C (RtlCopyToUser.c)
 *     RtlWriteULongToUser @ 0x1400BD34C (RtlWriteULongToUser.c)
 *     NtfsWalkUpTree @ 0x1401305F0 (NtfsWalkUpTree.c)
 */

__int64 __fastcall NtfsFindBySidWorker(int a1, __int64 a2, __int64 a3)
{
  int v7; // eax
  int v8; // eax
  unsigned int v9; // edi
  unsigned int v10; // ebx
  int v11; // eax
  int *v12; // rcx
  size_t v13; // r8
  char *v14; // rdx
  void *v15; // rcx
  PVOID v16[9]; // [rsp+30h] [rbp-58h] BYREF

  if ( *(_DWORD *)(a2 + 264) != *(_DWORD *)(a3 + 16) )
    return 0LL;
  memset(v16, 0, sizeof(v16));
  LODWORD(v16[0]) = 1;
  v7 = *(_DWORD *)(a3 + 20);
  if ( v7 == *(_DWORD *)(a2 + 8) )
  {
    v16[2] = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 2uLL, 0x6646744Eu);
    LODWORD(v16[1]) = 131074;
    *(_WORD *)v16[2] = 92;
  }
  else
  {
    LOBYTE(v16[4]) = v7 == 5;
    v16[3] = *(PVOID *)(a3 + 20);
    v8 = NtfsWalkUpTree(a1, a2, (unsigned int)NtfsBuildRelativeName, (unsigned int)v16, 0);
    if ( v8 && v8 != -2147483642 )
      goto LABEL_17;
  }
  v9 = (LOWORD(v16[1]) + 11) & 0xFFFFFFF8;
  if ( v9 > *(_DWORD *)(a3 + 8) )
  {
    v10 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x122DD7u);
    goto LABEL_18;
  }
  v11 = LOWORD(v16[1]) - 2;
  v12 = *(int **)a3;
  if ( *(_BYTE *)(a3 + 28) )
    RtlWriteULongToUser(v12, v11);
  else
    *v12 = v11;
  v13 = LOWORD(v16[1]) - 2LL;
  v14 = (char *)v16[2] + 2;
  v15 = (void *)(*(_QWORD *)a3 + 4LL);
  if ( *(_BYTE *)(a3 + 28) )
    RtlCopyToUser(v15, v14, v13);
  else
    RtlCopyVolatileMemory(v15, v14, v13);
  *(_DWORD *)(a3 + 12) += v9;
  *(_DWORD *)(a3 + 8) -= v9;
  *(_QWORD *)a3 += v9;
LABEL_17:
  v10 = 0;
LABEL_18:
  if ( v16[2] )
    ExFreePoolWithTag(v16[2], 0);
  return v10;
}
