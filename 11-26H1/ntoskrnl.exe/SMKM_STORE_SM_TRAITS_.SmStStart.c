/*
 * XREFs of ?SmStStart@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_SMST_PARAMETERS@@@Z
 * Callers:
 *     SmProcessCreateRequest
 * Callees:
 *     ?SmStWorkerThreadStartThread@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@PEAXP6AX1@ZPEAPEAU_ETHREAD@@@Z
 *     ?StStart@?$ST_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_ST_CREATE_PARAMS@@@Z
 *     __security_check_cookie
 *     ExAllocatePool3
 *     memset_0
 *     SmAcquireReleaseCharges
 *     SmFpCleanup
 *     SmFpPreAllocate
 *     SmGetIdealProcessorFromNumaNode
 *     SmKmStoreHelperInitialize
 *     SmKmStoreHelperStart
 */

__int64 __fastcall SMKM_STORE<SM_TRAITS>::SmStStart(__int64 a1, __int64 *a2)
{
  int *v2; // r15
  unsigned int v5; // edx
  int v6; // ecx
  int v7; // r8d
  int v8; // ecx
  int v10; // eax
  LONG *v11; // r12
  char v12; // dl
  char v13; // cl
  __int64 v14; // rdi
  __int64 v15; // rax
  __int64 v16; // rdx
  int v17; // edx
  int *p_IdealProcessorFromNumaNode; // rdi
  PVOID Pool3; // rax
  int v20; // eax
  SIZE_T v21; // rdi
  PVOID v22; // rax
  int v23; // eax
  int started; // eax
  int IdealProcessorFromNumaNode; // [rsp+30h] [rbp-30h] BYREF
  int v26; // [rsp+38h] [rbp-28h] BYREF
  __int64 v27; // [rsp+3Ch] [rbp-24h]
  int v28; // [rsp+44h] [rbp-1Ch]
  __int64 v29; // [rsp+48h] [rbp-18h]
  int v30; // [rsp+50h] [rbp-10h]
  int v31; // [rsp+54h] [rbp-Ch]

  v2 = (int *)*a2;
  IdealProcessorFromNumaNode = 0;
  v5 = *v2;
  if ( (*v2 & 0xFE) != 0 || v2[5] )
  {
    return (unsigned int)-1073741811;
  }
  if ( (_BYTE)v5 )
  {
    return (unsigned int)-1073741637;
  }
  if ( (unsigned int)(v2[3] - 1) > 0x3FFFF )
  {
    return (unsigned int)-1073741811;
  }
  if ( (v6 = v2[2]) == 0 )
  {
    return (unsigned int)-1073741811;
  }
  if ( ((v6 - 1) & v6) != 0 )
  {
    return (unsigned int)-1073741811;
  }
  if ( (unsigned int)(v6 - 4096) > 0x1F000 )
  {
    return (unsigned int)-1073741811;
  }
  v7 = v5 & 0x20000;
  if ( (v5 & 0x20000) == 0 && (v5 & 0x50000) != 0 )
  {
    return (unsigned int)-1073741811;
  }
  if ( (v5 & 0x10000) != 0 && (v5 & 0x40000) != 0
    || (v5 & 0x80000) != 0 && !v7
    || (v5 & 0x300000) == 0x100000
    || (v5 & 0x800000) != 0 && (v5 & 0x200000) == 0
    || (v5 & 0x400000) != 0 && !v7 )
  {
    return (unsigned int)-1073741811;
  }
  *(_QWORD *)(a1 + 3200) = a2[1];
  v10 = *((_DWORD *)a2 + 8);
  *(_DWORD *)(a1 + 3208) = v10;
  if ( !v10 )
  {
    *(_DWORD *)(a1 + 3208) = 7;
  }
  v11 = (LONG *)(a1 + 3080);
  *(_BYTE *)(a1 + 2468) = *(_BYTE *)v2;
  v12 = *(_BYTE *)(a1 + 2469) ^ (*(_BYTE *)(a1 + 2469) ^ (4 * ((unsigned int)*v2 >> 17))) & 4;
  *(_BYTE *)(a1 + 2469) = v12;
  v13 = v12 ^ (v12 ^ (8 * HIWORD(*v2))) & 8;
  *(_BYTE *)(a1 + 2469) = v13;
  *(_BYTE *)(a1 + 2469) = v13 ^ (v13 ^ (32 * ((unsigned int)*v2 >> 18))) & 0x20;
  *(_DWORD *)(a1 + 2640) = v2[2];
  SmFpCleanup(a1 + 3080);
  v14 = *(_QWORD *)(a1 + 3200);
  memset_0((void *)(a1 + 3080), 0, 0x78uLL);
  *(_BYTE *)(a1 + 3088) = 1;
  *(_BYTE *)(a1 + 3090) = 6;
  *(_QWORD *)(a1 + 3104) = a1 + 3096;
  *(_QWORD *)(a1 + 3096) = a1 + 3096;
  *(_QWORD *)(a1 + 3112) = v14;
  if ( (*(_BYTE *)(a1 + 2469) & 4) == 0 )
  {
    goto LABEL_29;
  }
  SmKmStoreHelperInitialize(a1 + 2664, *((_BYTE *)a2 + 36));
  SmKmStoreHelperInitialize(a1 + 2808, *((_BYTE *)a2 + 36));
  memset_0((void *)(a1 + 2952), 0, 0x58uLL);
  *(_BYTE *)(a1 + 2962) = 6;
  *(_QWORD *)(a1 + 2976) = a1 + 2968;
  *(_QWORD *)(a1 + 2968) = a1 + 2968;
  *(_WORD *)(a1 + 2984) = 0;
  *(_BYTE *)(a1 + 2986) = 6;
  *(_DWORD *)(a1 + 2988) = 0;
  *(_QWORD *)(a1 + 3000) = a1 + 2992;
  *(_QWORD *)(a1 + 2992) = a1 + 2992;
  *(_QWORD *)(a1 + 3016) = a1 + 3008;
  *(_QWORD *)(a1 + 3008) = 0LL;
  *(_QWORD *)(a1 + 3024) = 0LL;
  v15 = a2[2];
  *(_BYTE *)(a1 + 2469) |= 0x80u;
  *(_QWORD *)(a1 + 3056) = v15;
  v16 = *((unsigned __int8 *)a2 + 36);
  *(_BYTE *)(a1 + 3220) = v16;
  if ( (_BYTE)v16 != 0xFF
    && _InterlockedIncrement64((volatile signed __int64 *)(**(_QWORD **)(*(_QWORD *)(a1 + 3200) + 2208LL)
                                                         + 8 * v16
                                                         + 21528)) <= 1 )
  {
    __fastfail(0xEu);
  }
  v17 = *((_DWORD *)a2 + 10);
  *(_DWORD *)(a1 + 3212) = v17;
  if ( v17 )
  {
    IdealProcessorFromNumaNode = SmGetIdealProcessorFromNumaNode(*(_QWORD *)(a1 + 3200), v17 - 1);
    p_IdealProcessorFromNumaNode = &IdealProcessorFromNumaNode;
  }
  else
  {
    p_IdealProcessorFromNumaNode = 0LL;
  }
  v8 = SmKmStoreHelperStart((PVOID *)(a1 + 2664), a2[3], p_IdealProcessorFromNumaNode);
  if ( v8 >= 0 )
  {
    v8 = SmKmStoreHelperStart((PVOID *)(a1 + 2808), a2[3], p_IdealProcessorFromNumaNode);
    if ( v8 >= 0 )
    {
      if ( (*(_BYTE *)(a1 + 2469) & 8) != 0 )
      {
        *(_QWORD *)(a1 + 2784) = *(_QWORD *)(a1 + 3200) + 2408LL;
      }
      *(_QWORD *)(a1 + 2936) = *(_QWORD *)(a1 + 3200) + 2432LL;
      Pool3 = ExAllocatePool3(POOL_FLAG_NON_PAGED, 0x50uLL, 'lRms', &ExtendedParameters, 1u);
      *(_QWORD *)(a1 + 2656) = Pool3;
      if ( !Pool3 )
      {
        return (unsigned int)-1073741670;
      }
      memset_0(Pool3, 0, 0x50uLL);
      if ( !(unsigned int)SmAcquireReleaseCharges(*(_QWORD *)(a1 + 3200), *(unsigned int *)(a1 + 2640), 1, 0LL) )
      {
        return (unsigned int)-1073741670;
      }
      *(_BYTE *)(a1 + 2469) |= 0x10u;
      v11 = (LONG *)(a1 + 3080);
LABEL_29:
      v20 = v2[3];
      *(_DWORD *)(a1 + 2644) = v20;
      v21 = (unsigned int)(8 * v20);
      v22 = ExAllocatePool3(POOL_FLAG_NON_PAGED, v21, 'gRms', &ExtendedParameters, 1u);
      if ( v22 )
      {
        *(_QWORD *)(a1 + 2648) = v22;
        memset_0(v22, 0, (unsigned int)v21);
        if ( (*(_BYTE *)(a1 + 2469) & 4) != 0
          || (IdealProcessorFromNumaNode = ((*(_DWORD *)(a1 + 2640) >> 8) ^ 0x100005) & 0xFFFF0 ^ 0x100005,
              v8 = SmFpPreAllocate(v11, &IdealProcessorFromNumaNode, 1u),
              v8 >= 0) )
        {
          v27 = *(_QWORD *)(v2 + 1);
          v28 = *(_DWORD *)(a1 + 2644);
          v30 = *((_DWORD *)a2 + 11);
          v23 = *v2 | 0x800;
          v31 = 0;
          v26 = v23;
          v29 = a1;
          v8 = ST_STORE<SM_TRAITS>::StStart(a1, &v26);
          if ( v8 >= 0 )
          {
            if ( (*(_BYTE *)(a1 + 2469) & 4) == 0 )
            {
              goto LABEL_36;
            }
            started = SMKM_STORE<SM_TRAITS>::SmStWorkerThreadStartThread(
                        a1,
                        a2[3],
                        (__int64)SMKM_STORE<SM_TRAITS>::SmStReadThread,
                        (PVOID *)(a1 + 2952));
            v8 = 0;
            if ( started < 0 )
            {
              v8 = started;
            }
            if ( v8 >= 0 )
            {
LABEL_36:
              v8 = SMKM_STORE<SM_TRAITS>::SmStWorkerThreadStartThread(
                     a1,
                     a2[3],
                     (__int64)SMKM_STORE<SM_TRAITS>::SmStWorkerThread,
                     (PVOID *)(a1 + 2632));
              if ( v8 >= 0 )
              {
                return 0;
              }
            }
          }
        }
        return (unsigned int)v8;
      }
      return (unsigned int)-1073741670;
    }
  }
  return (unsigned int)v8;
}
