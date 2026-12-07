/*
 * XREFs of MiDeleteVa
 * Callers:
 *     <none>
 * Callees:
 *     MiDecommitAddTbFlushEntries
 *     MiDecommitAddToList
 *     MiDecommitHandlePageFileFormatPte
 *     MiDecommitHandleProtoFormatPte
 *     MiDecommitHandleTransitionPte
 *     MiDecommitLargePte
 *     MiDeleteLargeUserPde
 *     MiDeleteRotateVa
 *     MiDeleteVadAwePtes
 *     MiGetPagePrivilege
 *     MiGetProcessorFlushList
 *     MiInitializeTbFlushList
 *     MiIsLazyStampedPte
 *     MiLockNestedPageTable
 *     MiLogPageAccess
 *     MiPteHasShadow
 *     MiReturnPagedPoolLockCharge
 *     MiUnlockPageTableInternal
 */

__int64 __fastcall MiDeleteVa(__int64 a1, unsigned __int64 a2, int a3)
{
  __int64 v4; // rbp
  unsigned int v5; // r12d
  __int64 v6; // rsi
  int v7; // r13d
  int v8; // edx
  unsigned __int64 v9; // rbp
  __int64 v10; // r15
  __int64 v11; // r8
  int v12; // edx
  unsigned __int64 v13; // rbx
  int v15; // r10d
  unsigned __int64 v16; // r11
  _DWORD *v17; // r9
  unsigned __int64 v18; // rax
  ULONG_PTR *v19; // rax
  __int64 v20; // rcx
  unsigned __int64 v21; // rdi
  __int64 v22; // rdi
  unsigned __int64 v23; // rdx
  int v24; // ecx
  int PagePrivilege; // eax
  _KPROCESS *Process; // rcx
  unsigned __int64 KernelWaitTime; // rdx
  __int64 v28; // rcx
  __int64 *ProcessorFlushList; // rax
  __int64 v30; // rdx
  struct _KPRCB *CurrentPrcb; // r8
  __int64 *MmInternal; // rdx
  __int64 v33; // rax
  unsigned __int64 v34; // rdx
  __int64 v35; // rdx
  __int64 v36; // rdi
  int v37; // edi
  _KPROCESS *v38; // rax
  unsigned int v39; // edx
  unsigned __int64 v40; // rcx
  __int64 v41; // rdx
  _KPROCESS *v42; // rax
  unsigned __int64 v43; // rcx
  __int64 v44; // r8
  _KPROCESS *v45; // rax
  unsigned __int64 v46; // rcx
  __int64 v47; // r8
  int v48; // edi
  unsigned int v49; // eax
  unsigned int v50; // eax
  unsigned __int64 v51; // rax
  __int64 v52; // r8
  __int64 *v53; // rcx
  __int64 v54; // r9
  BOOL v55; // eax
  __int64 v58; // [rsp+98h] [rbp+20h]

  v4 = a2 << 25;
  v5 = 1;
  v6 = **(_QWORD **)(a1 + 184);
  v7 = *(_DWORD *)(v6 + 116);
  *(_QWORD *)(v6 + 64) = a2;
  *(_QWORD *)(v6 + 80) = a2;
  v8 = *(_DWORD *)(v6 + 100);
  v9 = v4 >> 16;
  *(_QWORD *)(v6 + 48) = v9;
  *(_DWORD *)(v6 + 100) = v8 ^ ((a3 << 18) ^ v8) & 0x1C0000;
  v10 = *(_QWORD *)(a1 + 32);
  v11 = v10 - 1024;
  if ( (*(_DWORD *)(v10 + 184) & 0xF) != 0 )
  {
    v11 = 0LL;
  }
  v12 = v7 & 0x10;
  v58 = v11;
  while ( 1 )
  {
    v13 = *(_QWORD *)a2;
    if ( a2 >= 0xFFFFF6FB7DBED000uLL
      && a2 <= 0xFFFFF6FB7DBED7F8uLL
      && (v13 & 1) != 0
      && ((v13 & 0x20) == 0 || (v13 & 0x42) == 0)
      && (((unsigned __int64)MiFlags >> 23) & 3) != 0 )
    {
      Process = KeGetCurrentThread()->ApcState.Process;
      if ( Process->AddressPolicy != 1 )
      {
        if ( Process )
        {
          KernelWaitTime = Process[2].KernelWaitTime;
          if ( KernelWaitTime )
          {
            v28 = *(_QWORD *)(KernelWaitTime + 8LL * (((unsigned int)a2 >> 3) & 0x1FF));
            if ( (v28 & 0x20) != 0 )
            {
              v13 |= 0x20uLL;
            }
            if ( (v28 & 0x42) != 0 )
            {
              v13 |= 0x42uLL;
            }
          }
          v12 = v7 & 0x10;
        }
      }
    }
    if ( !v13 )
    {
      goto LABEL_6;
    }
    if ( (v13 & 1) != 0 )
    {
      break;
    }
    if ( (v13 & 0x400) != 0 )
    {
      MiDecommitHandleProtoFormatPte(v6, v13);
      *(_QWORD *)(v6 + 80) += 8LL * v5;
      return 0LL;
    }
    if ( v12 && MiIsLazyStampedPte(v13) )
    {
      v51 = MiDeleteVadAwePtes(a1, a2, a3);
      MiDecommitAddTbFlushEntries(v6, a2, a3, v51);
      *(_QWORD *)(v6 + 80) += 8LL * v5;
      return 0LL;
    }
    if ( (v13 & 0x800) == 0 )
    {
      *(_QWORD *)(v6 + 80) += 8LL * (unsigned int)MiDecommitHandlePageFileFormatPte(v6, v13);
      return 0LL;
    }
    if ( (v7 & 0x800) != 0 )
    {
      v49 = MiDeleteLargeUserPde(a1, (unsigned __int64 *)a2, a3);
      v5 = v49;
      if ( (v7 & 0x10) == 0 )
      {
        v48 = v49;
        if ( v49 )
        {
          goto LABEL_126;
        }
      }
      goto LABEL_64;
    }
    if ( v12 && (v13 & 0x3E0) == 0x300 )
    {
      MiDeleteVadAwePtes(a1, a2, a3);
      *(_QWORD *)(v6 + 80) += 8LL * v5;
      return 0LL;
    }
    v5 = MiDecommitHandleTransitionPte(v6, v13);
    if ( v5 )
    {
      goto LABEL_64;
    }
    v12 = v7 & 0x10;
  }
  if ( !*(_QWORD *)(v6 + 16) )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    MmInternal = (__int64 *)CurrentPrcb->MmInternal;
    if ( !MmInternal )
    {
      dword_141033C94 = 512;
      MmInternal = MxTempPrcb;
      dword_141030E18 = 1;
    }
    v33 = *((unsigned int *)MmInternal + 85);
    if ( (_DWORD)v33 == *((_DWORD *)MmInternal + 86) )
    {
      KeBugCheckEx(0x1Au, 0x440uLL, (ULONG_PTR)CurrentPrcb, (unsigned int)v33, 0LL);
    }
    v52 = 2575 * v33;
    MmInternal[v52 + 3070] = (__int64)KeGetCurrentThread();
    ++*((_DWORD *)MmInternal + 85);
    v53 = &MmInternal[2575 * v33 + 496];
    *(_OWORD *)v53 = 0LL;
    *((_OWORD *)v53 + 1) = 0LL;
    v53[4] = 0LL;
    HIDWORD(MmInternal[v52 + 497]) = 512;
    *(_OWORD *)&MmInternal[v52 + 1013] = 0LL;
    *(_OWORD *)&MmInternal[v52 + 1015] = 0LL;
    MmInternal[v52 + 1017] = 0LL;
    HIDWORD(MmInternal[v52 + 1014]) = 512;
    v54 = *(_QWORD *)(v6 + 32);
    *(_QWORD *)(v6 + 16) = v53;
    LODWORD(MmInternal[v52 + 498]) = 0;
    HIDWORD(MmInternal[v52 + 498]) = 1;
    *v53 = v54;
    LOBYTE(MmInternal[v52 + 499]) = (*(_DWORD *)(v54 + 184) & 0x40) != 0;
    if ( (*(_DWORD *)(v54 + 184) & 0xF) != 0
      || (struct _LIST_ENTRY **)v54 == &KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink )
    {
      v55 = (*(_DWORD *)(v54 + 184) & 0xF) == 0;
    }
    else
    {
      v55 = 0;
      LODWORD(MmInternal[v52 + 498]) |= 9u;
    }
    LODWORD(MmInternal[v52 + 498]) &= 0xFFFFFFDB;
    LODWORD(MmInternal[v52 + 497]) = v55;
    *(_WORD *)((char *)&MmInternal[v52 + 499] + 1) = 0;
    HIDWORD(MmInternal[v52 + 499]) = 0;
    MmInternal[v52 + 500] = 0LL;
    MmInternal[v52 + 501] = 0LL;
  }
  v15 = a3;
  v16 = 0xFFFFDE0000000000uLL;
  if ( a3 >= 1 )
  {
    if ( (v13 & 0x80u) == 0LL )
    {
      v17 = (_DWORD *)a1;
      if ( (*(_DWORD *)a1 & 4) != 0 )
      {
        MiLockNestedPageTable(v10, a2);
        v17 = (_DWORD *)a1;
        v16 = 0xFFFFDE0000000000uLL;
      }
      v34 = *(_QWORD *)a2;
      if ( a2 >= 0xFFFFF6FB7DBED000uLL
        && a2 <= 0xFFFFF6FB7DBED7F8uLL
        && (v34 & 1) != 0
        && ((v34 & 0x20) == 0 || (v34 & 0x42) == 0) )
      {
        v45 = MiPteHasShadow();
        if ( v45 )
        {
          v46 = v45[2].KernelWaitTime;
          if ( v46 )
          {
            v47 = *(_QWORD *)(v46 + 8LL * (((unsigned int)a2 >> 3) & 0x1FF));
            if ( (v47 & 0x20) != 0 )
            {
              v34 |= 0x20uLL;
            }
            if ( (v47 & 0x42) != 0 )
            {
              v34 |= 0x42uLL;
            }
          }
        }
      }
      v35 = (v34 >> 12) & 0xFFFFFFFFFFLL;
      if ( (*(_DWORD *)(48 * v35 - 0x21FFFFFFFFDCLL) & 0x4000000) != 0 )
      {
        v36 = *(_QWORD *)(v16 + 48 * v35) >> 36;
      }
      else
      {
        v36 = *(_QWORD *)(48 * v35 - 0x21FFFFFFFFF0LL) >> 17;
      }
      v37 = v36 & 0x3FF;
      if ( (*v17 & 4) != 0 )
      {
        MiUnlockPageTableInternal(v10, a2);
        v17 = (_DWORD *)a1;
      }
      if ( v37 )
      {
LABEL_6:
        *(_QWORD *)(v6 + 80) += 8LL;
        return 0LL;
      }
      v15 = a3;
      goto LABEL_13;
    }
  }
  else
  {
    if ( (*(_DWORD *)(v6 + 116) & 0x810) == 0 )
    {
      v17 = (_DWORD *)a1;
LABEL_13:
      if ( !v58 || v15 )
      {
        goto LABEL_56;
      }
      if ( (v7 & 8) != 0 && (unsigned int)MiDeleteRotateVa((__int64)v17, a2, 0) )
      {
        v48 = 1;
LABEL_126:
        if ( a2 < 0xFFFFF6FB7DBED000uLL || a2 > 0xFFFFF6FB7DBEDFFFuLL )
        {
          *(_DWORD *)(v6 + 96) += v48;
          *(_QWORD *)(v6 + 80) += 8LL * v5;
          return 0LL;
        }
LABEL_64:
        *(_QWORD *)(v6 + 80) += 8LL * v5;
        return 0LL;
      }
      if ( (v7 & 0x90) != 0x80 )
      {
        goto LABEL_56;
      }
      v18 = (v13 >> 12) & 0xFFFFFFFFFFLL;
      if ( v18 > qword_140E2DB60
        || (*(_QWORD *)(48 * v18 - 0x21FFFFFFFFD8LL) & 0x40000000000000LL) == 0
        || (v7 & 2) == 0
        || (*(_DWORD *)(v10 + 184) & 0x1000000) != 0 )
      {
        goto LABEL_56;
      }
      v19 = (*(_DWORD *)(v10 + 184) & 0xF) == 1
          ? &MiSystemPartition
          : (ULONG_PTR *)*((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(v10 + 174));
      if ( !*((_DWORD *)v19 + 4539) )
      {
        goto LABEL_56;
      }
      if ( v9 < 0xFFFFF68000000000uLL || (LODWORD(v22) = -1, v9 > 0xFFFFF6FFFFFFFFFFuLL) )
      {
        v20 = (v9 >> 9) & 0x7FFFFFFFF8LL;
        v21 = *(_QWORD *)(v20 - 0x98000000000LL);
        if ( (unsigned __int64)(v20 - 0x98000000000LL) >= 0xFFFFF6FB7DBED000uLL
          && (unsigned __int64)(v20 - 0x98000000000LL) <= 0xFFFFF6FB7DBED7F8uLL
          && (v21 & 1) != 0
          && ((v21 & 0x20) == 0 || (v21 & 0x42) == 0) )
        {
          v38 = MiPteHasShadow();
          if ( v38 )
          {
            v40 = v38[2].KernelWaitTime;
            if ( v40 )
            {
              v41 = *(_QWORD *)(v40 + 8LL * ((v39 >> 3) & 0x1FF));
              if ( (v41 & 0x20) != 0 )
              {
                v21 |= 0x20uLL;
              }
              if ( (v41 & 0x42) != 0 )
              {
                v21 |= 0x42uLL;
              }
            }
          }
        }
        v22 = HIBYTE(v21) & 0xF;
        if ( (_DWORD)v22 == 7 )
        {
          goto LABEL_56;
        }
      }
      v23 = *(_QWORD *)a2;
      if ( a2 >= 0xFFFFF6FB7DBED000uLL
        && a2 <= 0xFFFFF6FB7DBED7F8uLL
        && (v23 & 1) != 0
        && ((v23 & 0x20) == 0 || (v23 & 0x42) == 0) )
      {
        v42 = MiPteHasShadow();
        if ( v42 )
        {
          v43 = v42[2].KernelWaitTime;
          if ( v43 )
          {
            v44 = *(_QWORD *)(v43 + 8LL * (((unsigned int)a2 >> 3) & 0x1FF));
            if ( (v44 & 0x20) != 0 )
            {
              v23 |= 0x20uLL;
            }
            if ( (v44 & 0x42) != 0 )
            {
              v23 |= 0x42uLL;
            }
          }
        }
      }
      if ( (v23 & 0x20) == 0 )
      {
LABEL_56:
        if ( (*(_DWORD *)(v6 + 112) & 8) != 0 )
        {
          MiReturnPagedPoolLockCharge(v6, v13);
        }
        else
        {
          if ( !*(_QWORD *)(v6 + 16) )
          {
            ProcessorFlushList = MiGetProcessorFlushList();
            v30 = *(_QWORD *)(v6 + 32);
            *(_QWORD *)(v6 + 16) = ProcessorFlushList;
            MiInitializeTbFlushList((__int64)ProcessorFlushList, v30, *((_DWORD *)ProcessorFlushList + 3), 0, 1);
          }
          if ( ((v13 & 0x80u) == 0LL || (*(_DWORD *)(v6 + 100) & 0x1C0000) == 0)
            && (*(_QWORD *)(v6 + 144) == 1LL || (*(_DWORD *)(v6 + 100) & 0x1C0000) != 0) )
          {
            MiDecommitAddToList(v6, *(_QWORD *)(v6 + 48));
          }
          else
          {
            MiDecommitLargePte(v6);
          }
        }
        if ( a3 )
        {
          v5 = 1;
        }
        else
        {
          v5 = *(_DWORD *)(v6 + 144);
        }
        goto LABEL_64;
      }
      v24 = *(_DWORD *)(v10 + 184);
      if ( (v24 & 0xF) != 0 )
      {
        if ( (MiFlags & 0x4000000000LL) == 0 || (v24 & 0x40) == 0 )
        {
          goto LABEL_55;
        }
      }
      else if ( !*(_QWORD *)(v10 + 624) && (*(_QWORD *)(v10 - 656) & 0xFFFFFFFFFFFFFFFCuLL) == 0 )
      {
        goto LABEL_55;
      }
      if ( (*(_DWORD *)(v10 + 184) & 0xF) != 0 )
      {
        if ( (MiGetPagePrivilege(48 * ((v23 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL, 2, 0LL) & 0x41) != 0 )
        {
          goto LABEL_38;
        }
      }
      else if ( v9 < 0x7FFFFFFF0000LL
             && (*(_QWORD *)(v10 + 624)
              || (PagePrivilege = MiGetPagePrivilege(48 * ((v23 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL, 2, 0LL)) != 0
              && ((*(_BYTE *)(v10 - 656) & 1) != 0 || (PagePrivilege & 8) == 0)) )
      {
LABEL_38:
        if ( (_DWORD)v22 )
        {
          goto LABEL_56;
        }
      }
LABEL_55:
      MiLogPageAccess(v10, a2);
      goto LABEL_56;
    }
    if ( !v58 )
    {
      goto LABEL_56;
    }
  }
  v50 = MiDeleteLargeUserPde(a1, (unsigned __int64 *)a2, a3);
  if ( (v7 & 0x10) == 0 )
  {
    *(_DWORD *)(v6 + 96) += v50;
  }
  *(_QWORD *)(v6 + 80) += 8LL * v50;
  return 0LL;
}
