/*
 * XREFs of MiCommitVadFillPageTables
 * Callers:
 *     MiCommitExistingVad
 * Callees:
 *     __security_check_cookie
 *     KeShouldYieldProcessor
 *     MiCommitVadEmptyPacket
 *     MiComputePreferredNode
 *     MiGetPageProtection
 *     MiIncreaseUsedPtes
 *     MiInsertLargeUserMapping
 *     MiIsPteDecommittedPage
 *     MiLockWorkingSetForLargeMapping
 *     MiLockWorkingSetShared
 *     MiMakeDemandZeroPte
 *     MiMakeSystemAddressValid
 *     MiPopLargePfnList
 *     MiPteHasShadow
 *     MiReadPteShadow
 *     MiSimpleInsertPage
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetExclusive
 *     MiUnlockWorkingSetShared
 *     MiWorkingSetIsContended
 */

__int64 __fastcall MiCommitVadFillPageTables(__int64 a1)
{
  ULONG_PTR v1; // r8
  unsigned int v3; // ecx
  __int64 DemandZeroPte; // rax
  __int64 v5; // r8
  __int64 v6; // r9
  int v7; // r10d
  unsigned int v8; // ebx
  __int64 v9; // rdi
  __int64 v10; // rax
  _KPROCESS *v11; // r15
  ULONG_PTR v12; // rsi
  __int64 v13; // rdx
  unsigned __int64 v14; // r11
  unsigned int v15; // r14d
  unsigned __int64 v16; // r10
  unsigned __int16 v17; // r13
  unsigned __int64 v18; // r14
  __int64 v19; // rdx
  __int64 KernelWaitTime; // rcx
  ULONG_PTR v21; // r12
  __int64 v22; // r11
  __int16 v23; // r9
  __int64 v24; // rdx
  __int64 v25; // rax
  int v26; // eax
  unsigned __int64 v27; // r12
  int v28; // r10d
  int v29; // r14d
  LOGICAL ShouldYieldProcessor; // eax
  unsigned __int64 v32; // r8
  __int64 *v33; // r10
  int PageProtection; // eax
  __int64 v35; // rax
  unsigned __int64 v36; // rax
  __int64 PteShadow; // rax
  __int64 v38; // rdx
  _KPROCESS *v39; // rax
  __int64 v40; // r8
  int v41; // eax
  __int64 v42; // rdx
  unsigned int i; // ecx
  unsigned int v44; // r12d
  __int64 v45; // rax
  unsigned int v46; // r9d
  int v47; // [rsp+30h] [rbp-D0h]
  unsigned int v48; // [rsp+34h] [rbp-CCh]
  ULONG_PTR BugCheckParameter2; // [rsp+38h] [rbp-C8h]
  __int64 v50; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v51; // [rsp+48h] [rbp-B8h] BYREF
  int v52; // [rsp+50h] [rbp-B0h]
  unsigned int v53; // [rsp+54h] [rbp-ACh]
  __int64 v54; // [rsp+58h] [rbp-A8h]
  __int128 v55; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v56; // [rsp+70h] [rbp-90h]
  __int128 v57; // [rsp+80h] [rbp-80h]
  __int64 v58; // [rsp+90h] [rbp-70h]
  __int64 v59; // [rsp+98h] [rbp-68h]
  __int16 v60; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v61; // [rsp+A8h] [rbp-58h]
  ULONG_PTR v62; // [rsp+B0h] [rbp-50h]
  ULONG_PTR v63; // [rsp+B8h] [rbp-48h]
  __int64 *v64; // [rsp+C0h] [rbp-40h] BYREF
  _DWORD *v65; // [rsp+C8h] [rbp-38h]
  ULONG_PTR v66; // [rsp+D0h] [rbp-30h]
  __int64 v67; // [rsp+D8h] [rbp-28h]
  __int64 v68; // [rsp+E0h] [rbp-20h]
  __int64 v69; // [rsp+E8h] [rbp-18h]
  __int128 v70; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v71; // [rsp+100h] [rbp+0h]

  v1 = *(_QWORD *)(a1 + 8);
  v3 = *(_DWORD *)(a1 + 40);
  v58 = 0LL;
  BugCheckParameter2 = v1;
  v65 = *(_DWORD **)(a1 + 56);
  v55 = 0LL;
  v48 = v3;
  v56 = 0LL;
  v54 = 0LL;
  v57 = 0LL;
  DemandZeroPte = MiMakeDemandZeroPte(v3);
  v8 = *(_DWORD *)(v5 + 48);
  v9 = DemandZeroPte;
  v50 = DemandZeroPte;
  if ( (v8 & 0x80000) != 0 && (v8 & 0x1000000) != 0 )
  {
    PteShadow = v50;
    if ( (unsigned __int64)&v50 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)&v50 <= 0xFFFFF6FB7DBED7F8uLL )
    {
      PteShadow = MiReadPteShadow((unsigned __int64)&v50, v50);
      v5 = BugCheckParameter2;
    }
    v50 = PteShadow | 0x8000000;
    v9 = PteShadow | 0x8000000;
  }
  v10 = 1LL;
  v11 = *(_KPROCESS **)v6;
  v12 = *(_QWORD *)(v6 + 16);
  v13 = *(_QWORD *)(v6 + 184);
  v14 = *(_QWORD *)(v6 + 32);
  v15 = *(_DWORD *)(v6 + 192);
  v47 = v7;
  v16 = *(_QWORD *)(v6 + 24);
  v63 = v16;
  *(_QWORD *)&v55 = v11;
  v61 = v13;
  v53 = v15;
  v59 = 1LL;
  v62 = v12;
  v66 = v14;
  if ( (v8 & 0x80000) != 0 && (v8 & 0x200000) != 0 )
  {
    v10 = 16LL;
    if ( MiVadPageSizes[(v8 >> 17) & 3] != 16 )
    {
      v10 = 1LL;
    }
    v59 = v10;
    if ( v15 <= 1 )
    {
      for ( i = 2; i > v15; --i )
      {
        v12 = (((v12 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL;
        v16 = (((v16 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL;
        v14 = (((v14 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL;
      }
      v10 = v59;
      v5 = BugCheckParameter2;
      v66 = v14;
      v63 = v16;
    }
  }
  v17 = v58;
  v68 = 8 * v10;
  v69 = 8 * v13;
  v67 = v6 + 72;
LABEL_5:
  v18 = 0LL;
  v52 = 0;
  *(_QWORD *)&v56 = 0LL;
  DWORD2(v55) = 0;
  if ( v53
    || (v41 = MiComputePreferredNode((__int64)v11, v5),
        DWORD2(v55) = 1,
        BYTE12(v55) = MiLockWorkingSetForLargeMapping((__int64)v11, v42, v41),
        BYTE12(v55) == 17) )
  {
    BYTE12(v55) = MiLockWorkingSetShared(v11);
  }
  while ( v12 <= v63 )
  {
    if ( v52 && (v12 & 0xFFF) != 0 )
    {
      v21 = BugCheckParameter2;
      v22 = 1LL;
    }
    else
    {
      if ( MiWorkingSetIsContended((__int64)v11, DWORD2(v55) == 1)
        || (ShouldYieldProcessor = KeShouldYieldProcessor(), v28 = 0, v29 = 1, ShouldYieldProcessor) )
      {
        v29 = v28;
      }
      MiCommitVadEmptyPacket((__int64)&v55, v29);
      if ( !v29 )
      {
        v17 = v58;
        v11 = (_KPROCESS *)v55;
        v5 = BugCheckParameter2;
        goto LABEL_5;
      }
      if ( DWORD2(v55) == 1 )
      {
        v18 = v56;
      }
      else
      {
        v18 = (((v12 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL;
        *(_QWORD *)&v56 = v18;
      }
      v21 = BugCheckParameter2;
      MiMakeSystemAddressValid(v12, (*(_DWORD *)(BugCheckParameter2 + 48) >> 10) & 0x7F, BYTE12(v55), SBYTE8(v55));
      if ( v12 < 0xFFFFF6FB7DBED000uLL || v12 > 0xFFFFF6FB7DBEDFFFuLL )
      {
        *((_QWORD *)&v57 + 1) = (((v12 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL;
      }
      v17 = v58;
      v22 = 1LL;
      v11 = (_KPROCESS *)v55;
      v52 = 1;
    }
    v23 = v59;
    if ( *((_QWORD *)&v56 + 1) )
    {
      *(_QWORD *)&v57 = v59 + v57;
    }
    else
    {
      *((_QWORD *)&v56 + 1) = v12;
      *(_QWORD *)&v57 = v59;
    }
    v24 = *(_QWORD *)v12;
    if ( v12 >= 0xFFFFF6FB7DBED000uLL && v12 <= 0xFFFFF6FB7DBED7F8uLL )
    {
      v24 = MiReadPteShadow(v12, v24);
    }
    if ( v24 )
    {
      if ( !MiIsPteDecommittedPage(v24) )
      {
        v54 += v61;
        if ( *v65 == (_DWORD)v33 )
        {
          v64 = v33;
          PageProtection = MiGetPageProtection(v21, v12, &v64, &v60);
          if ( v64 )
          {
            if ( v17 )
            {
              MiIncreaseUsedPtes(KernelWaitTime, *((unsigned __int64 *)&v57 + 1), v17, 2);
              v17 = 0;
              LOWORD(v58) = 0;
            }
            if ( v18 )
            {
              MiUnlockPageTableInternal((__int64)v11, v18);
            }
            LOBYTE(v19) = BYTE12(v55);
            if ( DWORD2(v55) == 1 )
            {
              MiUnlockWorkingSetExclusive((_MMSUPPORT_FULL *)v11, BYTE12(v55));
            }
            else
            {
              MiUnlockWorkingSetShared((__int64)v11, v19);
            }
            v5 = BugCheckParameter2;
            goto LABEL_5;
          }
          if ( v48 != PageProtection )
          {
            *v65 = 1;
          }
        }
        goto LABEL_21;
      }
      if ( v61 == v22 )
      {
        v35 = v19 ^ (32LL * v48);
        v19 = 17301504LL;
        v36 = (32LL * v48) ^ v35 & 0xFFFFFFFFFFFFFC1FuLL;
        KernelWaitTime = v8 & 0x1080000;
        v51 = v36;
        if ( (_DWORD)KernelWaitTime == 17301504 )
        {
          v38 = v51;
          KernelWaitTime = (__int64)&v51;
          if ( (unsigned __int64)&v51 >= v32 )
          {
            KernelWaitTime = (__int64)&v51;
            if ( (unsigned __int64)&v51 <= 0xFFFFF6FB7DBED7F8uLL
              && ((unsigned __int8)v51 & (unsigned __int8)v22) != 0
              && ((v51 & 0x20) == 0 || (v51 & 0x42) == 0) )
            {
              v39 = MiPteHasShadow();
              if ( v39 )
              {
                KernelWaitTime = v39[2].KernelWaitTime;
                if ( KernelWaitTime )
                {
                  KernelWaitTime = *(_QWORD *)(KernelWaitTime + 8 * (((unsigned __int64)&v51 >> 3) & 0x1FF));
                  if ( (KernelWaitTime & 0x20) != 0 )
                  {
                    v40 |= 0x20uLL;
                  }
                  v38 = v40 | 0x42;
                  if ( (KernelWaitTime & 0x42) == 0 )
                  {
                    v38 = v40;
                  }
                }
              }
            }
          }
          v19 = v38 | 0x8000000;
          v51 = v19;
          v36 = v19;
        }
        *(_QWORD *)v12 = v36;
        goto LABEL_21;
      }
    }
    else
    {
      KernelWaitTime = v54;
      v19 = v61;
      v25 = v54 + v61;
      if ( v12 > v66 )
      {
        v25 = v54;
      }
      v54 = v25;
      if ( v61 == v22 )
      {
        if ( v12 < 0xFFFFF6FB7DBED000uLL || v12 > 0xFFFFF6FB7DBEDFFFuLL )
        {
          v17 += v23;
          LOWORD(v58) = v17;
        }
        *(_QWORD *)v12 = v9;
LABEL_21:
        v26 = v47;
        goto LABEL_22;
      }
    }
    v26 = v22;
    v47 = v22;
LABEL_22:
    if ( v26 )
    {
      v44 = v53;
      v71 = 0LL;
      v70 = 0LL;
      v45 = MiPopLargePfnList(v67, v53);
      v71 = 0LL;
      *(_QWORD *)&v70 = 0x3FFFFFFFFFLL;
      *((_QWORD *)&v70 + 1) = 0x3FFFFFFFFFLL;
      MiSimpleInsertPage((__int64)&v70, v45, 2);
      v46 = v44;
      v27 = v62;
      MiInsertLargeUserMapping(BugCheckParameter2, v62, (__int64 *)&v70, v46, v48);
      v47 = 0;
    }
    else
    {
      v27 = v62;
    }
    v12 += v68;
    v62 = v69 + v27;
  }
  if ( v17 )
  {
    MiIncreaseUsedPtes(KernelWaitTime, *((unsigned __int64 *)&v57 + 1), v17, 2);
  }
  if ( v18 )
  {
    MiUnlockPageTableInternal((__int64)v11, v18);
  }
  LOBYTE(v19) = BYTE12(v55);
  if ( DWORD2(v55) == 1 )
  {
    MiUnlockWorkingSetExclusive((_MMSUPPORT_FULL *)v11, BYTE12(v55));
  }
  else
  {
    MiUnlockWorkingSetShared((__int64)v11, v19);
  }
  return v54;
}
