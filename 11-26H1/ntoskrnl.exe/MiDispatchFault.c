/*
 * XREFs of MiDispatchFault
 * Callers:
 *     MiInPagePageTable
 *     MiUserFault
 *     MmAccessFault
 * Callees:
 *     __security_check_cookie
 *     KeInvalidAccessAllowed
 *     KeShouldYieldProcessor
 *     MiAccessCheck
 *     MiCheckProtoAccess
 *     MiComputeMaximumFaultCluster
 *     MiGetVirtualFaultPageInfo
 *     MiPageTableLockIsContended
 *     MiPropagateFaultPacketFields
 *     MiReadPteShadow
 *     MiResolveDemandZeroFault
 *     MiResolvePageFileFault
 *     MiResolveProtoPteFault
 *     MiResolveTransitionFault
 *     MiValidFault
 *     MiWorkingSetIsContended
 */

__int64 __fastcall MiDispatchFault(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int128 v3; // xmm0
  __int128 v4; // xmm1
  __int64 v5; // r13
  __int128 v6; // xmm3
  __m128i v7; // xmm4
  __int64 v8; // rax
  __int128 v9; // xmm2
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  unsigned __int64 v15; // r12
  unsigned int v16; // r14d
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // r15
  _QWORD *SystemArgument1; // rbx
  struct _KTHREAD *CurrentThread; // rax
  __int64 v21; // rdi
  char v22; // si
  __int64 v23; // rax
  unsigned __int64 v24; // r13
  int v25; // ecx
  unsigned __int64 PteShadow; // rbx
  __int64 v27; // rax
  __int64 v28; // r9
  int v29; // eax
  int valid; // eax
  int v31; // ebx
  char v32; // cl
  unsigned __int64 v33; // r9
  __int64 v34; // rax
  unsigned __int64 v35; // r13
  __int64 v36; // r8
  unsigned int v38; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v39; // [rsp+38h] [rbp-C8h]
  unsigned __int64 v40; // [rsp+40h] [rbp-C0h] BYREF
  _SLIST_ENTRY *v41; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int64 v42; // [rsp+50h] [rbp-B0h]
  unsigned __int64 v43; // [rsp+58h] [rbp-A8h]
  __int64 v44; // [rsp+60h] [rbp-A0h]
  _QWORD *v45; // [rsp+68h] [rbp-98h]
  __int64 v46; // [rsp+70h] [rbp-90h]
  __int64 v47; // [rsp+78h] [rbp-88h]
  _QWORD *v48; // [rsp+80h] [rbp-80h]
  __int128 v49; // [rsp+90h] [rbp-70h] BYREF
  __int64 v50[2]; // [rsp+A0h] [rbp-60h]
  __int128 v51; // [rsp+B0h] [rbp-50h]
  __int128 v52; // [rsp+C0h] [rbp-40h]
  __int128 v53; // [rsp+D0h] [rbp-30h]
  __int128 v54; // [rsp+E0h] [rbp-20h]
  __int128 v55; // [rsp+F0h] [rbp-10h]
  __m256i v56; // [rsp+100h] [rbp+0h]
  __int128 v57; // [rsp+120h] [rbp+20h]
  __int64 v58; // [rsp+130h] [rbp+30h]

  v48 = a3;
  v44 = a2;
  v47 = a1;
  if ( a3 )
  {
    *a3 = 0LL;
  }
  v3 = *(_OWORD *)(a1 + 32);
  v4 = *(_OWORD *)(a1 + 80);
  v5 = *(_QWORD *)(a1 + 56);
  v6 = *(_OWORD *)a1;
  v58 = *(_QWORD *)(a1 + 160);
  v7 = *(__m128i *)(a1 + 16);
  v8 = *(_QWORD *)(a1 + 8) & 2LL;
  v41 = 0LL;
  v9 = *(_OWORD *)(a1 + 48);
  v39 = v8;
  v51 = v3;
  v46 = v5;
  v10 = *(_OWORD *)(a1 + 64);
  v54 = v4;
  v11 = *(_OWORD *)(a1 + 112);
  v53 = v10;
  v12 = *(_OWORD *)(a1 + 96);
  *(_OWORD *)v56.m256i_i8 = v11;
  v13 = *(_OWORD *)(a1 + 144);
  v55 = v12;
  v14 = *(_OWORD *)(a1 + 128);
  v49 = v6;
  *(__m128i *)v50 = v7;
  v52 = v9;
  *(_OWORD *)&v56.m256i_u64[2] = v14;
  v57 = v13;
  v15 = ((((unsigned __int64)v6 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL;
  v16 = 0;
  if ( (_mm_cvtsi128_si32(v7) & 1) == 0 )
  {
LABEL_7:
    v18 = 0LL;
    goto LABEL_8;
  }
  v17 = v50[0] & 0xFFFFFFFFFFFFFFFEuLL;
  if ( *(_BYTE *)(v50[0] & 0xFFFFFFFFFFFFFFFEuLL) != 5 )
  {
    v17 = v50[0] & 0xFFFFFFFFFFFFFFFEuLL;
    if ( *(_BYTE *)(v50[0] & 0xFFFFFFFFFFFFFFFEuLL) != 2 )
    {
      v18 = v50[0] & 0xFFFFFFFFFFFFFFFEuLL;
      if ( *(_BYTE *)(v50[0] & 0xFFFFFFFFFFFFFFFEuLL) == 1 )
      {
        goto LABEL_8;
      }
      goto LABEL_7;
    }
  }
  v18 = v17;
LABEL_8:
  SystemArgument1 = 0LL;
  v43 = 0LL;
  v45 = 0LL;
  if ( (unsigned __int64)v6 < 0x7FFFFFFF0000LL )
  {
    CurrentThread = KeGetCurrentThread();
    if ( CurrentThread->ApcStateIndex != 1 )
    {
      SystemArgument1 = CurrentThread[1].SchedulerApc.SystemArgument1;
      v45 = SystemArgument1;
    }
  }
  v42 = MiComputeMaximumFaultCluster((__int64)&v49, 0LL);
  if ( v42 > 1 )
  {
    BYTE5(v53) |= 8u;
  }
  BYTE5(v53) &= ~4u;
  v21 = v50[0];
  v22 = v50[0];
  while ( 1 )
  {
    v23 = v44;
    if ( v44 )
    {
      v44 = 0LL;
      v24 = v15 + 8 * (v23 - 1);
      v25 = 0;
      goto LABEL_66;
    }
    if ( (BYTE5(v53) & 0x10) != 0
      && (*(_DWORD *)(v5 + 188)
       || (*(_DWORD *)(v5 + 184) & 0x10) != 0
       && (unsigned __int64)(*(_QWORD *)(v5 + 136) + 1LL) >= *(_QWORD *)(v5 + 128)
       || (BYTE5(v53) & 1) != 0
       || MiWorkingSetIsContended(v5, 0)
       || (unsigned int)MiPageTableLockIsContended(
                          v5,
                          (((v15 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL)
       || KeShouldYieldProcessor()
       || SystemArgument1 && SystemArgument1[4]) )
    {
      break;
    }
    PteShadow = *(_QWORD *)v15;
    v24 = v15;
    v40 = v15;
    if ( v15 >= 0xFFFFF6FB7DBED000uLL && v15 <= 0xFFFFF6FB7DBED7F8uLL )
    {
      PteShadow = MiReadPteShadow(v15, PteShadow);
    }
    if ( !PteShadow )
    {
      v25 = -1073740748;
      goto LABEL_65;
    }
    if ( (PteShadow & 1) != 0 )
    {
      valid = MiValidFault((__int64)&v49, PteShadow);
      goto LABEL_48;
    }
    v38 = 256;
    if ( (PteShadow & 0x400) == 0 )
    {
      if ( (BYTE5(v53) & 0x10) == 0 )
      {
        goto LABEL_46;
      }
      v28 = (PteShadow >> 5) & 0x1F;
LABEL_39:
      if ( (_DWORD)v28 == 256 )
      {
        goto LABEL_43;
      }
      if ( (unsigned int)v28 >> 3 == 2 && (BYTE5(v53) & 0x10) != 0 )
      {
        goto LABEL_35;
      }
      v25 = MiAccessCheck(v15, v39, BYTE1(v54) & 1, v28, v50[0], 0);
      if ( v25 )
      {
        goto LABEL_65;
      }
LABEL_43:
      if ( (PteShadow & 0x400) != 0 )
      {
LABEL_44:
        v29 = MiResolveProtoPteFault((__int64)&v49, v39, &v41, &v40);
LABEL_45:
        v24 = v40;
        v25 = v29;
        goto LABEL_65;
      }
LABEL_46:
      if ( (PteShadow & 0x800) != 0 )
      {
        valid = MiResolveTransitionFault((__int64)&v49, v15, 0LL, v39, &v41);
LABEL_48:
        v25 = valid;
        goto LABEL_65;
      }
      if ( (PteShadow & 8) != 0 )
      {
        valid = MiResolvePageFileFault((unsigned __int64 *)&v49, (_SLIST_ENTRY *)v15, 0LL, &v41);
        goto LABEL_48;
      }
      v22 = v50[0];
      if ( (v50[0] & 1) != 0 )
      {
        v21 = v50[0];
        if ( *(_BYTE *)(v50[0] & 0xFFFFFFFFFFFFFFFEuLL) != 1
          && *(_BYTE *)(v50[0] & 0xFFFFFFFFFFFFFFFEuLL) != 3
          && *(_BYTE *)(v50[0] & 0xFFFFFFFFFFFFFFFEuLL) != 6 )
        {
          goto LABEL_55;
        }
      }
      else
      {
        if ( !KeInvalidAccessAllowed(v50[0], 0) )
        {
LABEL_55:
          v29 = MiResolveDemandZeroFault((unsigned __int64 *)&v49, v15, 0LL, v39, &v40);
          goto LABEL_45;
        }
        v21 = v50[0];
        v22 = v50[0];
      }
      if ( ((v22 & 1) == 0 || *(_BYTE *)(v21 & 0xFFFFFFFFFFFFFFFEuLL) != 6)
        && (unsigned __int64)v49 >= 0xFFFF800000000000uLL )
      {
        v38 = (PteShadow >> 5) & 0x1F;
        if ( v38 >> 3 == 2 )
        {
          v25 = -1073741819;
          goto LABEL_66;
        }
      }
      goto LABEL_55;
    }
    if ( *((_QWORD *)&v55 + 1) )
    {
      goto LABEL_44;
    }
    v27 = MiCheckProtoAccess((unsigned __int64 *)v15, (int *)&v38);
    if ( v27 )
    {
      LODWORD(v28) = v38;
      *((_QWORD *)&v55 + 1) = v27;
      goto LABEL_39;
    }
LABEL_35:
    v25 = -1073741819;
LABEL_65:
    v21 = v50[0];
    v22 = v50[0];
LABEL_66:
    v31 = v25;
    if ( (BYTE5(v53) & 0x10) != 0 )
    {
      v31 = v16;
    }
    if ( v25 < 0 )
    {
      v16 = v31;
      if ( (v22 & 1) == 0
        || *(_BYTE *)(v21 & 0xFFFFFFFFFFFFFFFEuLL) != 5
        || (*(_DWORD *)(v18 + 56) & 0x100) == 0
        || v25 == -1073741802
        || v25 == -1073532109
        || (v54 & 0x40) != 0
        || *(_OWORD *)&v56.m256i_u64[1] != 0LL
        || *(_QWORD *)(v18 + 48) )
      {
        break;
      }
    }
    if ( (BYTE5(v53) & 0x10) == 0 )
    {
      v32 = BYTE5(v53);
      BYTE5(v53) |= 0x10u;
      if ( (v22 & 1) == 0
        || *(_BYTE *)(v21 & 0xFFFFFFFFFFFFFFFEuLL) != 2 && *(_BYTE *)(v21 & 0xFFFFFFFFFFFFFFFEuLL) != 5 )
      {
        BYTE5(v53) = v32 | 0x30;
      }
    }
    v33 = v42;
    v16 = v31;
    if ( v24 < v15 )
    {
      v24 = v15;
    }
    v34 = (__int64)(v24 - v15) >> 3;
    v15 = v24 + 8;
    v50[1] = v24 + 8;
    v35 = v34 + v43 + 1;
    v43 = v35;
    v36 = (v34 + 1) << 12;
    *(_QWORD *)&v49 = v36 + v49;
    if ( v35 >= v42 )
    {
      break;
    }
    if ( *((_QWORD *)&v57 + 1) )
    {
      if ( (unsigned __int64)(v36 + v49) >> 12 > (*(unsigned int *)(*((_QWORD *)&v57 + 1) + 28LL) | ((unsigned __int64)*(unsigned __int8 *)(*((_QWORD *)&v57 + 1) + 33LL) << 32)) )
      {
        break;
      }
      v21 = v50[0];
      v22 = v50[0];
    }
    if ( (v22 & 1) != 0 && *(_BYTE *)(v21 & 0xFFFFFFFFFFFFFFFEuLL) == 5 && (*(_DWORD *)(v18 + 56) & 0x100) == 0 )
    {
      v16 = v31;
      if ( (*(_QWORD *)MiGetVirtualFaultPageInfo(v18, v49 - 4096, 2) & 0x10000000000000LL) == 0 )
      {
        break;
      }
      v33 = v42;
    }
    if ( (BYTE5(v53) & 4) != 0 )
    {
      BYTE5(v53) &= ~4u;
      v42 = MiComputeMaximumFaultCluster((__int64)&v49, v33 - v35);
      if ( v42 == 1 && (BYTE5(v53) & 8) != 0 )
      {
        BYTE5(v53) &= ~8u;
      }
      v21 = v50[0];
      v43 = 0LL;
      v22 = v50[0];
    }
    *((_QWORD *)&v55 + 1) = 0LL;
    if ( (v22 & 1) == 0 || *(_BYTE *)(v21 & 0xFFFFFFFFFFFFFFFEuLL) != 2 && *(_BYTE *)(v21 & 0xFFFFFFFFFFFFFFFEuLL) != 5 )
    {
      *((_QWORD *)&v49 + 1) &= ~2uLL;
      v39 = 0LL;
    }
    v5 = v46;
    v16 = v31;
    SystemArgument1 = v45;
  }
  MiPropagateFaultPacketFields(v47, (__int64)&v49);
  if ( v16 == -1073532109 )
  {
    *v48 = v41;
  }
  return v16;
}
