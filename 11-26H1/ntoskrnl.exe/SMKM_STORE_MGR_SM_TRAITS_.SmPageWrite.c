/*
 * XREFs of ?SmPageWrite@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@PEAT_SM_PAGE_KEY@@T_SM_PAGE_ADD_PARAM@@PEAU_MDL@@PEAXPEAU_IO_STATUS_BLOCK@@PEAU_SMKM_WRITE_QUEUE_CONTEXT@@@Z
 * Callers:
 *     SmPageWrite
 * Callees:
 *     ?SmCompressCtxQueueEntries@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_CONTEXT@1@PEAU_PF_QUEUE@@@Z
 *     ?SmFeAddInitiate@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@PEAU_SMKM_ADD_PAGE_CONTEXT@1@K@Z
 *     ?SmHighMemPriorityTimerStart@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@@Z
 *     ExAllocatePool3
 *     ExfAcquireRundownProtection
 *     ExFreePoolWithTag
 *     ExReleaseRundownProtection_0
 *     memset_0
 *     RtlpInterlockedPopEntrySList
 */

__int64 __fastcall SMKM_STORE_MGR<SM_TRAITS>::SmPageWrite(
        __int64 a1,
        int *a2,
        unsigned __int64 a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6,
        __int64 a7)
{
  unsigned int v8; // r8d
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned int v12; // r13d
  unsigned int v13; // edi
  __int64 v14; // rdx
  __int64 v15; // rsi
  unsigned __int64 v16; // rtt
  _DWORD *v17; // rsi
  unsigned int v18; // edx
  __int64 v19; // rax
  __int64 v20; // rbp
  char *Pool3; // rdi
  int v22; // edx
  int v23; // eax
  int v24; // r8d
  unsigned int v25; // ebp
  __int64 result; // rax
  int v27; // eax
  int v28; // ebx
  unsigned int v29; // ecx
  __int64 v30; // rdx
  _EX_RUNDOWN_REF *v31; // rcx
  POOL_EXTENDED_PARAMETER *p_ExtendedParameters; // r9
  SIZE_T v33; // rdx
  ULONG v34; // r8d
  ULONG ExtendedParametersCount; // ecx
  unsigned int v36; // edx
  int v37; // ecx
  unsigned int v38; // eax
  char *v39; // [rsp+30h] [rbp-68h] BYREF
  int v40; // [rsp+38h] [rbp-60h]
  __int16 v41; // [rsp+3Ch] [rbp-5Ch]
  __int16 v42; // [rsp+3Eh] [rbp-5Ah]
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+40h] [rbp-58h] BYREF
  __int128 v44; // [rsp+50h] [rbp-48h]

  v8 = a3 & 0x7FF;
  a6[1] = 0LL;
  *a6 = a5;
  if ( v8 == 1024 )
  {
    goto LABEL_34;
  }
  if ( (a3 & 0x400) != 0 )
  {
    goto LABEL_34;
  }
  v10 = *(_QWORD *)(a1 + 8 * ((unsigned __int64)v8 >> 5));
  if ( !v10 )
  {
    goto LABEL_34;
  }
  v11 = v10 + 40LL * (v8 & 0x1F);
  if ( !v11 )
  {
    goto LABEL_34;
  }
  v12 = *(_DWORD *)(a4 + 40);
  v13 = v8 | ((*(_WORD *)(v11 + 32) & 0x3F) << 10);
  v14 = *(_QWORD *)(a1 + 8 * ((unsigned __int64)(v8 & 0x3FF) >> 5));
  if ( v14 )
  {
    v15 = v14 + 40LL * (v8 & 0x1F);
    if ( v15 )
    {
      _m_prefetchw((const void *)(v15 + 8));
      v16 = *(_QWORD *)(v15 + 8) & 0xFFFFFFFFFFFFFFFEuLL;
      if ( v16 == _InterlockedCompareExchange64((volatile signed __int64 *)(v15 + 8), v16 + 2, v16)
        || ExfAcquireRundownProtection((PEX_RUNDOWN_REF)(v15 + 8)) )
      {
        if ( (*(_WORD *)(v15 + 32) & 0x3F) == v13 >> 10 )
        {
          v17 = *(_DWORD **)v15;
          goto LABEL_11;
        }
        ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(v15 + 8));
      }
    }
  }
  v17 = 0LL;
