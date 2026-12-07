/*
 * XREFs of MmGetEnclaveModuleList
 * Callers:
 *     PsGetProcessEnclaveModuleInfo
 * Callees:
 *     ExAllocatePoolMm
 *     MiObtainReferencedVadEx
 *     MiUnlockAndDereferenceVadShared
 */

__int64 __fastcall MmGetEnclaveModuleList(unsigned __int64 a1, _QWORD *a2, _DWORD *a3)
{
  ULONG_PTR v5; // rax
  ULONG_PTR v6; // rdi
  __int64 **v8; // rbx
  __int64 v9; // rdx
  __int64 **v10; // rax
  unsigned int v11; // ebx
  _QWORD *PoolMm; // r8
  __int64 *v13; // rdx
  __int64 v14; // r9
  __int64 v15; // rcx
  unsigned int v16; // [rsp+58h] [rbp+10h] BYREF

  *a2 = 0LL;
  *a3 = 0;
  v16 = 0;
  v5 = MiObtainReferencedVadEx(a1, 2, (int *)&v16);
  v6 = v5;
  if ( !v5 )
  {
    return v16;
  }
  if ( (*(_DWORD *)(v5 + 48) & 0x880000) != 0x880000 || (*(_DWORD *)(v5 + 72) & 1) != 0 )
  {
    v11 = -1073741800;
  }
  else
  {
    v8 = (__int64 **)(v5 + 88);
    v9 = 0LL;
    v10 = *(__int64 ***)(v5 + 88);
    while ( v10 != v8 )
    {
      if ( (_DWORD)v9 == -1 )
      {
        goto LABEL_9;
      }
      v10 = (__int64 **)*v10;
      v9 = (unsigned int)(v9 + 1);
    }
    PoolMm = ExAllocatePoolMm(
               256LL,
               24 * v9,
               1280132438LL,
               KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000);
    if ( !PoolMm )
    {
LABEL_9:
      v11 = -1073741670;
      goto LABEL_16;
    }
    v13 = *v8;
    v14 = 0LL;
    while ( v13 != (__int64 *)v8 )
    {
      v15 = 3 * v14;
      PoolMm[v15] = v13[2];
      v14 = (unsigned int)(v14 + 1);
      PoolMm[v15 + 1] = v13[3];
      LODWORD(PoolMm[v15 + 2]) = *((_DWORD *)v13 + 9);
      HIDWORD(PoolMm[v15 + 2]) = *((_DWORD *)v13 + 10);
      v13 = (__int64 *)*v13;
    }
    *a2 = PoolMm;
    v11 = 0;
    *a3 = v14;
  }
LABEL_16:
  MiUnlockAndDereferenceVadShared(v6);
  return v11;
}
