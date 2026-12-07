/*
 * XREFs of MiCombineAllPhysicalMemory
 * Callers:
 *     MiCombineIdenticalPages
 * Callees:
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     KeQueryNodeActiveAffinity2
 *     KeRevertToUserMultipleGroupAffinityThread
 *     KeSetSystemMultipleGroupAffinityThread
 *     MiAllocateCrcList
 *     MiCombineCandidate
 *     MiComputeCombineHash
 *     MiDereferencePageRuns
 *     MiGetClosestNodeWithProcessors
 *     MiGetPfnPageSizeIndexUnsynchronized
 *     MiProcessCrcList
 *     MiReferencePageRuns
 *     PsAllocateAffinityToken
 *     PsFreeAffinityToken
 */

__int64 __fastcall MiCombineAllPhysicalMemory(__int64 a1)
{
  ULONG_PTR **v1; // rdi
  NTSTATUS v2; // esi
  int v3; // r15d
  ULONG_PTR *v4; // r14
  unsigned int i; // ebx
  unsigned __int64 v6; // rdx
  char *v7; // r14
  unsigned __int64 v8; // r12
  int ClosestNodeWithProcessors; // edi
  NTSTATUS NodeActiveAffinity2; // eax
  USHORT v11; // r15
  _GROUP_AFFINITY *PoolMm; // rax
  _GROUP_AFFINITY *v13; // r13
  _GROUP_AFFINITY *v14; // rcx
  int v15; // eax
  unsigned int v16; // edx
  char *v17; // r15
  __int64 v18; // rax
  unsigned int *v19; // rcx
  NTSTATUS v20; // r8d
  __int64 v21; // rax
  unsigned __int64 v22; // r12
  __int64 v23; // rsi
  const __m128i *v24; // rdi
  int v25; // edx
  unsigned __int64 v26; // rax
  __int64 v27; // rcx
  unsigned __int64 v28; // rcx
  int PfnPageSizeIndexUnsynchronized; // eax
  char v31; // [rsp+20h] [rbp-49h]
  PAFFINITY_TOKEN AffinityToken; // [rsp+28h] [rbp-41h] BYREF
  __int64 v33; // [rsp+30h] [rbp-39h]
  int v34; // [rsp+38h] [rbp-31h] BYREF
  unsigned int *v35; // [rsp+40h] [rbp-29h]
  ULONG_PTR **v36; // [rsp+48h] [rbp-21h]
  unsigned int *v37; // [rsp+50h] [rbp-19h]
  __int64 v38; // [rsp+58h] [rbp-11h]
  struct _KTHREAD *CurrentThread; // [rsp+60h] [rbp-9h]
  char *v40; // [rsp+68h] [rbp-1h]
  ULONG_PTR *v41; // [rsp+70h] [rbp+7h]
  int GroupAffinitiesRequired; // [rsp+D8h] [rbp+6Fh] BYREF
  int v44; // [rsp+E0h] [rbp+77h] BYREF
  unsigned __int64 v45; // [rsp+E8h] [rbp+7Fh] BYREF

  v1 = *(ULONG_PTR ***)a1;
  v2 = 0;
  v3 = *(_DWORD *)(a1 + 140);
  v4 = **(ULONG_PTR ***)a1;
  v38 = *(_QWORD *)(a1 + 8);
  v36 = v1;
  v31 = v3;
  CurrentThread = KeGetCurrentThread();
  v41 = v4;
  v37 = (unsigned int *)MiReferencePageRuns(v4, 1u);
  v33 = *v37;
  v35 = &v37[4 * v33];
  for ( i = 0; ; ++i )
  {
    if ( i == (unsigned __int16)KeNumberNodes )
    {
      goto LABEL_33;
    }
    LOWORD(v44) = 0;
    AffinityToken = 0LL;
    LOWORD(GroupAffinitiesRequired) = 0;
    v6 = *(_QWORD *)(56320LL * i + v4[2] + 13888);
    if ( v6 >= 0x10 )
    {
      break;
    }
LABEL_37:
    ;
  }
  v45 = (40 * v6 + 4095) & 0xFFFFFFFFFFFFF000uLL;
  v7 = (char *)MiAllocateCrcList((__int64 *)v1, v3, &v45);
  if ( !v7 )
  {
    v2 = STATUS_INSUFFICIENT_RESOURCES;
    goto LABEL_33;
  }
  v8 = v45 / 0x28;
  ClosestNodeWithProcessors = MiGetClosestNodeWithProcessors(i);
  NodeActiveAffinity2 = KeQueryNodeActiveAffinity2(ClosestNodeWithProcessors, 0LL, 0, (PUSHORT)&GroupAffinitiesRequired);
  v11 = GroupAffinitiesRequired;
  v2 = NodeActiveAffinity2;
  PoolMm = (_GROUP_AFFINITY *)ExAllocatePoolMm(
                                64LL,
                                16LL * (unsigned __int16)GroupAffinitiesRequired,
                                1632069965LL,
                                ClosestNodeWithProcessors | 0x80000000);
  v13 = PoolMm;
  if ( !PoolMm )
  {
    goto LABEL_40;
  }
  KeQueryNodeActiveAffinity2(ClosestNodeWithProcessors, PoolMm, v11, (PUSHORT)&v44);
  v2 = PsAllocateAffinityToken(&AffinityToken);
  v14 = v13;
  if ( v2 < 0 )
  {
    goto LABEL_39;
  }
  v15 = KeSetSystemMultipleGroupAffinityThread((__int64)v13, v11, (__int64)AffinityToken);
  v2 = v15;
  if ( v15 < 0 )
  {
    PsFreeAffinityToken(AffinityToken);
    v14 = v13;
LABEL_39:
    ExFreePoolWithTag(v14, 0);
LABEL_40:
    ExFreePoolWithTag(v7, 0);
    goto LABEL_33;
  }
  GroupAffinitiesRequired = v15;
  v17 = v7;
  v40 = &v7[40 * v8];
  v18 = 0LL;
  LODWORD(v45) = 0;
  if ( !(_DWORD)v33 )
  {
    goto LABEL_32;
  }
  v19 = v35;
  v20 = v2;
  v16 = v33;
  do
  {
    if ( v19[2 * v18 + 4] == i )
    {
      v21 = 2 * v18;
      v22 = *(_QWORD *)&v37[2 * v21 + 6];
      v23 = *(_QWORD *)&v37[2 * v21 + 4] - 1LL;
      v24 = (const __m128i *)(48 * v23 - 0x220000000000LL);
      while ( 1 )
      {
        if ( !v22 )
        {
LABEL_28:
          v20 = GroupAffinitiesRequired;
          v16 = v33;
          v19 = v35;
          break;
        }
        if ( v38 && *(_DWORD *)(v38 + 4) || (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 1) != 0 )
        {
          v2 = STATUS_REQUEST_ABORTED;
          goto LABEL_30;
        }
        v24 += 3;
        ++v23;
        while ( 1 )
        {
          v25 = HIWORD(v24[2].m128i_i32[0]) & 7;
          v26 = (unsigned __int64)v24[2].m128i_i64[1] >> 40;
          v34 = 0;
          v44 = v25;
          if ( (v26 & 1) == 0 )
          {
            goto LABEL_18;
          }
          PfnPageSizeIndexUnsynchronized = MiGetPfnPageSizeIndexUnsynchronized((__int64)v24, &v44, &v34);
          if ( PfnPageSizeIndexUnsynchronized == 3 )
          {
            break;
          }
          v27 = MiPageSizes[PfnPageSizeIndexUnsynchronized];
LABEL_21:
          v28 = v27 - (v23 & (v27 - 1));
          if ( v28 >= v22 )
          {
            goto LABEL_28;
          }
          v23 += v28;
          v24 += 3 * v28;
          v22 -= v28;
        }
        v25 = v44;
LABEL_18:
        v27 = 1LL;
        if ( v25 <= 1 )
        {
          goto LABEL_21;
        }
        if ( (unsigned int)MiCombineCandidate(v36, v31, v24) )
        {
          *((_QWORD *)v17 + 2) = v23;
          if ( (unsigned int)MiComputeCombineHash(a1, v17, 0) )
          {
            v17 += 40;
            if ( v17 == v40 )
            {
              MiProcessCrcList(a1, v7, (v17 - v7) / 40, i);
              v17 = v7;
            }
          }
        }
        --v22;
      }
    }
    v2 = v20;
    v18 = (unsigned int)(v45 + 1);
    LODWORD(v45) = v18;
  }
  while ( (unsigned int)v18 < v16 );
LABEL_30:
  if ( v17 != v7 )
  {
    MiProcessCrcList(a1, v7, (v17 - v7) / 40, i);
  }
LABEL_32:
  KeRevertToUserMultipleGroupAffinityThread((__int64)AffinityToken, v16);
  PsFreeAffinityToken(AffinityToken);
  ExFreePoolWithTag(v13, 0);
  ExFreePoolWithTag(v7, 0);
  if ( v2 >= 0 )
  {
    v1 = v36;
    v4 = v41;
    LOBYTE(v3) = v31;
    goto LABEL_37;
  }
LABEL_33:
  MiDereferencePageRuns((__int64)v37);
  return (unsigned int)v2;
}
