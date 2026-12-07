/*
 * XREFs of IopSetEnvironmentVariableTrEE
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopEfiStatusToNTSTATUS
 *     IopIssueTrEERequest
 *     memmove
 */

__int64 __fastcall IopSetEnvironmentVariableTrEE(
        struct _FILE_OBJECT *a1,
        struct _DEVICE_OBJECT *a2,
        _WORD *Src,
        __int128 *a4,
        void *Srca,
        size_t Size,
        int a7)
{
  __int64 v10; // rax
  int v12; // esi
  unsigned int v13; // r14d
  char *Pool2; // rax
  __int64 v15; // rdi
  int v16; // ebx
  __int128 v17; // xmm0
  int v18; // ecx
  ULONG pulResult; // [rsp+50h] [rbp-58h] BYREF
  __int64 v21[10]; // [rsp+58h] [rbp-50h] BYREF

  pulResult = 0;
  v10 = -1LL;
  v21[0] = 0LL;
  do
  {
    ++v10;
  }
  while ( Src[v10] );
  v12 = 2 * v10;
  v13 = 2 * v10 + Size + 38;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v13, 'ySoI');
  v15 = (__int64)Pool2;
  if ( Pool2 )
  {
    v17 = *a4;
    *(_DWORD *)Pool2 = 36;
    v18 = a7 | 6;
    *(_OWORD *)(Pool2 + 4) = v17;
    if ( (a7 & 1) == 0 )
    {
      v18 = a7;
    }
    *((_DWORD *)Pool2 + 5) = v18;
    memmove(Pool2 + 36, Src, (unsigned int)(v12 + 2));
    *(_DWORD *)(v15 + 32) = v12 + 38;
    *(_QWORD *)(v15 + 24) = (unsigned int)Size;
    memmove((void *)(v15 + (unsigned int)(v12 + 38)), Srca, (unsigned int)Size);
    v16 = IopIssueTrEERequest(2, a1, a2, v15, v13, (__int64)v21, 8u, 8u, &pulResult);
    if ( v16 >= 0 && v21[0] )
    {
      v16 = IopEfiStatusToNTSTATUS(v21[0]);
    }
    ExFreePoolWithTag((PVOID)v15, 0);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v16;
}
