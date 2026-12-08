/*
 * XREFs of RaidBusEnumeratorIssueReportLuns
 * Callers:
 *     RaidBusEnumeratorGetLunListFromTarget
 * Callees:
 *     memset_0
 *     RaidAllocatePool
 *     RaidAllocateSrb
 *     RaidBusEnumeratorIssueSynchronousRequest
 *     RaidInitializeReportLunsSrb
 *     RaidLogAllocationFailure
 *     RaidPrepareSrbForReuse
 */

__int64 __fastcall RaidBusEnumeratorIssueReportLuns(__int64 *a1, int a2, __int64 a3, _DWORD *a4, unsigned __int8 **a5)
{
  __int64 v5; // r12
  unsigned int *v7; // rcx
  char v8; // bl
  SIZE_T v9; // r14
  _IRP *v10; // rcx
  void *v11; // rcx
  void *v12; // r12
  PVOID Pool2; // rax
  _MDL *v14; // rcx
  unsigned int v15; // ebp
  PMDL Mdl; // rax
  void *v17; // r13
  __int64 v18; // rsi
  size_t v19; // r14
  __int64 v20; // r12
  int v21; // eax
  __int64 v22; // r12
  __int64 v23; // rax
  __int64 result; // rax
  __int64 v25; // rax
  int v26; // ecx
  __int64 v27; // rax
  __int64 v28; // rdx
  unsigned __int8 *v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  PVOID Srb; // rax
  unsigned int v33; // edx
  unsigned int v34; // r8d
  __int64 v35; // rcx
  PVOID Pool; // rax
  PIRP Irp; // rax
  unsigned __int64 v38; // rax
  __int64 v39; // r9

  v5 = *a1;
  v7 = (unsigned int *)a1[10];
  v8 = a2;
  v9 = (unsigned int)*a4;
  if ( v7 )
  {
    RaidPrepareSrbForReuse(v7);
  }
  else
  {
    if ( *(_DWORD *)v5 == 1314275652 )
    {
      v31 = v5 + 274;
    }
    else if ( *(_DWORD *)v5 == 1094997074 )
    {
      v31 = v5 + 482;
    }
    else
    {
      v31 = 98LL;
    }
    Srb = RaidAllocateSrb(*(void **)(v5 + 8), 0, *(_BYTE *)v31, 1);
    a1[10] = (__int64)Srb;
    if ( !Srb )
    {
      return 3221225495LL;
    }
  }
  if ( !a1[11] )
  {
    Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x12uLL, 0x4E536152u, *(void **)(v5 + 8));
    a1[11] = (__int64)Pool;
    if ( !Pool )
    {
      return 3221225495LL;
    }
  }
  v10 = (_IRP *)a1[8];
  if ( v10 )
  {
    IoReuseIrp(v10, STATUS_UNSUCCESSFUL);
  }
  else
  {
    Irp = IoAllocateIrp(1, 0);
    a1[8] = (__int64)Irp;
    if ( !Irp )
    {
      return 3221225495LL;
    }
  }
  v11 = (void *)a1[12];
  if ( v11 )
  {
    ExFreePoolWithTag(v11, 'lRaR');
  }
  v12 = *(void **)(v5 + 8);
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v9, 'lRaR');
  if ( !Pool2 && v12 )
  {
    RaidLogAllocationFailure(v12, 64LL, v9, 1817338194, 0x80000000);
    a1[12] = 0LL;
    return 3221225495LL;
  }
  a1[12] = (__int64)Pool2;
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  v14 = (_MDL *)a1[9];
  *((_DWORD *)a1 + 26) = v9;
  if ( v14 )
  {
    IoFreeMdl(v14);
  }
  v15 = 0;
  Mdl = IoAllocateMdl((PVOID)a1[12], *((_DWORD *)a1 + 26), 0, 0, 0LL);
  a1[9] = (__int64)Mdl;
  if ( !Mdl )
  {
    return 3221225495LL;
  }
  v17 = (void *)a1[12];
  v18 = a1[10];
  v19 = (unsigned int)*a4;
  memset_0(v17, 0, v19);
  v20 = *a1;
  v21 = *(_DWORD *)*a1;
  if ( v21 == 1314275652 )
  {
    v22 = v20 + 274;
  }
  else if ( v21 == 1094997074 )
  {
    v22 = v20 + 482;
  }
  else
  {
    v22 = 98LL;
  }
  RaidInitializeReportLunsSrb(v18, v8, SBYTE1(a2), SBYTE2(a2), (__int64)v17, v19, *(_BYTE *)v22);
  if ( *(_BYTE *)v22 == 1 )
  {
    *(_DWORD *)(v18 + 24) |= 0x80110u;
    v33 = 0;
    v34 = *(_DWORD *)(v18 + 56);
    *(_QWORD *)(v18 + 104) = 0LL;
    *(_QWORD *)(v18 + 64) = a1[12];
    *(_DWORD *)(v18 + 60) = v19;
    if ( v34 )
    {
      while ( 1 )
      {
        v35 = *(unsigned int *)(v18 + 4LL * v33 + 120);
        if ( (unsigned int)v35 >= 0x80 )
        {
          v38 = *(unsigned int *)(v18 + 16);
          if ( (unsigned int)v35 <= (unsigned int)v38 )
          {
            v39 = *(unsigned int *)(v18 + 4LL * v33 + 120);
            if ( *(_DWORD *)(v35 + v18) == 64 && v35 + 40 <= v38 )
            {
              break;
            }
          }
        }
        if ( ++v33 >= v34 )
        {
          goto LABEL_18;
        }
      }
      *(_QWORD *)(v39 + v18 + 16) = a1[11];
      *(_BYTE *)(v39 + v18 + 9) = 18;
    }
  }
  else
  {
    *(_QWORD *)(v18 + 56) = 0LL;
    *(_QWORD *)(v18 + 32) = a1[11];
    *(_BYTE *)(v18 + 11) = 18;
    v23 = a1[12];
    *(_DWORD *)(v18 + 12) |= 0x80110u;
    *(_QWORD *)(v18 + 24) = v23;
    *(_DWORD *)(v18 + 16) = v19;
  }
LABEL_18:
  result = RaidBusEnumeratorIssueSynchronousRequest(a1, a3, (__int64)(a1 + 8), v18);
  if ( (int)result >= 0 )
  {
    v25 = *a1;
    v26 = *(_DWORD *)*a1;
    if ( v26 == 1314275652 )
    {
      v27 = v25 + 274;
    }
    else if ( v26 == 1094997074 )
    {
      v27 = v25 + 482;
    }
    else
    {
      v27 = 98LL;
    }
    v28 = 64LL;
    if ( *(_BYTE *)v27 != 1 )
    {
      v28 = 24LL;
    }
    v29 = *(unsigned __int8 **)(v28 + v18);
    v30 = v29[3] | ((v29[2] | (((*v29 << 8) | (unsigned int)v29[1]) << 8)) << 8);
    if ( (unsigned int)v30 >= (int)v30 + 8 )
    {
      return 3221225860LL;
    }
    else
    {
      if ( (unsigned int)*a4 < (unsigned __int64)(v30 + 8) )
      {
        *a4 = v30 + 8;
        v15 = -1073741789;
      }
      result = v15;
      *a5 = v29;
    }
  }
  else if ( (_DWORD)result == -1073741789 )
  {
    return 3221225486LL;
  }
  return result;
}
