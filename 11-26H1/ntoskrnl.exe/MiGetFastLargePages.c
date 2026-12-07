/*
 * XREFs of MiGetFastLargePages
 * Callers:
 *     MiAllocateLargeZeroPages
 * Callees:
 *     __security_check_cookie
 *     Feature_Servicing_Mm_CacheFlushLargeBatching__private_IsEnabledDeviceUsageNoInline
 *     MiChangePageAttribute
 *     MiChangePageAttributeBatch
 *     MiGetLargePageDemoteAsNeeded
 *     MiGetPfnPageSizeIndex
 *     MiInitializeLargePfnList
 *     MiMakeDemandZeroPte
 *     MiMakeLinkedListPte
 *     MiNextPhysicallyContiguousPfnWorthTrying
 *     MiPageAttributeBatchChangeNeeded
 *     MiPfnZeroingNeeded
 *     MiProtectionToCacheAttribute
 *     MiSimpleInsertPage
 *     MiSimpleUnlinkPageEx
 *     MiTryUnlinkNodeLargePages
 *     MiUpdateLargePageBitMap
 *     MiUpdatePageFileHighInPte
 */

unsigned __int64 __fastcall MiGetFastLargePages(__int64 a1, __int64 a2)
{
  __int64 v3; // rsi
  int IsEnabledDeviceUsageNoInline; // eax
  int v5; // ecx
  int v6; // r12d
  volatile int DpcRequestSummary; // eax
  unsigned int v8; // r15d
  int v9; // eax
  ULONG_PTR v10; // r9
  __int64 v11; // rdi
  __int64 v12; // rbx
  __int64 v13; // r14
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rbx
  int v16; // r8d
  unsigned __int64 v17; // rcx
  unsigned int i; // edx
  __int64 v19; // rax
  int v20; // ecx
  int v21; // r13d
  __int64 v22; // r15
  unsigned __int64 v23; // r12
  unsigned __int64 v24; // rcx
  int v25; // edx
  __int64 v26; // r14
  int v27; // r8d
  unsigned __int64 v28; // rcx
  unsigned int v29; // ebx
  __int64 LargePageDemoteAsNeeded; // rax
  __int64 v31; // rdi
  int PfnPageSizeIndex; // eax
  __int64 v33; // rdx
  __int64 v34; // rax
  int v35; // r13d
  __int64 v36; // rdx
  __int64 j; // rcx
  __int64 v38; // rax
  __int64 k; // rcx
  __int64 v40; // rax
  unsigned __int64 v41; // rdi
  unsigned __int64 result; // rax
  int v43; // r14d
  __int64 v44; // rbx
  unsigned int v45; // eax
  __int64 v46; // r12
  unsigned __int64 v47; // r15
  BOOL v48; // eax
  __int64 v49; // rcx
  __int64 v50; // r8
  __int64 v51; // rax
  __int64 v52; // r8
  __int64 v53; // rdx
  __int64 v54; // r8
  __int64 v55; // rcx
  unsigned __int64 v56; // rdx
  unsigned __int64 v57; // rax
  int v58; // esi
  __int64 v59; // rdi
  unsigned int v60; // r12d
  __int64 v61; // r14
  __int64 v62; // rbx
  __int64 v63; // r9
  _QWORD *v64; // r10
  __int64 DemandZeroPte; // rax
  int v66; // [rsp+30h] [rbp-99h]
  unsigned int v67; // [rsp+34h] [rbp-95h]
  int v68; // [rsp+38h] [rbp-91h]
  BOOL PhysicallyContiguousPfnWorthTrying; // [rsp+3Ch] [rbp-8Dh]
  int v70; // [rsp+40h] [rbp-89h]
  int v71; // [rsp+44h] [rbp-85h]
  __int64 v72; // [rsp+48h] [rbp-81h]
  __int64 v73; // [rsp+50h] [rbp-79h]
  __int64 v74; // [rsp+58h] [rbp-71h]
  __int128 v75; // [rsp+60h] [rbp-69h] BYREF
  __int64 v76; // [rsp+70h] [rbp-59h]
  _QWORD v77[12]; // [rsp+80h] [rbp-49h] BYREF

  v73 = a2;
  v74 = a1;
  v75 = 0LL;
  v76 = 0LL;
  v3 = a1;
  IsEnabledDeviceUsageNoInline = Feature_Servicing_Mm_CacheFlushLargeBatching__private_IsEnabledDeviceUsageNoInline();
  v5 = *(_DWORD *)v3;
  v6 = IsEnabledDeviceUsageNoInline;
  v68 = IsEnabledDeviceUsageNoInline;
  if ( (v5 & 0x10) != 0
    || KeGetCurrentIrql() >= 2u
    || (DpcRequestSummary = KeGetPcr()->Prcb.DpcRequestSummary, v8 = 0, v70 = 0, (DpcRequestSummary & 0x10001) != 0) )
  {
    v8 = 1;
    v70 = 1;
  }
  MiInitializeLargePfnList(a2);
  v9 = MiProtectionToCacheAttribute(*(_DWORD *)(v3 + 36));
  v10 = *(_QWORD *)(v3 + 40);
  v76 = 0LL;
  *(_QWORD *)&v75 = 0x3FFFFFFFFFLL;
  *((_QWORD *)&v75 + 1) = 0x3FFFFFFFFFLL;
  v67 = v9;
  PhysicallyContiguousPfnWorthTrying = 0;
  if ( v10 != -1LL )
  {
    v11 = *(unsigned int *)(v3 + 48);
    v12 = *(_QWORD *)(v3 + 16);
    v13 = *(_QWORD *)(v3 + 72);
    PhysicallyContiguousPfnWorthTrying = MiNextPhysicallyContiguousPfnWorthTrying(v3, *(_DWORD *)(v3 + 48), v9, v10);
    if ( PhysicallyContiguousPfnWorthTrying )
    {
      v14 = *(_QWORD *)(v3 + 56);
      v15 = v12 - v13;
      v16 = MiLargePageShifts[v11];
      if ( v14 )
      {
        v17 = ((v14 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        for ( i = 2; i > (unsigned int)v11; --i )
        {
          v17 = ((v17 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        }
        v19 = ((unsigned int)v17 >> 3) & 0x1FF;
        if ( v15 > (512 - v19) << v16 )
        {
          v15 = (512 - v19) << v16;
        }
      }
      MiTryUnlinkNodeLargePages(*(_QWORD *)(v3 + 8), *(_QWORD *)(v3 + 40), v11, v15 >> v16, v8, (__int64)&v75);
      if ( v76 )
      {
        goto LABEL_42;
      }
      PhysicallyContiguousPfnWorthTrying = 0;
      *(_QWORD *)(v3 + 40) = -1LL;
    }
  }
  *(_QWORD *)(v3 + 40) = -1LL;
  v20 = v8 | 0x10;
  if ( (*(_BYTE *)v3 & 4) != 0 )
  {
    v20 = v8;
  }
  v21 = v20 | 8;
  if ( !v6 )
  {
    v21 = v20;
  }
  v22 = 0LL;
  do
  {
    if ( MiPageSizes[v22] == *(_QWORD *)(v3 + 24) )
    {
      break;
    }
    v22 = (unsigned int)(v22 + 1);
  }
  while ( (unsigned int)v22 < 3 );
  v23 = *(_QWORD *)(v3 + 72);
  v24 = *(_QWORD *)(v3 + 16);
  if ( v23 < v24 )
  {
    LOBYTE(v25) = 0;
    v26 = 0LL;
    v66 = 0;
    v27 = 4 * (v67 & 3);
    v71 = v27;
    do
    {
      if ( (unsigned int)v26 > (unsigned int)v22 )
      {
        break;
      }
      v28 = v24 - v23;
      while ( MiPageSizes[v26] > v28 )
      {
        v26 = (unsigned int)(v26 + 1);
        if ( (unsigned int)v26 > (unsigned int)v22 )
        {
          goto LABEL_41;
        }
      }
      v29 = (*(_DWORD *)(v3 + 32) & 0x3F | ((v25 & 1 | (2 * (v27 | v26 & 3))) << 6)) << 9;
      LargePageDemoteAsNeeded = MiGetLargePageDemoteAsNeeded(
                                  *(ULONG_PTR **)(v3 + 8),
                                  v29,
                                  v21,
                                  v22,
                                  *(_QWORD *)(v3 + 56),
                                  *(struct _KTHREAD **)(v3 + 64));
      v72 = LargePageDemoteAsNeeded;
      if ( LargePageDemoteAsNeeded )
      {
        v31 = (LargePageDemoteAsNeeded + 0x220000000000LL) / 48;
        MiSimpleInsertPage((__int64)&v75, v31, 6);
        PfnPageSizeIndex = MiGetPfnPageSizeIndex(v72);
        v33 = MiPageSizes[PfnPageSizeIndex];
        v23 += v33;
        if ( (unsigned __int64)(v31 + v33) < 0x100000 || (v29 & 0x8000) == 0 )
        {
          *(_DWORD *)(v3 + 48) = PfnPageSizeIndex;
          *(_QWORD *)(v3 + 40) = v31 + v33;
        }
        v34 = *(_QWORD *)(v3 + 56);
        if ( v34 )
        {
          *(_QWORD *)(v3 + 56) = v34 + (v33 << 12);
        }
        LOBYTE(v25) = v66;
      }
      else
      {
        if ( (v29 & 0x8000) != 0 || (*(_DWORD *)v3 & 1) != 0 )
        {
          v26 = (unsigned int)(v26 + 1);
          v25 = 0;
        }
        else
        {
          v25 = 1;
        }
        v66 = v25;
      }
      v24 = *(_QWORD *)(v3 + 16);
      v27 = v71;
    }
    while ( v23 < v24 );
  }
LABEL_41:
  v6 = v68;
LABEL_42:
  v35 = 0;
  v36 = (unsigned int)(2 * v70 + 2);
  v66 = 16 * v70;
  for ( j = 0LL; j != 2; ++j )
  {
    v38 = 3 * j;
    v77[v38] = 0x7FFFFFFFFFLL;
  }
  for ( k = 0LL; k != 2; ++k )
  {
    v40 = 3 * k;
    v77[v40 + 6] = 0x7FFFFFFFFFLL;
  }
  v41 = v75;
  result = 0x3FFFFFFFFFLL;
  if ( (_QWORD)v75 != 0x3FFFFFFFFFLL )
  {
    v43 = v6 != 0 ? 4 : 0;
    LODWORD(v72) = v36 | 1;
    do
    {
      MiSimpleUnlinkPageEx((__int64)&v75, v41);
      v44 = 48 * v41 - 0x220000000000LL;
      v45 = MiGetPfnPageSizeIndex(v44);
      v46 = v45;
      v71 = v45;
      v47 = MiPageSizes[v45];
      if ( v68 )
      {
        if ( (unsigned int)MiPageAttributeBatchChangeNeeded(48 * v41 - 0x220000000000LL, v67, v66) )
        {
          v48 = MiPfnZeroingNeeded(48 * v41 - 0x220000000000LL, v67);
          v49 = *(_QWORD *)(v44 + 16);
          if ( qword_140E2DB00 && (v49 & 0x10) == 0 )
          {
            HIDWORD(v49) &= HIDWORD(qword_140E2DB08);
          }
          v50 = -(__int64)v48;
          v51 = 0LL;
          v52 = ~(_BYTE)v50 & 0x30;
          if ( HIDWORD(v49) == -3 )
          {
            v51 = 3LL;
          }
          *(_QWORD *)(v44 + 16) = MiMakeLinkedListPte(*(_QWORD *)((char *)&v77[v51] + v52));
          *(_QWORD *)(v53 + v54) = v41;
        }
      }
      else if ( ((*(_DWORD *)(v44 + 32) >> 22) & 3) != v67 )
      {
        MiChangePageAttribute(48 * v41 - 0x220000000000LL, v67, v66);
      }
      MiSimpleInsertPage(v73 + 24 * v46, v41, v43 + 2);
      v55 = *(_QWORD *)(v3 + 56);
      *(_QWORD *)(v3 + 72) += v47;
      if ( v55 )
      {
        v56 = v55 + (v47 << 12);
        *(_QWORD *)(v3 + 56) = v56;
      }
      else
      {
        v56 = 0LL;
      }
      if ( PhysicallyContiguousPfnWorthTrying )
      {
        v57 = *(_QWORD *)(v3 + 40);
        if ( v57 + v47 > v57 )
        {
          if ( v56 && v71 && ((v56 >> 12) & MiPageSizes[v71 - 1]) == 0 )
          {
            v35 = 1;
          }
        }
        else
        {
          v35 = 1;
        }
        *(_QWORD *)(v3 + 40) = v57 + v47;
      }
      MiUpdateLargePageBitMap(*(_QWORD *)(v3 + 8), v41, v47, v72);
      v41 = v75;
      result = 0x3FFFFFFFFFLL;
    }
    while ( (_QWORD)v75 != 0x3FFFFFFFFFLL );
  }
  if ( v68 )
  {
    v58 = v70;
    v59 = 0LL;
    v60 = v67;
    do
    {
      v61 = 0LL;
      v62 = 6 * v59;
      do
      {
        v63 = 3 * v61;
        v64 = &v77[6 * v59 + 3 * v61];
        if ( *v64 != 0x7FFFFFFFFFLL )
        {
          if ( (_DWORD)v59 )
          {
            DemandZeroPte = 0LL;
          }
          else
          {
            DemandZeroPte = MiMakeDemandZeroPte(4, v36, 1LL);
          }
          if ( (_DWORD)v61 )
          {
            DemandZeroPte = MiUpdatePageFileHighInPte(DemandZeroPte, 0xFFFFFFFD);
          }
          LODWORD(v77[v62 + 1 + v63]) = v60;
          BYTE4(v77[v62 + 1 + v63]) = 0;
          v77[v62 + 2 + v63] = DemandZeroPte;
          result = MiChangePageAttributeBatch((__int64)v64, v58);
        }
        v61 = (unsigned int)(v61 + 1);
      }
      while ( (unsigned int)v61 < 2 );
      v59 = (unsigned int)(v59 + 1);
    }
    while ( (unsigned int)v59 < 2 );
    v3 = v74;
  }
  if ( v35 )
  {
    *(_QWORD *)(v3 + 40) = -1LL;
  }
  return result;
}
