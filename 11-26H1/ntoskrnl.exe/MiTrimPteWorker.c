/*
 * XREFs of MiTrimPteWorker
 * Callers:
 *     MiTrimWorkingSetVpabCallback
 * Callees:
 *     MiCompressTbFlushList
 *     MiFlushDeferredAgingBucket
 *     MiFreeWsleList
 *     MiGetPagePrivilege
 *     MiLogPageAccess
 *     MiPteHasShadow
 *     MiTrimThisWsle
 *     qsort
 */

__int64 __fastcall MiTrimPteWorker(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        __int64 a5,
        char a6,
        _DWORD *a7)
{
  __int64 v7; // rbp
  unsigned __int64 v8; // r12
  __int64 v11; // r14
  unsigned int v12; // esi
  struct _KPRCB *CurrentPrcb; // r8
  __int64 *MmInternal; // rax
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 *v17; // r9
  __int64 *v18; // r10
  BOOL v19; // edx
  BOOL v20; // edx
  __int64 v21; // rbx
  unsigned __int64 v22; // rdx
  int i; // r11d
  int v24; // r8d
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // r9
  unsigned __int64 v28; // rcx
  unsigned __int64 v29; // rcx
  unsigned __int64 v30; // r8
  unsigned __int64 v31; // r9
  unsigned __int64 v32; // r10
  __int64 v33; // rcx
  unsigned __int64 v34; // rbx
  __int64 v35; // rbx
  int v36; // ecx
  int PagePrivilege; // eax
  __int64 v38; // rcx
  __int64 v39; // rbx
  ULONG_PTR v40; // r8
  int v41; // r9d
  _KPROCESS *v42; // rax
  unsigned __int64 KernelWaitTime; // rcx
  _KPROCESS *v44; // rax
  unsigned __int64 v45; // rcx
  __int64 v46; // r9
  int v47; // ecx
  __int64 v48; // rax

  v7 = *(_QWORD *)(a1 + 32);
  v8 = a3;
  if ( !(unsigned int)MiTrimThisWsle(v7, a3, a4, (int *)a5, a6, a7) )
  {
    return 0LL;
  }
  v11 = *(_QWORD *)(a5 + 80);
  v12 = 0;
  if ( !v11 )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    MmInternal = (__int64 *)CurrentPrcb->MmInternal;
    if ( !MmInternal )
    {
      dword_141033C94 = 512;
      MmInternal = MxTempPrcb;
      dword_141030E18 = 1;
    }
    v15 = *((unsigned int *)MmInternal + 85);
    if ( (_DWORD)v15 == *((_DWORD *)MmInternal + 86) )
    {
      KeBugCheckEx(0x1Au, 0x440uLL, (ULONG_PTR)CurrentPrcb, (unsigned int)v15, 0LL);
    }
    v16 = 2575 * v15;
    MmInternal[v16 + 3070] = (__int64)KeGetCurrentThread();
    ++*((_DWORD *)MmInternal + 85);
    LODWORD(MmInternal[v16 + 497]) = 0;
    MmInternal[v16 + 499] = 0LL;
    v17 = &MmInternal[2575 * v15 + 1013];
    MmInternal[v16 + 500] = 0LL;
    v18 = &MmInternal[2575 * v15 + 496];
    HIDWORD(MmInternal[v16 + 497]) = 512;
    *(_OWORD *)v17 = 0LL;
    *((_OWORD *)v17 + 1) = 0LL;
    v17[4] = 0LL;
    HIDWORD(MmInternal[v16 + 1014]) = 512;
    LODWORD(MmInternal[v16 + 498]) = 0;
    HIDWORD(MmInternal[v16 + 498]) = 2;
    *v18 = v7;
    LOBYTE(MmInternal[v16 + 499]) = (*(_DWORD *)(v7 + 184) & 0x40) != 0;
    if ( (*(_DWORD *)(v7 + 184) & 0xF) != 0
      || (struct _LIST_ENTRY **)v7 == &KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink )
    {
      v19 = (*(_DWORD *)(v7 + 184) & 0xF) == 0;
    }
    else
    {
      LODWORD(MmInternal[v16 + 498]) |= 9u;
      v19 = 0;
    }
    LODWORD(MmInternal[v16 + 498]) &= 0xFFFFFFDB;
    LODWORD(MmInternal[v16 + 497]) = v19;
    *(_WORD *)((char *)&MmInternal[v16 + 499] + 1) = 0;
    HIDWORD(MmInternal[v16 + 499]) = 0;
    MmInternal[v16 + 500] = 0LL;
    MmInternal[v16 + 501] = 0LL;
    *(_QWORD *)(a5 + 72) = v18;
    LODWORD(MmInternal[v16 + 1015]) = 2;
    HIDWORD(MmInternal[v16 + 1015]) = 1;
    *v17 = v7;
    LOBYTE(MmInternal[v16 + 1016]) = (*(_DWORD *)(v7 + 184) & 0x40) != 0;
    if ( (*(_DWORD *)(v7 + 184) & 0xF) != 0
      || (struct _LIST_ENTRY **)v7 == &KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink )
    {
      v20 = (*(_DWORD *)(v7 + 184) & 0xF) == 0;
    }
    else
    {
      LODWORD(MmInternal[v16 + 1015]) |= 9u;
      v20 = 0;
    }
    LODWORD(MmInternal[v16 + 1015]) &= 0xFFFFFFDB;
    LODWORD(MmInternal[v16 + 1014]) = v20;
    *(_WORD *)((char *)&MmInternal[v16 + 1016] + 1) = 0;
    HIDWORD(MmInternal[v16 + 1016]) = 0;
    MmInternal[v16 + 1017] = 0LL;
    MmInternal[v16 + 1018] = 0LL;
    *(_QWORD *)(a5 + 80) = v17;
    if ( *(_QWORD *)(a5 + 88) == 1LL )
    {
      *(_QWORD *)(a5 + 88) = &MmInternal[v16 + 1530];
    }
    v11 = (__int64)&MmInternal[v16 + 1013];
  }
  v21 = 1LL;
  v22 = 0xFFFFF68000000000uLL;
  if ( *(_DWORD *)(v11 + 8) != 1 )
  {
    v47 = *(_DWORD *)(v11 + 16);
    if ( (v47 & 4) == 0 && v8 >= 0xFFFFF68000000000uLL && v8 <= 0xFFFFF6FFFFFFFFFFuLL )
    {
      *(_DWORD *)(v11 + 16) = v47 | 4;
    }
  }
