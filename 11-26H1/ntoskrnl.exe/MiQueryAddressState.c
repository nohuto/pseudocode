/*
 * XREFs of MiQueryAddressState
 * Callers:
 *     MiAllowProtectionChange
 *     MiComparePteProtections
 *     MiObtainRotateProtectionRanges
 *     MiQueryAddressSpan
 *     MiSetProtectionOnSection
 * Callees:
 *     ExReleaseSpinLockRegardlessFromDpcLevel
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KeShouldYieldProcessor
 *     memset_0
 *     MiFastLockLeafPageTable
 *     MiFaultInPagedPool
 *     MiGetAnyMultiplexedVm
 *     MiGetPageProtection
 *     MiIsLazyStampedPte
 *     MiLockWorkingSetShared
 *     MiPageTableLockIsContended
 *     MiQueryVadForVaAttributes
 *     MiQueryVaLargePage
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     MiWalkPageTables
 */

void __fastcall MiQueryAddressState(__int64 a1, __int64 a2, unsigned __int8 a3, ULONG_PTR a4, __int64 a5, __int64 a6)
{
  __int64 v6; // r13
  ULONG_PTR v10; // r14
  __int64 v11; // r12
  int v12; // edi
  _KPROCESS *Process; // rdx
  int v14; // ebx
  __int64 v15; // r11
  unsigned __int64 v16; // r9
  __int16 v17; // r10
  char v18; // r8
  int v19; // edx
  ULONG_PTR v20; // rcx
  int PageProtection; // eax
  unsigned __int64 v22; // rsi
  unsigned __int64 v23; // r14
  unsigned __int8 v24; // r12
  __int64 v25; // r14
  ULONG_PTR v26; // rsi
  unsigned __int64 v27; // rcx
  char *p_Blink; // r15
  int v29; // eax
  unsigned __int64 v30; // rcx
  char v31; // r8
  volatile signed __int64 *v32; // rdx
  ULONG_PTR v33; // rax
  struct _KPRCB *v34; // rdx
  char v35; // cl
  __int64 v36; // rcx
  __int64 v37; // rcx
  struct _KPRCB *CurrentPrcb; // r8
  char v39; // cl
  __int64 v40; // rdx
  __int64 v41; // rcx
  bool v42; // zf
  int v43; // eax
  unsigned __int64 *Padding; // rcx
  unsigned __int64 v45; // rdx
  unsigned int *MmInternal; // rcx
  __int64 v47; // rax
  _KPROCESS *v48; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int8 v49; // [rsp+28h] [rbp-D8h]
  volatile signed __int64 *v50; // [rsp+30h] [rbp-D0h]
  ULONG_PTR v51; // [rsp+38h] [rbp-C8h]
  __int64 v52; // [rsp+40h] [rbp-C0h]
  ULONG_PTR v53; // [rsp+48h] [rbp-B8h]
  unsigned __int64 v54; // [rsp+50h] [rbp-B0h]
  ULONG_PTR v55; // [rsp+58h] [rbp-A8h]
  ULONG_PTR v56; // [rsp+60h] [rbp-A0h]
  ULONG_PTR v57; // [rsp+68h] [rbp-98h]
  unsigned __int64 v58; // [rsp+70h] [rbp-90h]
  __int64 v59; // [rsp+78h] [rbp-88h]
  __int16 v60; // [rsp+80h] [rbp-80h]
  char v61; // [rsp+82h] [rbp-7Eh]
  __int64 v62; // [rsp+88h] [rbp-78h]
  __int128 v63; // [rsp+90h] [rbp-70h] BYREF
  __int128 v64; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v65; // [rsp+B0h] [rbp-50h]
  int v66; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int v67; // [rsp+C4h] [rbp-3Ch] BYREF
  unsigned __int8 v68; // [rsp+C9h] [rbp-37h]
  char *v69; // [rsp+E0h] [rbp-20h]
  ULONG_PTR v70; // [rsp+E8h] [rbp-18h]
  __int64 v71; // [rsp+F0h] [rbp-10h]
  __int64 (__fastcall *v72)(__int64); // [rsp+170h] [rbp+70h]
  __int128 *v73; // [rsp+178h] [rbp+78h]
  __int16 v74; // [rsp+1D0h] [rbp+D0h]

  v6 = a6;
  v10 = a4;
  memset_0(&v48, 0, 0x70uLL);
  v11 = a5;
  v65 = 0LL;
  *(_OWORD *)a6 = 0LL;
  *(_QWORD *)(a6 + 16) = 0LL;
  v64 = 0LL;
  v12 = 0;
  Process = KeGetCurrentThread()->ApcState.Process;
  v74 = **((_WORD **)qword_140E2EF88 + HIWORD(Process[2].ProcessListEntry.Blink));
  v62 = a5;
  v48 = (_KPROCESS *)((char *)Process + 1024);
  v49 = a3;
  v51 = v10;
  v56 = (((a1 & 0xFFFFFFFFFFFFuLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL;
  v52 = a1;
  v58 = (((a2 & 0xFFFFFFFFFFFFuLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL;
  v14 = *(_DWORD *)(v10 + 48);
  v53 = v56;
LABEL_2:
  v15 = 0x3FFFFFFFFFFLL;
  while ( 1 )
  {
    LOBYTE(v60) = 0;
    if ( v50 )
    {
      goto LABEL_4;
    }
    v23 = v58;
    v24 = v49;
    v57 = v58;
    v54 = 0LL;
    v63 = 0LL;
    memset_0(&v67, 0, 0xBCuLL);
    v25 = v23 << 25;
    v26 = (__int64)(v53 << 25) >> 16;
    v27 = v26;
    v66 = 4145;
    if ( v26 >= 0xFFFFF68000000000uLL )
    {
      do
      {
        if ( v27 > 0xFFFFF6FFFFFFFFFFuLL )
        {
          break;
        }
        v27 = (__int64)(v27 << 25) >> 16;
      }
      while ( v27 >= 0xFFFFF68000000000uLL );
      v6 = a6;
    }
    if ( v27 < 0xFFFF800000000000uLL || v27 >= qword_140E2E200 && v27 <= qword_140E2E210 )
    {
      p_Blink = (char *)&KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink;
    }
    else
    {
      p_Blink = MiGetAnyMultiplexedVm(2);
    }
    v66 = 4149;
    v29 = MiFastLockLeafPageTable((__int64)p_Blink, v26, 0);
    if ( v29 )
    {
      LODWORD(v63) = v29 - 1;
      v30 = (((v26 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL;
      *((_QWORD *)&v63 + 1) = v30;
    }
    else
    {
      v30 = *((_QWORD *)&v63 + 1);
    }
    if ( !v30 )
    {
      v69 = p_Blink;
      v73 = &v63;
      v68 = v24;
      v67 = v67 & 0xFFFFFE3F | 0x40;
      v72 = MiGetNextPageTableTail;
      v70 = v26;
      v71 = v25 >> 16;
      MiWalkPageTables((__int64)&v66);
      v30 = *((_QWORD *)&v63 + 1);
    }
    v55 = v30;
    if ( !v30 )
    {
      v55 = v57 + 8;
      goto LABEL_63;
    }
    v31 = 1;
    v32 = (volatile signed __int64 *)((((v30 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL);
    v50 = v32;
    if ( !(_DWORD)v63 )
    {
      goto LABEL_56;
    }
    v43 = MiQueryVaLargePage(&v48, v63, v6);
    if ( v43 >= 0 )
    {
      break;
    }
    if ( v43 != -1073741819 )
    {
      v30 = v55;
      v31 = 0;
      v32 = v50;
LABEL_56:
      if ( v53 == v30 && v31 )
      {
        v54 = *(_QWORD *)v53;
        HIBYTE(v60) = 1;
        v55 = v53 + 8;
        if ( !v54 )
        {
          LOBYTE(v60) = 1;
        }
        v33 = v53 & 0xFFFFFFFFFFFFF000uLL | 0xFF8;
      }
      else
      {
        MiUnlockPageTableInternal((__int64)v48, (unsigned __int64)v32);
        v50 = 0LL;
        v33 = (v55 & 0xFFFFFFFFFFFFF000uLL) - 8;
      }
      v57 = v33;
      if ( v33 > v58 )
      {
        v57 = v58;
      }
    }
LABEL_63:
    v11 = a5;
    v15 = 0x3FFFFFFFFFFLL;
    v10 = a4;
LABEL_4:
    v16 = 0LL;
    v17 = v74;
    v18 = 0;
    WORD2(v64) = v74;
    v19 = 0x2000;
    LODWORD(v64) = 0x2000;
    DWORD2(v64) = 0;
    v61 = 0;
    if ( !v54 )
    {
      goto LABEL_5;
    }
    if ( (v14 & 0x1C) == 0xC && (v14 & 0x880000) != 0x880000 && MiIsLazyStampedPte(v54) )
    {
      v54 = v16;
LABEL_5:
      MiQueryVadForVaAttributes(&v48, (__int64)&v64);
      LODWORD(v16) = DWORD2(v64);
      v19 = v64;
LABEL_6:
      v17 = WORD2(v64);
      v18 = v61;
      goto LABEL_7;
    }
    if ( ((v54 >> 5) & 0x1F) != 0x10 || (v54 & 1) != 0 || (v54 & 0x400) != 0 && (v15 & (v54 >> 12)) != v15 )
    {
      *(_QWORD *)&v63 = v16;
      LODWORD(v64) = 4096;
      PageProtection = MiGetPageProtection(v10, v53, (__int64 **)&v63, (_WORD *)&v64 + 2);
      v22 = v63;
      LODWORD(v16) = PageProtection;
      if ( !(_QWORD)v63 )
      {
        v19 = v64;
        DWORD2(v64) = PageProtection;
        if ( !PageProtection )
        {
          v19 = 0x2000;
        }
        LODWORD(v64) = v19;
        goto LABEL_6;
      }
      if ( v50 != (volatile signed __int64 *)0xFFFFF6FB7DBEDF68LL )
      {
        if ( ((__int64)v48->IdealProcessorAssignmentBlock & 0xF) != 0
          || (unsigned __int64)v50 < 0xFFFFF6FB7DBED000uLL
          || (unsigned __int64)v50 > 0xFFFFF6FB7DBEDFFFuLL
          || (v41 = *(_QWORD *)&KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[6].Count) == 0 )
        {
          if ( ((__int64)v48->IdealProcessorAssignmentBlock & 0xF) != 0
            && (unsigned __int64)v50 >= 0xFFFFF6FB7DBED000uLL
            && (unsigned __int64)v50 <= 0xFFFFF6FB7DBEDFFFuLL )
          {
            _InterlockedAnd(
              (volatile signed __int32 *)&MiState
            + ((unsigned __int64)(2 * (unsigned int)((__int64)(v50 + 0x12090482600LL) >> 3)) >> 5)
            + 1467,
              ~(2 << ((2 * ((__int64)(v50 + 0x12090482600LL) >> 3)) & 0x1F)) & ~(1 << ((2
                                                                                      * ((__int64)(v50 + 0x12090482600LL) >> 3)) & 0x1F)));
          }
          else
          {
            _InterlockedAnd64(v50, 0xCFFFFFFFFFFFFFFFuLL);
          }
        }
        else
        {
          ExReleaseSpinLockRegardlessFromDpcLevel((volatile signed __int32 *)(v41
                                                                            + 4LL * (((unsigned int)v50 >> 3) & 0x1FF)));
        }
        goto LABEL_71;
      }
      CurrentPrcb = KeGetCurrentPrcb();
      v39 = (__int64)v48->IdealProcessorAssignmentBlock & 0xF;
      if ( !v39 )
      {
        v40 = 2LL;
        goto LABEL_85;
      }
      if ( v39 == 7 )
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&CurrentPrcb->SelfmapLockHandle[1]);
      }
      else
      {
        v40 = 3LL;
        if ( v39 == 5 )
        {
          v40 = 0LL;
        }
LABEL_85:
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&CurrentPrcb->SelfmapLockHandle[v40]);
      }
LABEL_71:
      v50 = 0LL;
      MiUnlockWorkingSetShared((__int64)v48, a3);
      MiFaultInPagedPool(v22);
      v60 = 0;
      MiLockWorkingSetShared(v48);
      goto LABEL_2;
    }
LABEL_7:
    if ( v53 == v56 )
    {
      if ( v11 && (v19 != *(_DWORD *)v11 || (_DWORD)v16 != *(_DWORD *)(v11 + 8) || v17 != *(_WORD *)(v11 + 4)) )
      {
        v18 = 1;
        v61 = 1;
        v55 = v53;
      }
      *(_DWORD *)v6 = v19;
      *(_WORD *)(v6 + 4) = v17;
      *(_DWORD *)(v6 + 8) = v16;
    }
    else
    {
      if ( v19 != *(_DWORD *)v6 || (_DWORD)v16 != *(_DWORD *)(v6 + 8) || v17 != *(_WORD *)(v6 + 4) )
      {
        v55 = v53;
        v61 = 1;
LABEL_35:
        if ( v50 )
        {
          if ( v50 != (volatile signed __int64 *)0xFFFFF6FB7DBEDF68LL )
          {
            if ( ((__int64)v48->IdealProcessorAssignmentBlock & 0xF) != 0
              || (unsigned __int64)v50 < 0xFFFFF6FB7DBED000uLL
              || (unsigned __int64)v50 > 0xFFFFF6FB7DBEDFFFuLL
              || (v37 = *(_QWORD *)&KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[6].Count) == 0 )
            {
              if ( ((__int64)v48->IdealProcessorAssignmentBlock & 0xF) != 0
                && (unsigned __int64)v50 >= 0xFFFFF6FB7DBED000uLL
                && (unsigned __int64)v50 <= 0xFFFFF6FB7DBEDFFFuLL )
              {
                _InterlockedAnd(
                  (volatile signed __int32 *)&MiState
                + ((unsigned __int64)(2 * (unsigned int)((__int64)(v50 + 0x12090482600LL) >> 3)) >> 5)
                + 1467,
                  ~(2 << ((2 * ((__int64)(v50 + 0x12090482600LL) >> 3)) & 0x1F)) & ~(1 << ((2
                                                                                          * ((__int64)(v50 + 0x12090482600LL) >> 3)) & 0x1F)));
              }
              else
              {
                _InterlockedAnd64(v50, 0xCFFFFFFFFFFFFFFFuLL);
              }
            }
            else
            {
              ExReleaseSpinLockRegardlessFromDpcLevel((volatile signed __int32 *)(v37
                                                                                + 4LL
                                                                                * (((unsigned int)v50 >> 3) & 0x1FF)));
            }
            goto LABEL_43;
          }
          v34 = KeGetCurrentPrcb();
          v35 = (__int64)v48->IdealProcessorAssignmentBlock & 0xF;
          if ( !v35 )
          {
            v36 = 2LL;
            goto LABEL_79;
          }
          if ( v35 == 7 )
          {
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v34->SelfmapLockHandle[1]);
          }
          else
          {
            v42 = v35 == 5;
            v36 = 3LL;
            if ( v42 )
            {
              v36 = 0LL;
            }
LABEL_79:
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v34->SelfmapLockHandle[v36]);
          }
        }
LABEL_43:
        *(_QWORD *)(v6 + 16) = (__int64)(v55 << 25) >> 16;
        return;
      }
      if ( !v59 )
      {
        if ( v18 )
        {
          goto LABEL_35;
        }
        if ( (++v12 & 0x3F) != 0 )
        {
          goto LABEL_14;
        }
        if ( v50 && (unsigned int)MiPageTableLockIsContended((__int64)v48, (unsigned __int64)v50)
          || (unsigned __int64)((__int64)v48->IdealProcessorAssignmentBlock & 0xF) <= 5
          && (((__int64)v48->IdealProcessorAssignmentBlock & 0xF) != 1
            ? (Padding = v48->Padding)
            : (Padding = (unsigned __int64 *)&qword_140E37BC0),
              (v45 = *Padding, (MmInternal = (unsigned int *)KeGetCurrentPrcb()->MmInternal) == 0LL)
            ? (v47 = 0LL)
            : (v47 = MmInternal[81]),
              (*(_DWORD *)((v47 << 6) + v45) & 0x40000000) != 0) )
        {
          v18 = 1;
          v61 = 1;
        }
        else if ( a3 < 2u && KeShouldYieldProcessor() )
        {
          v18 = 1;
          v61 = 1;
        }
        else
        {
          v18 = v61;
          if ( !v61 )
          {
            goto LABEL_23;
          }
        }
        v55 = v53 + 8;
      }
    }
    if ( v18 )
    {
      goto LABEL_35;
    }
LABEL_23:
    if ( v59 )
    {
      goto LABEL_35;
    }
LABEL_14:
    v20 = v53 + 8;
    if ( v55 > v57 || v55 != v20 )
    {
      goto LABEL_35;
    }
    v55 += 8LL;
    v15 = 0x3FFFFFFFFFFLL;
    v53 += 8LL;
    v52 = (__int64)(v20 << 25) >> 16;
    if ( HIBYTE(v60) )
    {
      v54 = *(_QWORD *)v20;
    }
  }
  MiUnlockPageTableInternal((__int64)v48, (unsigned __int64)v50);
}
