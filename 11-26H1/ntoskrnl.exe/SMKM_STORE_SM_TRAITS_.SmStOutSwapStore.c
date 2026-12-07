/*
 * XREFs of ?SmStOutSwapStore@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@@Z
 * Callers:
 *     ?SmStSwapStore@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@W4_SM_STORE_SWAP_OPERATION@@@Z
 * Callees:
 *     ?SmStMapVirtualRegion@?$SMKM_STORE@USM_TRAITS@@@@SAPEAXPEAU1@KKKK@Z
 *     ?SmStUnmapVirtualRegion@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@KKKPEAXK@Z
 *     ?StDrainReadContextList@?$ST_STORE@USM_TRAITS@@@@SAXPEAU1@@Z
 *     ?StLockAcquireShared@@YAKPEAUVLOCK@@@Z
 *     ?StLockReleaseShared@@YAXPEAUVLOCK@@K@Z
 *     ExAllocatePool3
 *     ExFreePoolWithTag
 *     MmOutSwapVirtualAddresses
 *     SmArrayGrow
 */

__int64 __fastcall SMKM_STORE<SM_TRAITS>::SmStOutSwapStore(__int64 a1)
{
  __int64 v1; // rbx
  signed __int64 v3; // r14
  __int64 v4; // rdi
  void *v5; // r12
  _DWORD *Pool3; // r15
  unsigned int v7; // r13d
  __int64 v8; // r9
  __int64 v9; // r11
  unsigned __int64 v10; // r10
  int *v11; // rdx
  int i; // r8d
  unsigned int v13; // r8d
  __int64 v14; // rcx
  unsigned __int64 j; // rax
  int *v16; // rcx
  unsigned int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // r8
  struct _KLOCK_ENTRIES *v21; // r9
  _QWORD *v22; // rdx
  __int64 v23; // rax
  __int64 v24; // rcx
  int v25; // ebx
  __int64 v26; // r8
  struct _KLOCK_ENTRIES *v27; // r9
  __int64 v29; // r14
  ULONG ExtendedParametersCount; // [rsp+20h] [rbp-38h]
  __int128 v31; // [rsp+30h] [rbp-28h] BYREF
  __int64 v32; // [rsp+40h] [rbp-18h]
  unsigned int v33; // [rsp+A0h] [rbp+48h] BYREF
  unsigned int v34; // [rsp+A8h] [rbp+50h]
  PVOID P; // [rsp+B0h] [rbp+58h] BYREF
  __int64 v36; // [rsp+B8h] [rbp+60h]

  LODWORD(v1) = 0;
  v32 = 0LL;
  v31 = 0LL;
  P = 0LL;
  ST_STORE<SM_TRAITS>::StDrainReadContextList((_SLIST_HEADER *)a1);
  v3 = *(_QWORD *)(a1 + 3040);
  if ( (unsigned __int64)(v3 - 1) > 0xFFFFFFFFFFFFFFFDuLL
    || v3 != _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 3040), -1LL, v3) )
  {
    return (unsigned int)-1073700861;
  }
  if ( *(_QWORD *)v3 )
  {
    v5 = 0LL;
    Pool3 = 0LL;
    v25 = -1073741791;
    v4 = v3;
  }
  else
  {
    v4 = 0LL;
    v5 = (void *)v3;
    StLockAcquireShared((struct _KTHREAD *)(a1 + 2472));
    Pool3 = ExAllocatePool3(
              POOL_FLAG_NON_PAGED,
              (unsigned int)(4 * *(_DWORD *)(a1 + 2644)),
              'wSms',
              &ExtendedParameters,
              1u);
    if ( !Pool3 )
    {
      v25 = -1073741670;
      goto LABEL_29;
    }
    v7 = 0;
    v33 = 0;
    while ( 1 )
    {
      v8 = *(unsigned int *)(v3 + 8);
      v34 = 0;
      if ( (unsigned int)v8 <= (unsigned int)v1 )
      {
        break;
      }
      v9 = *(_QWORD *)(v3 + 16);
      v10 = v9 + 4 * ((unsigned __int64)(unsigned int)(v8 - 1) >> 5);
      v11 = (int *)(v9 + 4 * ((unsigned __int64)(unsigned int)v1 >> 5));
      for ( i = *v11 | ((1 << (v1 & 0x1F)) - 1); ; i = *v11 )
      {
        v13 = ~i;
        if ( v13 )
        {
          break;
        }
        if ( (unsigned __int64)++v11 > v10 )
        {
          goto LABEL_37;
        }
      }
      _BitScanForward64((unsigned __int64 *)&v14, v13);
      v1 = (unsigned int)v14 + 32 * (unsigned int)(((__int64)v11 - v9) >> 2);
      if ( (unsigned int)v1 > (unsigned int)v8 )
      {
        break;
      }
      for ( j = ~(v13 | ((1 << v14) - 1)); ; j = (unsigned int)*v11 )
      {
        if ( (_DWORD)j )
        {
          _BitScanForward64(&j, j);
          goto LABEL_17;
        }
        v16 = v11++;
        if ( (unsigned __int64)v11 > v10 )
        {
          break;
        }
      }
      LODWORD(j) = 32;
      v11 = v16;
LABEL_17:
      v17 = 32 * (((__int64)v11 - v9) >> 2) + j;
      if ( v17 <= (unsigned int)v8 )
      {
        v8 = v17;
      }
      v34 = v8;
      if ( (_DWORD)v8 == (_DWORD)v1 )
      {
        break;
      }
      while ( (unsigned int)v1 < (unsigned int)v8 )
      {
        v18 = *(_QWORD *)(*(_QWORD *)(a1 + 2648) + 8 * v1);
        if ( (v18 & 0x7FFFFFFFFFFF0000LL) != 0 && v18 >= 0 )
        {
          v36 = SMKM_STORE<SM_TRAITS>::SmStMapVirtualRegion(a1, v1, 0, v8, 4u);
          if ( !(unsigned int)SmArrayGrow(v7, v19, &v33, (const void **)&P) )
          {
            SMKM_STORE<SM_TRAITS>::SmStUnmapVirtualRegion(a1, v1, v20, v21, ExtendedParametersCount, 2u);
            v25 = -1073741670;
            if ( v7 )
            {
              goto LABEL_41;
            }
            goto LABEL_29;
          }
          v22 = P;
          v23 = v36;
          v8 = v34;
          Pool3[v7] = v1;
          v24 = 2LL * v7++;
          v22[v24] = v23;
          v22[v24 + 1] = *(unsigned int *)(a1 + 2640);
        }
        v1 = (unsigned int)(v1 + 1);
      }
    }
LABEL_37:
    StLockReleaseShared((unsigned __int64 *)(a1 + 2472));
    if ( v7 )
    {
      *((_QWORD *)&v31 + 1) = P;
      *(_QWORD *)&v31 = 0LL;
      v32 = v7;
      v25 = MmOutSwapVirtualAddresses(KeGetCurrentThread()->ApcState.Process, (unsigned __int64 *)P, v7, (void ***)&v31);
      if ( v25 >= 0 )
      {
        v5 = 0LL;
        *(_QWORD *)v3 = v31;
        v25 = 0;
        v4 = v3;
      }
      StLockAcquireShared((struct _KTHREAD *)(a1 + 2472));
LABEL_41:
      v29 = 0LL;
      do
      {
        SMKM_STORE<SM_TRAITS>::SmStUnmapVirtualRegion(a1, Pool3[v29], v26, v27, ExtendedParametersCount, 2u);
        v29 = (unsigned int)(v29 + 1);
      }
      while ( (unsigned int)v29 < v7 );
LABEL_29:
      StLockReleaseShared((unsigned __int64 *)(a1 + 2472));
      if ( v4 == -1 )
      {
        goto LABEL_30;
      }
      goto LABEL_27;
    }
    v25 = -1073741607;
  }
LABEL_27:
  _InterlockedExchange64((volatile __int64 *)(a1 + 3040), v4);
LABEL_30:
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 0);
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( Pool3 )
  {
    ExFreePoolWithTag(Pool3, 0);
  }
  return (unsigned int)v25;
}