LABEL_18:
  for ( i = 0; ; i = 1 )
  {
    v24 = *(_DWORD *)(v11 + 28);
    if ( v24 && (*(_DWORD *)(v11 + 16) & 2) == 0 )
    {
      v25 = (unsigned int)(v24 - 1);
      v26 = *(_QWORD *)(v11 + 8 * v25 + 40);
      v27 = v25;
      if ( (v26 & 0xC00) != 0
        || (v28 = *(_QWORD *)(v11 + 8 * v25 + 40) & 0x3FFLL,
            (v26 & 0xFFFFFFFFFFFFF000uLL) + ((unsigned __int64)(unsigned int)v28 << 12) + 4096 != v8)
        || v28 + v21 <= v28 )
      {
        v22 = *(_QWORD *)(v11 + 8LL * (unsigned int)(v24 - 1) + 40);
        v27 = (unsigned int)(v24 - 1);
        if ( (v22 & 0xC00) != 0 )
        {
          goto LABEL_27;
        }
      }
      else
      {
        if ( v28 + v21 <= 0x3FF )
        {
          v48 = *(_QWORD *)(v11 + 8 * v25 + 40);
          goto LABEL_36;
        }
        v22 = *(_QWORD *)(v11 + 8LL * (unsigned int)(v24 - 1) + 40);
        v27 = (unsigned int)(v24 - 1);
      }
      if ( (v22 & 0xFFFFFFFFFFFFF000uLL) == (v21 << 12) + v8 )
      {
        v22 &= 0x3FFu;
        if ( v22 + v21 <= 0x3FF && v22 + v21 > v22 )
        {
          v48 = *(_QWORD *)(v11 + 8 * v27 + 40) - (v21 << 12);
LABEL_36:
          *(_QWORD *)(v11 + 32) += v21;
          v22 = (v48 + v21) ^ (v48 ^ (v48 + v21)) & 0xFFFFFFFFFFFFFC00uLL;
          *(_QWORD *)(v11 + 8 * v27 + 40) = v22;
          goto LABEL_37;
        }
      }
    }
LABEL_27:
    if ( v24 != *(_DWORD *)(v11 + 12) )
    {
      break;
    }
    if ( i )
    {
      if ( !*(_BYTE *)(v11 + 25) )
      {
        *(_BYTE *)(v11 + 25) = 1;
      }
      goto LABEL_37;
    }
    if ( *(_BYTE *)(v11 + 25) )
    {
      goto LABEL_37;
    }
    qsort((void *)(v11 + 40), *(unsigned int *)(v11 + 28), 8uLL, MiTbFlushSort);
    MiCompressTbFlushList(v11);
  }
  while ( v21 )
  {
    v22 = 1024LL;
    if ( (unsigned __int64)(v21 - 1) <= 0x3FF )
    {
      v22 = v21;
    }
    v29 = v8 & 0xFFFFFFFFFFFFF000uLL | ((_WORD)v22 - 1) & 0x3FF;
    v8 += v22 << 12;
    *(_QWORD *)(v11 + 8LL * (unsigned int)(*(_DWORD *)(v11 + 28))++ + 40) = v29;
    *(_QWORD *)(v11 + 32) += v22;
    v21 -= v22;
    if ( v21 && *(_DWORD *)(v11 + 28) == *(_DWORD *)(v11 + 12) )
    {
      goto LABEL_18;
    }
  }
