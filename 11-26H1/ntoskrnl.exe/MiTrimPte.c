/*
 * XREFs of MiTrimPte
 * Callers:
 *     MiFastTrimWorkingSet
 * Callees:
 *     MiAcquirePrcbAgeTrimLists
 *     MiCompressTbFlushList
 *     MiDemoteCombinedPte
 *     MiFlushDeferredAgingBucket
 *     MiFreeWsleList
 *     MiGetPagePrivilege
 *     MiGetProcessorFlushList
 *     MiLogPageAccess
 *     MiPteHasShadow
 *     MiTrimThisWsle
 *     qsort
 */

__int64 __fastcall MiTrimPte(__int64 a1, unsigned __int64 a2, int a3)
{
  __int64 v3; // r11
  int v4; // r10d
  unsigned __int64 v5; // rbx
  __int64 v8; // rdi
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // r14
  __int64 v11; // r8
  unsigned __int64 v12; // r9
  __int64 *v13; // rdx
  __int64 v14; // rax
  __int64 v15; // r12
  unsigned int v16; // r13d
  _QWORD *v17; // rbp
  __int64 v18; // r8
  __int64 v19; // rsi
  unsigned __int64 v20; // rdx
  __int64 result; // rax
  __int64 v22; // rbp
  __int64 v23; // rbx
  __int64 *ProcessorFlushList; // rax
  BOOL v25; // ecx
  BOOL v26; // ecx
  __int64 v27; // r13
  int i; // r11d
  void *v29; // r10
  int v30; // r8d
  __int64 v31; // rax
  __int64 v32; // rdx
  __int64 v33; // r9
  unsigned __int64 v34; // rcx
  unsigned __int64 v35; // rcx
  _KPROCESS *Process; // rcx
  unsigned __int64 KernelWaitTime; // rdx
  __int64 v38; // rcx
  _KPROCESS *v39; // r8
  unsigned __int64 *v40; // r8
  unsigned __int64 v41; // rdx
  __int64 v42; // rcx
  unsigned __int64 v43; // rbx
  unsigned __int64 v44; // r8
  __int64 v45; // rbx
  int v46; // ecx
  int PagePrivilege; // eax
  __int64 v48; // rcx
  _KPROCESS *v49; // rax
  unsigned __int64 v50; // rcx
  _KPROCESS *v51; // rax
  unsigned __int64 v52; // rcx
  __int64 v53; // r8
  int v54; // eax
  unsigned __int64 v55; // rdx
  bool v56; // zf
  int v57; // ecx
  __int64 v58; // rbx
  ULONG_PTR v59; // r8
  int v60; // r9d
  unsigned __int64 v61; // rcx
  _KPROCESS *v62; // rax
  unsigned __int64 v63; // rcx
  __int64 v64; // r8
  _KPROCESS *v65; // rax
  unsigned int v66; // r8d
  unsigned __int64 v67; // rcx
  __int64 v68; // r8
  char v69; // al
  _QWORD *v70; // rcx
  __int64 v71; // rcx
  _DWORD *v72; // rcx
  __int64 v73; // rax
  __int64 v74; // [rsp+30h] [rbp-58h]
  int v76; // [rsp+98h] [rbp+10h] BYREF
  unsigned int v77; // [rsp+A0h] [rbp+18h]

  v3 = *(_QWORD *)(a1 + 32);
  v4 = a3;
  v5 = *(_QWORD *)a2;
  v74 = v3;
  v76 = 0;
  if ( a2 >= 0xFFFFF6FB7DBED000uLL
    && a2 <= 0xFFFFF6FB7DBED7F8uLL
    && (v5 & 1) != 0
    && ((v5 & 0x20) == 0 || (v5 & 0x42) == 0)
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
          v38 = *(_QWORD *)(KernelWaitTime + 8LL * (((unsigned int)a2 >> 3) & 0x1FF));
          if ( (v38 & 0x20) != 0 )
          {
            v5 |= 0x20uLL;
          }
          if ( (v38 & 0x42) != 0 )
          {
            v5 |= 0x42uLL;
          }
        }
      }
    }
  }
  v8 = *(_QWORD *)(a1 + 184);
  ++*(_QWORD *)(v8 + 32);
  if ( *(_QWORD *)(v8 + 16) == *(_QWORD *)(v8 + 8) )
  {
    return 4LL;
  }
  if ( (*(_DWORD *)v8 & 0x4000) != 0 )
  {
    v9 = (*(_DWORD *)v8 & 0x8000) != 0 ? *(_QWORD *)(v3 + 136) : *(_QWORD *)(v3 + 152);
    if ( v9 <= *(_QWORD *)(v8 + 56) - *(_QWORD *)(v8 + 8) )
    {
      return 4LL;
    }
  }
  v10 = (__int64)(a2 << 25) >> 16;
  if ( a3 )
  {
    v11 = (__int64)((a2 << 25) + 0x10000000) >> 16;
    if ( (unsigned __int64)(v11 << 25 >> 16) >= 0xFFFFF68000000000uLL )
    {
      do
      {
        v61 = v11 << 25 >> 16;
        if ( v61 > 0xFFFFF6FFFFFFFFFFuLL )
        {
          break;
        }
        v11 = v11 << 25 >> 16;
      }
      while ( (unsigned __int64)((__int64)(v61 << 25) >> 16) >= 0xFFFFF68000000000uLL );
    }
  }
  else
  {
    v11 = a2 + 8;
  }
  **(_QWORD **)(*(_QWORD *)(a1 + 32) + 16LL) = v11;
  v12 = 0xFFFFDE0000000000uLL;
  if ( v10 < 0xFFFFF68000000000uLL || v10 > 0xFFFFF6FFFFFFFFFFuLL )
  {
    v13 = (__int64 *)((((v10 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL);
    v14 = *v13;
    if ( (unsigned __int64)v13 >= 0xFFFFF6FB7DBED000uLL
      && (unsigned __int64)v13 <= 0xFFFFF6FB7DBED7F8uLL
      && (v14 & 1) != 0
      && ((v14 & 0x20) == 0 || (v14 & 0x42) == 0)
      && (((unsigned __int64)MiFlags >> 23) & 3) != 0 )
    {
      v39 = KeGetCurrentThread()->ApcState.Process;
      if ( v39->AddressPolicy != 1 )
      {
        if ( v39 )
        {
          v12 = 0xFFFFDE0000000000uLL;
        }
      }
    }
    LODWORD(v15) = HIBYTE(v14) & 0xF;
  }
  else
  {
    v40 = (unsigned __int64 *)((((v10 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL);
    v41 = *v40;
    if ( (unsigned __int64)v40 >= 0xFFFFF6FB7DBED000uLL
      && (unsigned __int64)v40 <= 0xFFFFF6FB7DBED7F8uLL
      && (v41 & 1) != 0
      && ((v41 & 0x20) == 0 || (v41 & 0x42) == 0) )
    {
      v65 = MiPteHasShadow();
      if ( v65 )
      {
        v67 = v65[2].KernelWaitTime;
        if ( v67 )
        {
          v68 = *(_QWORD *)(v67 + 8LL * ((v66 >> 3) & 0x1FF));
          if ( (v68 & 0x20) != 0 )
          {
            v41 |= 0x20uLL;
          }
          if ( (v68 & 0x42) != 0 )
          {
            v41 |= 0x42uLL;
          }
        }
      }
    }
    v15 = (*(_QWORD *)(v12 + 48 * ((v41 >> 12) & 0xFFFFFFFFFFLL)) >> 46) & 7LL;
  }
  v16 = *(_DWORD *)v8 & 0xF;
  v77 = v16;
  v17 = (_QWORD *)(v12 + 48 * ((v5 >> 12) & 0xFFFFFFFFFFLL));
  if ( v4 )
  {
    if ( (v17[3] & 0x3FFFFFFFFFFFFFFFLL) != 1 )
    {
      goto LABEL_16;
    }
    v54 = *(_DWORD *)(v3 + 184);
    if ( a2 == 0xFFFFF6FB7DBEDF68uLL )
    {
      v69 = v54 & 0xF;
      if ( v69 )
      {
        if ( v69 == 7 )
        {
          v70 = &unk_140E2ECE0;
        }
        else
        {
          v70 = &unk_140E2ECF0;
          if ( v69 == 5 )
          {
            v70 = &unk_140E2ECD8;
          }
        }
      }
      else
      {
        v70 = (_QWORD *)(v3 + 176);
      }
      if ( *v70 )
      {
        goto LABEL_16;
      }
    }
    else if ( (v54 & 0xF) != 0
           || a2 < 0xFFFFF6FB7DBED000uLL
           || a2 > 0xFFFFF6FB7DBEDFFFuLL
           || (v71 = *(_QWORD *)&KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[6].Count) == 0 )
    {
      if ( (*(_DWORD *)(v3 + 184) & 0xF) != 0 && a2 >= 0xFFFFF6FB7DBED000uLL && a2 <= 0xFFFFF6FB7DBEDFFFuLL )
      {
        v56 = (((unsigned int)dword_140E2E02C[(unsigned __int64)(2 * (unsigned int)((__int64)(a2 + 0x90482413000LL) >> 3)) >> 5] >> ((2 * ((__int64)(a2 + 0x90482413000LL) >> 3)) & 0x1F)) & 1) == 0;
      }
      else
      {
        v55 = *(_QWORD *)a2;
        if ( a2 >= 0xFFFFF6FB7DBED000uLL
          && a2 <= 0xFFFFF6FB7DBED7F8uLL
          && (v55 & 1) != 0
          && ((v55 & 0x20) == 0 || (v55 & 0x42) == 0) )
        {
          v62 = MiPteHasShadow();
          if ( v62 )
          {
            v63 = v62[2].KernelWaitTime;
            if ( v63 )
            {
              v64 = *(_QWORD *)(v63 + 8LL * (((unsigned int)a2 >> 3) & 0x1FF));
              if ( (v64 & 0x20) != 0 )
              {
                v55 |= 0x20uLL;
              }
              if ( (v64 & 0x42) != 0 )
              {
                v55 |= 0x42uLL;
              }
            }
          }
        }
        v56 = (v55 & 0x1000000000000000LL) == 0;
      }
      if ( !v56 )
      {
        goto LABEL_16;
      }
    }
    else if ( *(_DWORD *)(v71 + 4LL * (((unsigned int)a2 >> 3) & 0x1FF)) )
    {
      goto LABEL_16;
    }
  }
  v18 = v17[1];
  if ( v18 > 0
    && (v17[5] & 0x10000000000LL) == 0
    && (unsigned int)MiDemoteCombinedPte(v3, a2, v18 | 0x8000000000000000uLL) )
  {
    v5 = *(_QWORD *)a2;
  }
  v19 = *(_QWORD *)(a1 + 32);
  if ( !(unsigned int)MiTrimThisWsle(
                        v19,
                        (__int64)(a2 << 25) >> 16,
                        (unsigned __int64)v17,
                        (int *)v8,
                        (v5 & 0x20) != 0,
                        &v76) )
  {
    goto LABEL_15;
  }
  v22 = *(_QWORD *)(v8 + 80);
  v23 = 1LL;
  if ( !v22 )
  {
    ProcessorFlushList = MiGetProcessorFlushList();
    *((_DWORD *)ProcessorFlushList + 4) = 0;
    *((_DWORD *)ProcessorFlushList + 5) = 2;
    *ProcessorFlushList = v19;
    *((_BYTE *)ProcessorFlushList + 24) = (*(_DWORD *)(v19 + 184) & 0x40) != 0;
    if ( (*(_DWORD *)(v19 + 184) & 0xF) != 0
      || (struct _LIST_ENTRY **)v19 == &KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink )
    {
      v25 = (*(_DWORD *)(v19 + 184) & 0xF) == 0;
    }
    else
    {
      *((_DWORD *)ProcessorFlushList + 4) |= 9u;
      v25 = 0;
    }
    *((_DWORD *)ProcessorFlushList + 4) &= 0xFFFFFFDB;
    v20 = (unsigned __int64)(ProcessorFlushList + 517);
    *((_DWORD *)ProcessorFlushList + 2) = v25;
    *(_WORD *)((char *)ProcessorFlushList + 25) = 0;
    *((_DWORD *)ProcessorFlushList + 7) = 0;
    ProcessorFlushList[4] = 0LL;
    ProcessorFlushList[5] = 0LL;
    *(_QWORD *)(v8 + 72) = ProcessorFlushList;
    *((_DWORD *)ProcessorFlushList + 1038) = 2;
    *((_DWORD *)ProcessorFlushList + 1039) = 1;
    ProcessorFlushList[517] = v19;
    *((_BYTE *)ProcessorFlushList + 4160) = (*(_DWORD *)(v19 + 184) & 0x40) != 0;
    if ( (*(_DWORD *)(v19 + 184) & 0xF) != 0
      || (struct _LIST_ENTRY **)v19 == &KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink )
    {
      v26 = (*(_DWORD *)(v19 + 184) & 0xF) == 0;
    }
    else
    {
      *((_DWORD *)ProcessorFlushList + 1038) |= 9u;
      v26 = 0;
    }
    *((_DWORD *)ProcessorFlushList + 1038) &= 0xFFFFFFDB;
    *((_DWORD *)ProcessorFlushList + 1036) = v26;
    *(_WORD *)((char *)ProcessorFlushList + 4161) = 0;
    *((_DWORD *)ProcessorFlushList + 1041) = 0;
    ProcessorFlushList[521] = 0LL;
    ProcessorFlushList[522] = 0LL;
    *(_QWORD *)(v8 + 80) = v20;
    if ( *(_QWORD *)(v8 + 88) == 1LL )
    {
      *(_QWORD *)(v8 + 88) = ProcessorFlushList + 1034;
    }
    v22 = (__int64)(ProcessorFlushList + 517);
  }
  v27 = (__int64)(a2 << 25) >> 16;
  if ( *(_DWORD *)(v22 + 8) != 1 )
  {
    v57 = *(_DWORD *)(v22 + 16);
    if ( (v57 & 4) == 0 && v10 >= 0xFFFFF68000000000uLL && v10 <= 0xFFFFF6FFFFFFFFFFuLL )
    {
      *(_DWORD *)(v22 + 16) = v57 | 4;
    }
  }
  for ( i = 0; ; i = 1 )
  {
    v29 = (void *)(v22 + 40);
LABEL_31:
    v30 = *(_DWORD *)(v22 + 28);
    if ( v30 && (*(_DWORD *)(v22 + 16) & 2) == 0 )
    {
      v31 = (unsigned int)(v30 - 1);
      v32 = *(_QWORD *)(v22 + 8 * v31 + 40);
      v33 = v31;
      if ( (v32 & 0xC00) != 0
        || (v34 = *(_QWORD *)(v22 + 8 * v31 + 40) & 0x3FFLL,
            (v32 & 0xFFFFFFFFFFFFF000uLL) + ((unsigned __int64)(unsigned int)v34 << 12) + 4096 != v27)
        || v34 + v23 <= v34 )
      {
        v20 = *(_QWORD *)(v22 + 8LL * (unsigned int)(v30 - 1) + 40);
        v33 = (unsigned int)(v30 - 1);
        if ( (v20 & 0xC00) != 0 )
        {
          goto LABEL_40;
        }
      }
      else
      {
        if ( v34 + v23 <= 0x3FF )
        {
          v73 = *(_QWORD *)(v22 + 8 * v31 + 40);
          goto LABEL_75;
        }
        v20 = *(_QWORD *)(v22 + 8LL * (unsigned int)(v30 - 1) + 40);
        v33 = (unsigned int)(v30 - 1);
      }
      if ( (v20 & 0xFFFFFFFFFFFFF000uLL) == (v23 << 12) + v27 )
      {
        v20 &= 0x3FFu;
        if ( v20 + v23 <= 0x3FF && v20 + v23 > v20 )
        {
          v73 = *(_QWORD *)(v22 + 8 * v33 + 40) - (v23 << 12);
LABEL_75:
          *(_QWORD *)(v22 + 32) += v23;
          v20 = (v73 + v23) ^ (v73 ^ (v73 + v23)) & 0xFFFFFFFFFFFFFC00uLL;
          *(_QWORD *)(v22 + 8 * v33 + 40) = v20;
          goto LABEL_76;
        }
      }
      v29 = (void *)(v22 + 40);
    }
LABEL_40:
    if ( v30 != *(_DWORD *)(v22 + 12) )
    {
      break;
    }
    if ( i )
    {
      if ( !*(_BYTE *)(v22 + 25) )
      {
        *(_BYTE *)(v22 + 25) = 1;
      }
      goto LABEL_76;
    }
    if ( *(_BYTE *)(v22 + 25) )
    {
      goto LABEL_76;
    }
    qsort(v29, *(unsigned int *)(v22 + 28), 8uLL, MiTbFlushSort);
    MiCompressTbFlushList(v22);
  }
  while ( v23 )
  {
    v20 = 1024LL;
    if ( (unsigned __int64)(v23 - 1) <= 0x3FF )
    {
      v20 = v23;
    }
    v35 = v27 & 0xFFFFFFFFFFFFF000uLL | ((_WORD)v20 - 1) & 0x3FF;
    v27 += v20 << 12;
    *(_QWORD *)(v22 + 8LL * (unsigned int)(*(_DWORD *)(v22 + 28))++ + 40) = v35;
    *(_QWORD *)(v22 + 32) += v20;
    v23 -= v20;
    if ( v23 && *(_DWORD *)(v22 + 28) == *(_DWORD *)(v22 + 12) )
    {
      i = 0;
      goto LABEL_31;
    }
  }
LABEL_76:
  if ( (*(_DWORD *)v8 & 0x100) != 0 )
  {
    if ( v10 >= 0xFFFFF68000000000uLL )
    {
      LODWORD(v45) = -1;
      if ( v10 <= 0xFFFFF6FFFFFFFFFFuLL )
      {
        v44 = 0xFFFFF6FB7DBED000uLL;
        goto LABEL_80;
      }
    }
    v42 = (v10 >> 9) & 0x7FFFFFFFF8LL;
    v43 = *(_QWORD *)(v42 - 0x98000000000LL);
    v20 = v42 - 0x98000000000LL;
    v44 = 0xFFFFF6FB7DBED000uLL;
    if ( (unsigned __int64)(v42 - 0x98000000000LL) >= 0xFFFFF6FB7DBED000uLL
      && v20 <= 0xFFFFF6FB7DBED7F8uLL
      && (v43 & 1) != 0
      && ((v43 & 0x20) == 0 || (v43 & 0x42) == 0) )
    {
      v49 = MiPteHasShadow();
      if ( v49 )
      {
        v50 = v49[2].KernelWaitTime;
        if ( v50 )
        {
          v20 = *(_QWORD *)(v50 + 8LL * (((unsigned int)v20 >> 3) & 0x1FF));
          if ( (v20 & 0x20) != 0 )
          {
            v43 |= 0x20uLL;
          }
          if ( (v20 & 0x42) != 0 )
          {
            v43 |= 0x42uLL;
          }
        }
      }
    }
    v45 = HIBYTE(v43) & 0xF;
    if ( (_DWORD)v45 != 7 )
    {
LABEL_80:
      v20 = *(_QWORD *)a2;
      if ( a2 >= v44 && a2 <= 0xFFFFF6FB7DBED7F8uLL && (v20 & 1) != 0 && ((v20 & 0x20) == 0 || (v20 & 0x42) == 0) )
      {
        v51 = MiPteHasShadow();
        if ( v51 )
        {
          v52 = v51[2].KernelWaitTime;
          if ( v52 )
          {
            v53 = *(_QWORD *)(v52 + 8LL * (((unsigned int)a2 >> 3) & 0x1FF));
            if ( (v53 & 0x20) != 0 )
            {
              v20 |= 0x20uLL;
            }
            if ( (v53 & 0x42) != 0 )
            {
              v20 |= 0x42uLL;
            }
          }
        }
      }
      if ( (v20 & 0x20) != 0 )
      {
        v46 = *(_DWORD *)(v19 + 184);
        if ( (v46 & 0xF) != 0 )
        {
          if ( (MiFlags & 0x4000000000LL) == 0 || (v46 & 0x40) == 0 )
          {
            goto LABEL_95;
          }
LABEL_85:
          if ( (*(_DWORD *)(v19 + 184) & 0xF) != 0 )
          {
            if ( (MiGetPagePrivilege(48 * ((v20 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL, 2, 0LL) & 0x41) == 0 )
            {
              goto LABEL_95;
            }
          }
          else
          {
            if ( v10 >= 0x7FFFFFFF0000LL )
            {
              goto LABEL_95;
            }
            if ( !*(_QWORD *)(v19 + 624) )
            {
              PagePrivilege = MiGetPagePrivilege(48 * ((v20 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL, 2, 0LL);
              if ( !PagePrivilege || (*(_BYTE *)(v19 - 656) & 1) == 0 && (PagePrivilege & 8) != 0 )
              {
                goto LABEL_95;
              }
            }
          }
          if ( !(_DWORD)v45 )
          {
            goto LABEL_95;
          }
        }
        else
        {
          if ( *(_QWORD *)(v19 + 624) || (*(_QWORD *)(v19 - 656) & 0xFFFFFFFFFFFFFFFCuLL) != 0 )
          {
            goto LABEL_85;
          }
LABEL_95:
          MiLogPageAccess(v19, a2);
        }
      }
    }
  }
  v48 = ++*(_QWORD *)(v8 + 16);
  if ( v48 == *(_QWORD *)(v8 + 8) || *(_DWORD *)(v22 + 28) == *(_DWORD *)(v22 + 12) )
  {
    v58 = *(_QWORD *)(a1 + 32);
    if ( *(_BYTE *)(v8 + 168) )
    {
      MiFlushDeferredAgingBucket(v8 + 96, *(_QWORD *)(a1 + 32), 0);
      v48 = *(_QWORD *)(v8 + 16);
    }
    if ( *(_BYTE *)(v8 + 248) )
    {
      MiFlushDeferredAgingBucket(v8 + 176, v58, 6u);
      v48 = *(_QWORD *)(v8 + 16);
    }
    v59 = *(_QWORD *)(v8 + 80);
    if ( v59 && *(_DWORD *)(v59 + 28) )
    {
      v60 = (*(_DWORD *)v8 & 0x1000) != 0;
      if ( (*(_DWORD *)a1 & 4) == 0 )
      {
        v60 = ((*(_DWORD *)v8 & 0x1000) != 0) + 16;
      }
      *(_QWORD *)(v8 + 16) -= MiFreeWsleList(v58, v20, v59, v60);
      v48 = *(_QWORD *)(v8 + 16);
    }
    if ( v48 == *(_QWORD *)(v8 + 8) )
    {
      return 4LL;
    }
  }
  v16 = v77;
LABEL_15:
  if ( v76 )
  {
    if ( *(_QWORD *)(v8 + 88) == 1LL )
    {
      MiAcquirePrcbAgeTrimLists(v74, (__int64 **)(v8 + 72));
    }
    v72 = *(_DWORD **)(v8 + 88);
    *(_QWORD *)&v72[2 * (*v72)++ + 2] = v10 & 0xFFFFFFFFFFFFF000uLL;
  }
LABEL_16:
  result = 0LL;
  if ( (unsigned int)v15 >= v16 && ++*(_QWORD *)(v8 + 40) >= *(_QWORD *)(v8 + 48) )
  {
    return 4LL;
  }
  return result;
}