LABEL_11:
  if ( v17 )
  {
    v18 = 0;
    v19 = 0LL;
    v20 = (unsigned __int16)a3 >> 13;
    do
    {
      v18 += v17[2 * v19++ + 514];
    }
    while ( v19 != 8 );
    if ( v17[228] <= v18 )
    {
      v36 = v17[2 * v20 + 515];
      v37 = v17[2 * v20 + 514];
      v38 = v37 * (v17[212] >> 4);
      if ( v38 >= v36 && v38 - v36 < v37 << 8 )
      {
        Pool3 = 0LL;
        v28 = -1073741110;
        goto LABEL_29;
      }
    }
    if ( (a3 & 0x20000) != 0 && (unsigned int)(v20 - 5) <= 1 )
    {
      LODWORD(v20) = 6;
    }
    else if ( (_DWORD)v20 != 6 )
    {
LABEL_18:
      if ( (*(_DWORD *)(a1 + 2120) & 0x20) == 0 || (*v17 & 0x400) != 0 )
      {
        ExtendedParametersCount = 1;
        p_ExtendedParameters = &::ExtendedParameters;
        v33 = 40LL;
        v34 = 1767337331;
      }
      else
      {
        Pool3 = (char *)RtlpInterlockedPopEntrySList((PSLIST_HEADER)(*(_QWORD *)(a1 + 1136) + 16 * ((a3 >> 18) & 0x3F)));
        if ( Pool3 )
        {
          goto LABEL_21;
        }
        p_ExtendedParameters = &ExtendedParameters;
        v44 = 0LL;
        LOBYTE(v44) = 3;
        v33 = 4096LL;
        DWORD2(v44) = ((unsigned int)a3 >> 18) & 0x3F | 0x80000000;
        v34 = 2002218355;
        ExtendedParametersCount = 2;
        ExtendedParameters = ::ExtendedParameters;
      }
      Pool3 = (char *)ExAllocatePool3(POOL_FLAG_NON_PAGED, v33, v34, p_ExtendedParameters, ExtendedParametersCount);
      if ( !Pool3 )
      {
        v28 = -1073741670;
        goto LABEL_29;
      }
LABEL_21:
      *(_QWORD *)(Pool3 + 4) = 0LL;
      *((_DWORD *)Pool3 + 3) = 0;
      *((_DWORD *)Pool3 + 7) = 0;
      v22 = v20 | *((_DWORD *)Pool3 + 2) & 0xFFFFFFF8;
      *((_QWORD *)Pool3 + 2) = a4;
      v23 = *((_DWORD *)Pool3 + 3);
      v24 = *a2;
      *(_DWORD *)Pool3 = 0;
      *((_DWORD *)Pool3 + 6) = v24;
      *((_DWORD *)Pool3 + 2) = v22;
      *((_DWORD *)Pool3 + 3) = v23 ^ ((unsigned __int8)((unsigned int)a3 >> 18) ^ (unsigned __int8)v23) & 0x3F;
      if ( (a3 & 0x10000) != 0 )
      {
        *((_DWORD *)Pool3 + 2) = v22 | 0x80000000;
      }
      *((_QWORD *)Pool3 + 4) = a6;
      if ( (*(_DWORD *)(a1 + 2120) & 0x20) != 0 && (*v17 & 0x400) == 0 )
      {
        v25 = ((unsigned int)a3 >> 18) & 0x3F;
        memset_0(Pool3 + 40, 0, 0x58uLL);
        *((_QWORD *)Pool3 + 13) = v17;
        *((_QWORD *)Pool3 + 15) = Pool3;
        if ( v25 != *(_DWORD *)(a7 + 16) )
        {
          if ( *(_QWORD *)(a7 + 8) != a7 )
          {
            SMKM_STORE_MGR<SM_TRAITS>::SmCompressCtxQueueEntries(
              (PEX_SPIN_LOCK)(*(_QWORD *)(a1 + 1120) + 176 * ((a3 >> 18) & 0x3F)),
              a7);
          }
          *(_DWORD *)(a7 + 16) = v25;
        }
        *((_QWORD *)Pool3 + 14) = **(_QWORD **)(a7 + 8) + 1LL;
        **(_QWORD **)(a7 + 8) = Pool3 + 112;
        *(_QWORD *)(a7 + 8) = Pool3 + 112;
        return 259LL;
      }
      v27 = v17[616] & 0x3FF;
      v40 = v24;
      v42 = v27;
      v41 = v12 >> 12;
      v39 = Pool3;
      v28 = SMKM_STORE_MGR<SM_TRAITS>::SmFeAddInitiate(a1, (__int16 *)&v39, 1u);
      if ( v28 >= 0 )
      {
        return 259LL;
      }
LABEL_29:
      v29 = v17[616] & 0x3FF;
      v30 = *(_QWORD *)(a1 + 8 * ((unsigned __int64)v29 >> 5));
      if ( v30 )
      {
        v31 = (_EX_RUNDOWN_REF *)(v30 + 40LL * (v29 & 0x1F));
      }
      else
      {
        v31 = 0LL;
      }
      ExReleaseRundownProtection_0(v31 + 1);
      if ( Pool3 )
      {
        ExFreePoolWithTag(Pool3, 0);
      }
      goto LABEL_33;
    }
    SMKM_STORE_MGR<SM_TRAITS>::SmHighMemPriorityTimerStart(a1);
    goto LABEL_18;
  }
LABEL_34:
  v28 = -1073741811;
LABEL_33:
  result = (unsigned int)v28;
  *(_OWORD *)a6 = 0LL;
  *(_DWORD *)a6 = v28;
  return result;
}