LABEL_37:
  if ( (*(_DWORD *)a5 & 0x100) != 0 )
  {
    v30 = (__int64)(a2 << 25) >> 16;
    v31 = 0xFFFFF6FB7DBED000uLL;
    v32 = 0xFFFFF6FB7DBED7F8uLL;
    if ( v30 >= 0xFFFFF68000000000uLL )
    {
      LODWORD(v35) = -1;
      if ( v30 <= 0xFFFFF6FFFFFFFFFFuLL )
      {
        goto LABEL_41;
      }
    }
    v33 = (v30 >> 9) & 0x7FFFFFFFF8LL;
    v34 = *(_QWORD *)(v33 - 0x98000000000LL);
    v22 = v33 - 0x98000000000LL;
    if ( (unsigned __int64)(v33 - 0x98000000000LL) >= 0xFFFFF6FB7DBED000uLL
      && v22 <= 0xFFFFF6FB7DBED7F8uLL
      && (v34 & 1) != 0
      && ((v34 & 0x20) == 0 || (v34 & 0x42) == 0) )
    {
      v42 = MiPteHasShadow();
      if ( v42 )
      {
        KernelWaitTime = v42[2].KernelWaitTime;
        if ( KernelWaitTime )
        {
          v22 = *(_QWORD *)(KernelWaitTime + 8LL * (((unsigned int)v22 >> 3) & 0x1FF));
          if ( (v22 & 0x20) != 0 )
          {
            v34 |= 0x20uLL;
          }
          if ( (v22 & 0x42) != 0 )
          {
            v34 |= 0x42uLL;
          }
        }
      }
    }
    v35 = HIBYTE(v34) & 0xF;
    if ( (_DWORD)v35 != 7 )
    {
LABEL_41:
      v22 = *(_QWORD *)a2;
      if ( a2 >= v31 && a2 <= v32 && (v22 & 1) != 0 && ((v22 & 0x20) == 0 || (v22 & 0x42) == 0) )
      {
        v44 = MiPteHasShadow();
        if ( v44 )
        {
          v45 = v44[2].KernelWaitTime;
          if ( v45 )
          {
            v46 = *(_QWORD *)(v45 + 8LL * (((unsigned int)a2 >> 3) & 0x1FF));
            if ( (v46 & 0x20) != 0 )
            {
              v22 |= 0x20uLL;
            }
            if ( (v46 & 0x42) != 0 )
            {
              v22 |= 0x42uLL;
            }
          }
        }
      }
      if ( (v22 & 0x20) != 0 )
      {
        v36 = *(_DWORD *)(v7 + 184);
        if ( (v36 & 0xF) != 0 )
        {
          if ( (MiFlags & 0x4000000000LL) == 0 || (v36 & 0x40) == 0 )
          {
            goto LABEL_56;
          }
LABEL_46:
          if ( (*(_DWORD *)(v7 + 184) & 0xF) != 0 )
          {
            if ( (MiGetPagePrivilege(48 * ((v22 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL, 2, 0LL) & 0x41) == 0 )
            {
              goto LABEL_56;
            }
          }
          else
          {
            if ( v30 >= 0x7FFFFFFF0000LL )
            {
              goto LABEL_56;
            }
            if ( !*(_QWORD *)(v7 + 624) )
            {
              PagePrivilege = MiGetPagePrivilege(48 * ((v22 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL, 2, 0LL);
              if ( !PagePrivilege || (*(_BYTE *)(v7 - 656) & 1) == 0 && (PagePrivilege & 8) != 0 )
              {
                goto LABEL_56;
              }
            }
          }
          if ( !(_DWORD)v35 )
          {
            goto LABEL_56;
          }
        }
        else
        {
          if ( *(_QWORD *)(v7 + 624) || (*(_QWORD *)(v7 - 656) & 0xFFFFFFFFFFFFFFFCuLL) != 0 )
          {
            goto LABEL_46;
          }
LABEL_56:
          MiLogPageAccess(v7, a2);
        }
      }
    }
  }
  v38 = ++*(_QWORD *)(a5 + 16);
  if ( v38 != *(_QWORD *)(a5 + 8) && *(_DWORD *)(v11 + 28) != *(_DWORD *)(v11 + 12) )
  {
    return 0LL;
  }
  v39 = *(_QWORD *)(a1 + 32);
  if ( *(_BYTE *)(a5 + 168) )
  {
    MiFlushDeferredAgingBucket(a5 + 96, *(_QWORD *)(a1 + 32), 0);
    v38 = *(_QWORD *)(a5 + 16);
  }
  if ( *(_BYTE *)(a5 + 248) )
  {
    MiFlushDeferredAgingBucket(a5 + 176, v39, 6u);
    v38 = *(_QWORD *)(a5 + 16);
  }
  v40 = *(_QWORD *)(a5 + 80);
  if ( v40 && *(_DWORD *)(v40 + 28) )
  {
    v41 = (*(_DWORD *)a5 & 0x1000) != 0;
    if ( (*(_DWORD *)a1 & 4) == 0 )
    {
      v41 = ((*(_DWORD *)a5 & 0x1000) != 0) + 16;
    }
    *(_QWORD *)(a5 + 16) -= MiFreeWsleList(v39, v22, v40, v41);
    v38 = *(_QWORD *)(a5 + 16);
  }
  LOBYTE(v12) = v38 == *(_QWORD *)(a5 + 8);
  return v12;
}
