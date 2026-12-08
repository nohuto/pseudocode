/*
 * XREFs of MiDecommitAddToList
 * Callers:
 *     MiDecommitHandleValidPte
 *     MiDecommitPages
 *     MiDeleteVa
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeFlushTb
 *     KeYieldProcessorEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MI_IS_PTE_IN_WS_SWAP_SET
 *     MiCompressTbFlushList
 *     MiGetPagePrivilege
 *     MiLogPageAccess
 *     MiLogRemoveWsleEvent
 *     MiPteHasShadow
 *     MiSanitizeShadowPxe
 *     MiTerminateWsle
 *     MiTransferSoftwarePte
 *     MiUnlockWsle
 *     MiWritePteShadow
 *     MiWriteValidPteVolatile
 *     qsort
 */

void __fastcall MiDecommitAddToList(__int64 a1, __int64 a2)
{
  __int64 v2; // r15
  unsigned __int64 v3; // r8
  __int64 v5; // rdi
  ULONG_PTR v6; // r12
  int v7; // r9d
  volatile unsigned __int64 v8; // rbx
  unsigned __int64 v9; // r10
  int v10; // eax
  __int64 v11; // r11
  __int64 v12; // rdx
  __int64 v13; // r13
  volatile unsigned __int64 v14; // rax
  int v15; // r9d
  __int64 v16; // r8
  __int64 v17; // r14
  __int64 v18; // rdx
  int v19; // ecx
  unsigned int v20; // r12d
  int v21; // edi
  int v22; // r10d
  unsigned int v23; // edi
  __int64 v24; // r13
  _QWORD *v25; // rdi
  unsigned __int64 v26; // r8
  __int64 v27; // rax
  __int64 v28; // rdx
  char v29; // cl
  int v30; // r9d
  int v31; // eax
  unsigned __int64 v32; // rbx
  unsigned __int64 v33; // rax
  unsigned __int64 v34; // rdx
  __int64 v35; // rbx
  __int64 v36; // rdi
  unsigned __int64 v37; // r14
  int i; // r11d
  int v39; // r8d
  __int64 v40; // rdx
  __int64 v41; // r9
  unsigned __int64 v42; // rcx
  __int64 v43; // rdx
  __int64 v44; // r9
  __int64 v45; // rdx
  unsigned __int64 v46; // rcx
  _KPROCESS *Process; // rcx
  unsigned __int64 KernelWaitTime; // rdx
  __int64 v49; // rcx
  _KPROCESS *v50; // r8
  unsigned __int64 v51; // r9
  int v52; // ecx
  __int64 v53; // r9
  char Value; // r8
  ULONG_PTR *v55; // rax
  unsigned __int64 v56; // r8
  __int64 v57; // rcx
  unsigned __int64 v58; // rdi
  __int64 v59; // rdi
  volatile unsigned __int64 v60; // rdx
  int v61; // ecx
  __int64 v62; // rcx
  int PagePrivilege; // eax
  __int64 v64; // rax
  int v65; // r11d
  int v66; // eax
  ULONG_PTR v67; // r8
  __int64 v68; // rdx
  ULONG_PTR v69; // r9
  unsigned __int64 v70; // rcx
  _KSCHEDULING_GROUP_POLICY v71; // rdx
  int v72; // ecx
  _KPROCESS *v73; // rax
  unsigned __int64 v74; // r9
  unsigned __int64 v75; // rax
  _KPROCESS *v76; // rax
  unsigned __int64 v77; // rcx
  _QWORD *v78; // rax
  __int64 v79; // rcx
  unsigned int v80; // r8^4
  unsigned __int64 v81; // r9
  __int64 v82; // rax
  char v83; // r10
  bool v84; // zf
  int v85; // eax
  __int64 v86; // rax
  signed __int32 v87[8]; // [rsp+0h] [rbp-B8h] BYREF
  __int64 v88; // [rsp+30h] [rbp-88h]
  int v89; // [rsp+38h] [rbp-80h]
  int v90; // [rsp+3Ch] [rbp-7Ch]
  int v91; // [rsp+40h] [rbp-78h]
  __int64 v92; // [rsp+48h] [rbp-70h]
  __int64 v93; // [rsp+50h] [rbp-68h]
  unsigned __int64 v94; // [rsp+58h] [rbp-60h]
  int v95; // [rsp+60h] [rbp-58h]
  ULONG_PTR BugCheckParameter2; // [rsp+68h] [rbp-50h]
  __int64 v97; // [rsp+70h] [rbp-48h]
  _KSCHEDULING_GROUP_POLICY v98; // [rsp+C0h] [rbp+8h] BYREF
  unsigned __int64 v99; // [rsp+C8h] [rbp+10h]
  __int64 v100; // [rsp+D0h] [rbp+18h]
  int v101; // [rsp+D8h] [rbp+20h]

  v2 = *(_QWORD *)(a1 + 16);
  v3 = a2 & 0xFFFFFFFFFFFFF000uLL;
  v97 = v2;
  v99 = a2 & 0xFFFFFFFFFFFFF000uLL;
  v5 = *(_QWORD *)(a1 + 32);
  v6 = (((a2 & 0xFFFFFFFFFFFFF000uLL) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v7 = *(_DWORD *)(a1 + 100);
  BugCheckParameter2 = v6;
  v93 = v5;
  v8 = *(_QWORD *)v6;
  v95 = v7;
  if ( v6 >= 0xFFFFF6FB7DBED000uLL
    && v6 <= 0xFFFFF6FB7DBED7F8uLL
    && (v8 & 1) != 0
    && ((v8 & 0x20) == 0 || (v8 & 0x42) == 0)
    && (((unsigned __int64)MiFlags >> 23) & 3) != 0 )
  {
    Process = KeGetCurrentThread()->ApcState.Process;
    if ( Process->AddressPolicy != 1 )
    {
      KernelWaitTime = Process[2].KernelWaitTime;
      if ( KernelWaitTime )
      {
        v49 = *(_QWORD *)(KernelWaitTime + 8 * ((v6 >> 3) & 0x1FF));
        if ( (v49 & 0x20) != 0 )
        {
          v8 |= 0x20uLL;
        }
        if ( (v49 & 0x42) != 0 )
        {
          v8 |= 0x42uLL;
        }
      }
    }
  }
  v9 = 0xFFFFDE0000000000uLL;
  if ( (v8 & 0x80u) == 0LL && v3 >= 0xFFFFF68000000000uLL && v3 <= 0xFFFFF6FFFFFFFFFFuLL )
  {
    v11 = 0xFFFFFFFFFFLL;
    v16 = (v8 >> 12) & 0xFFFFFFFFFFLL;
    v13 = 48 * v16;
    v12 = v16;
    v64 = *(_QWORD *)(48 * v16 - 0x220000000000LL) >> 46;
    v15 = 1;
    LOBYTE(v64) = v64 & 7;
    v92 = v64;
LABEL_10:
    LODWORD(v100) = 1;
    goto LABEL_11;
  }
  v10 = *(_DWORD *)(a1 + 116);
  v11 = 0xFFFFFFFFFFLL;
  v12 = (v8 >> 12) & 0xFFFFFFFFFFLL;
  v13 = 48 * v12;
  if ( (v10 & 0x100) == 0 )
  {
    if ( (v10 & 0x60) != 0 )
    {
      v9 = 0xFFFFDE0000000000uLL;
      v18 = v13 - 0x220000000000LL;
      LOBYTE(v92) = 74;
      v91 = 1;
      v15 = 0;
      LODWORD(v100) = 0;
      v89 = 0;
      v17 = v13 - 0x220000000000LL;
      goto LABEL_14;
    }
    if ( (v7 & 0xF0) == 0x60 )
    {
      LOBYTE(v92) = 74;
    }
    else
    {
      v14 = *(_QWORD *)v6;
      if ( v6 >= 0xFFFFF6FB7DBED000uLL
        && v6 <= 0xFFFFF6FB7DBED7F8uLL
        && (v14 & 1) != 0
        && ((v14 & 0x20) == 0 || (v14 & 0x42) == 0)
        && (((unsigned __int64)MiFlags >> 23) & 3) != 0 )
      {
        v50 = KeGetCurrentThread()->ApcState.Process;
        if ( v50->AddressPolicy != 1 )
        {
          v51 = v50[2].KernelWaitTime;
          if ( v51 )
          {
            if ( (*(_QWORD *)(v51 + 8 * ((v6 >> 3) & 0x1FF)) & 0x20) != 0 )
            {
              v14 |= 0x20uLL;
            }
          }
        }
      }
      LOBYTE(v92) = HIBYTE(v14) & 0xF | (16 * ((v14 >> 60) & 7));
    }
    v15 = 0;
    v16 = (v8 >> 12) & 0xFFFFFFFFFFLL;
    goto LABEL_10;
  }
  v16 = (v8 >> 12) & 0xFFFFFFFFFFLL;
  LODWORD(v100) = 0;
  v15 = 0;
  LOBYTE(v92) = 0;
LABEL_11:
  v89 = v15;
  v17 = 48 * v12 - 0x220000000000LL;
  v18 = 48 * v16 - 0x220000000000LL;
  v91 = 0;
  v88 = v18;
  if ( *(__int64 *)(v18 + 40) < 0 )
  {
    v90 = 0;
    goto LABEL_15;
  }
LABEL_14:
  v88 = v18;
  v90 = 1;
LABEL_15:
  v19 = v95 & 0xF0;
  v101 = v19;
  if ( (v95 & 0xF0) == 0 )
  {
    goto LABEL_16;
  }
  if ( !v15 )
  {
    v53 = v92;
    Value = v92 & 0xF;
    LOBYTE(v98.Value) = v92 & 0xF;
    if ( (v92 & 0xF) == 9 )
    {
      LOBYTE(v53) = v92 & 0xF0 | 0xA;
      v92 = v53;
      MiWriteValidPteVolatile((volatile signed __int64 *)v6, 0x80000000, v53);
      LODWORD(v100) = 0;
      ++**(_QWORD **)(a1 + 24);
      goto LABEL_16;
    }
    if ( ((v19 - 32) & 0xFFFFFFDF) != 0
      || ((*(_DWORD *)(v5 + 184) & 0xF) == 1
        ? (v55 = &MiSystemPartition)
        : (ULONG_PTR *)(v55 = (ULONG_PTR *)*((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(v5 + 174)), v19 = v101),
          !*((_DWORD *)v55 + 4539)) )
    {
LABEL_134:
      if ( v19 == 96 )
      {
        LODWORD(v100) = 0;
        if ( !*(_DWORD *)(v2 + 12376) )
        {
          v78 = *(_QWORD **)(a1 + 24);
          *(_QWORD *)(a1 + 8) = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v18 + 40) >> 43) & 0x3FFLL));
          ++*v78;
          goto LABEL_16;
        }
      }
      else if ( Value != 8 )
      {
        goto LABEL_136;
      }
LABEL_167:
      ++**(_QWORD **)(a1 + 24);
      goto LABEL_16;
    }
    v56 = (__int64)(v6 << 25) >> 16;
    if ( v56 < 0xFFFFF68000000000uLL || (LODWORD(v59) = -1, v56 > 0xFFFFF6FFFFFFFFFFuLL) )
    {
      v57 = (v56 >> 9) & 0x7FFFFFFFF8LL;
      v58 = *(_QWORD *)(v57 - 0x98000000000LL);
      if ( (unsigned __int64)(v57 - 0x98000000000LL) >= 0xFFFFF6FB7DBED000uLL
        && (unsigned __int64)(v57 - 0x98000000000LL) <= 0xFFFFF6FB7DBED7F8uLL
        && (v58 & 1) != 0
        && ((v58 & 0x20) == 0 || (v58 & 0x42) == 0) )
      {
        v73 = MiPteHasShadow();
        if ( v73 )
        {
          v75 = v73[2].KernelWaitTime;
          if ( v75 )
          {
            if ( (*(_QWORD *)(v75 + 8 * ((v74 >> 3) & 0x1FF)) & 0x20) != 0 )
            {
              v58 |= 0x20uLL;
            }
          }
        }
      }
      v59 = HIBYTE(v58) & 0xF;
      if ( (_DWORD)v59 == 7 )
      {
LABEL_133:
        v19 = v101;
        Value = v98.Value;
        goto LABEL_134;
      }
    }
    v60 = *(_QWORD *)v6;
    if ( v6 >= 0xFFFFF6FB7DBED000uLL
      && v6 <= 0xFFFFF6FB7DBED7F8uLL
      && (v60 & 1) != 0
      && ((v60 & 0x20) == 0 || (v60 & 0x42) == 0) )
    {
      v76 = MiPteHasShadow();
      if ( v76 )
      {
        v77 = v76[2].KernelWaitTime;
        if ( v77 )
        {
          if ( (*(_QWORD *)(v77 + 8 * ((v6 >> 3) & 0x1FF)) & 0x20) != 0 )
          {
            v60 |= 0x20uLL;
          }
        }
      }
    }
    if ( (v60 & 0x20) == 0 )
    {
LABEL_132:
      v18 = v88;
      goto LABEL_133;
    }
    v61 = *(_DWORD *)(v93 + 184);
    if ( (v61 & 0xF) != 0 )
    {
      if ( (MiFlags & 0x4000000000LL) == 0 || (v61 & 0x40) == 0 )
      {
        goto LABEL_131;
      }
      v62 = v93;
    }
    else
    {
      v62 = v93;
      if ( !*(_QWORD *)(v93 + 624) && (*(_QWORD *)(v93 - 656) & 0xFFFFFFFFFFFFFFFCuLL) == 0 )
      {
        goto LABEL_131;
      }
    }
    if ( (*(_DWORD *)(v62 + 184) & 0xF) != 0 )
    {
      if ( (MiGetPagePrivilege(v9 + 48 * (v11 & (v60 >> 12)), 2, 0LL) & 0x41) != 0 )
      {
        goto LABEL_127;
      }
    }
    else if ( v56 < 0x7FFFFFFF0000LL
           && (*(_QWORD *)(v62 + 624)
            || (PagePrivilege = MiGetPagePrivilege(v9 + 48 * (v11 & (v60 >> 12)), 2, 0LL)) != 0
            && ((*(_BYTE *)(v93 - 656) & 1) != 0 || (PagePrivilege & 8) == 0)) )
    {
LABEL_127:
      if ( (_DWORD)v59 )
      {
        goto LABEL_132;
      }
    }
LABEL_131:
    MiLogPageAccess(v93, v6);
    goto LABEL_132;
  }
LABEL_136:
  if ( (*(_DWORD *)(a1 + 112) & 0x20) != 0 && v19 != 48 )
  {
    goto LABEL_167;
  }
LABEL_16:
  v20 = 0;
  v98.Value = 0;
  v21 = 0;
  if ( (v92 & 0xF) == 8 )
  {
    v21 = 1;
    v20 = MiUnlockWsle(v93, v99, v88, 1u);
    v98.Value = v20;
  }
  v22 = v100;
  if ( (_DWORD)v100 )
  {
    if ( !v21 )
    {
      if ( !(unsigned int)MiTerminateWsle(v93, v99, (*(_DWORD *)(a1 + 100) >> 18) & 7, 6u, (int *)&v98) )
      {
        return;
      }
      v20 = v98.Value;
      v22 = v100;
    }
    if ( v89 )
    {
      v23 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v17 + 24), 0x3FuLL) )
      {
        do
        {
          if ( (++v23 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v23);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( *(__int64 *)(v88 + 24) < 0 );
      }
      v24 = v88;
      *(_QWORD *)(v88 + 24) |= 0x4000000000000000uLL;
      _InterlockedAnd64((volatile signed __int64 *)(v17 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      v2 = v97;
      v22 = v100;
    }
    else
    {
      v24 = v88;
    }
    v25 = (_QWORD *)BugCheckParameter2;
    goto LABEL_31;
  }
  v65 = 0;
  if ( v90 && !v91 )
  {
    v98.Value = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v17 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v98);
      }
      while ( *(__int64 *)(v88 + 24) < 0 );
    }
    v22 = v100;
    *(_QWORD *)(v88 + 24) |= 0x4000000000000000uLL;
    v65 = 64;
    v2 = v97;
  }
  if ( v101 == 96 )
  {
    v66 = *(_DWORD *)(v88 + 32);
    if ( (!(_WORD)v66 || (unsigned __int16)v66 > 2u && ((_WORD)v66 != 3 || (v66 & 0x80000) == 0))
      && ((*(_QWORD *)(v88 + 40) >> 43) & 0x3FF) != **(_WORD **)(a1 + 8) )
    {
      KeBugCheckEx(0x1Au, 0x406uLL, BugCheckParameter2, v13 / 48, (unsigned __int16)*(_DWORD *)(v88 + 32));
    }
    v25 = (_QWORD *)BugCheckParameter2;
    *(_QWORD *)BugCheckParameter2 = 0LL;
  }
  else
  {
    v25 = (_QWORD *)BugCheckParameter2;
    v67 = 0xFFFFF6FB7DBED000uLL;
    v68 = *(_QWORD *)BugCheckParameter2;
    v69 = 0xFFFFF6FB7DBED7F8uLL;
    if ( BugCheckParameter2 >= 0xFFFFF6FB7DBED000uLL && BugCheckParameter2 <= 0xFFFFF6FB7DBED7F8uLL && MiPteHasShadow() )
    {
      LOBYTE(v68) = v68 | 0x20;
    }
    else
    {
      v70 = ((unsigned __int64)MiFlags >> 28) & 3;
      if ( v70 <= 1 )
      {
        if ( v70 )
        {
          if ( BugCheckParameter2 >= 0xFFFFF6FB40000000uLL
            && BugCheckParameter2 <= 0xFFFFF6FB7FFFFFFFuLL
            && (v68 & 0x80u) == 0LL )
          {
            LOBYTE(v68) = v68 | 0x20;
          }
        }
        else
        {
          LOBYTE(v68) = v68 | 0x20;
        }
      }
      else if ( (MiFlags & 0x8000000) != 0 )
      {
        _mm_lfence();
      }
    }
    if ( (v68 & 0x20) != 0 )
    {
      v71 = 0LL;
      v72 = 0;
      v98 = 0LL;
      if ( BugCheckParameter2 >= v67 && BugCheckParameter2 <= v69 )
      {
        v85 = MiSanitizeShadowPxe();
        v71 = v98;
        v72 = v85;
      }
      *(_KSCHEDULING_GROUP_POLICY *)BugCheckParameter2 = v71;
      if ( v72 )
      {
        MiWritePteShadow((__int64)v25);
      }
    }
    else
    {
      if ( (MiFlags & 0x8000000) != 0 )
      {
        _mm_lfence();
      }
      v83 = _InterlockedExchange64((volatile __int64 *)BugCheckParameter2, 0LL);
      if ( BugCheckParameter2 >= v67 && BugCheckParameter2 <= v69 )
      {
        MiWritePteShadow(BugCheckParameter2);
      }
      v84 = (v83 & 0x20) == 0;
      v22 = v100;
      if ( v84 )
      {
        goto LABEL_164;
      }
    }
    v20 = 1;
  }
LABEL_164:
  v24 = v88;
  if ( v65 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v88 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  }
LABEL_31:
  v26 = v99;
  if ( !*(_DWORD *)(v2 + 12376) )
  {
    *(_QWORD *)(a1 + 88) = v99;
  }
  *(_QWORD *)(v2 + 8LL * *(unsigned int *)(v2 + 12376) + 12384) = v8;
  v27 = *(unsigned int *)(v2 + 16488);
  ++*(_DWORD *)(v2 + 12376);
  v28 = v2 + 8 * v27;
  *(_DWORD *)(v28 + 16496) = 0;
  v29 = *(_BYTE *)(v28 + 16497) & 3;
  *(_BYTE *)(v28 + 16496) = v92;
  if ( v22 )
  {
    v29 |= 1u;
  }
  v30 = v90;
  *(_BYTE *)(v28 + 16497) = (2 * v90) | v29 & 0xFD;
  *(_WORD *)(v28 + 16498) = ((unsigned int)v25 >> 3) & 0x1FF;
  v31 = *(_DWORD *)(v2 + 16488);
  if ( !v31 )
  {
    *(_QWORD *)(v2 + 16480) = v26;
  }
  *(_DWORD *)(v2 + 16488) = v31 + 1;
  v32 = *(_QWORD *)(a1 + 128);
  if ( v32 )
  {
    if ( v30 && !v91 )
    {
      v100 = *(_QWORD *)(a1 + 8);
      v98.Value = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v17 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&v98);
        }
        while ( *(__int64 *)(v24 + 24) < 0 );
      }
      if ( (*(_DWORD *)(v24 + 16) & 4LL) != 0
        && !(unsigned int)MI_IS_PTE_IN_WS_SWAP_SET(v100, (__int64 *)(v24 + 16))
        && (unsigned __int16)*(_DWORD *)(v24 + 32) == 1 )
      {
        v79 = *(_QWORD *)(v24 + 16);
        *(_QWORD *)(v24 + 16) = v79 & 0xFFFFFFFFFFFFFFFBuLL;
        if ( v79 )
        {
          if ( !qword_140E2DB00 || (v79 & 0x10) != 0 )
          {
            v80 = HIDWORD(v79);
          }
          else
          {
            v80 = HIDWORD(v79) & HIDWORD(qword_140E2DB08);
          }
          v32 = MiTransferSoftwarePte(v32, *(_QWORD *)(v100 + 8LL * ((unsigned __int16)v79 >> 12) + 22304), v80, 2);
        }
      }
      _InterlockedAnd64((volatile signed __int64 *)(v17 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
    *v25 = v32;
  }
  else if ( (unsigned __int64)v25 < 0xFFFFF6FB7DBED000uLL || (unsigned __int64)v25 > 0xFFFFF6FB7DBEDFFFuLL )
  {
    ++*(_DWORD *)(a1 + 96);
    if ( (*(_BYTE *)(a1 + 112) & 0x10) != 0 && (*(_DWORD *)(a1 + 100) & 0x1C0000) == 0 )
    {
      v94 = 0LL;
      _InterlockedOr(v87, 0);
      v33 = (unsigned __int64)(unsigned int)KiTbFlushTimeStamp << 31;
      if ( qword_140E2DB00 )
      {
        if ( (qword_140E2DB00 & v33) != 0 )
        {
          v33 |= 0x10uLL;
        }
        else
        {
          v33 |= qword_140E2DB00;
        }
      }
      v94 = v33;
      v34 = v33;
      if ( qword_140E2DB00 && (v33 & 0x10) == 0 )
      {
        v33 &= qword_140E2DB08;
      }
      if ( (unsigned int)(v33 >> 31) )
      {
        v20 = 0;
        *v25 = v34;
      }
      else
      {
        KeFlushTb(2, 1);
        *v25 = 0LL;
      }
    }
  }
  if ( !v20 )
  {
    goto LABEL_71;
  }
  v35 = *(_QWORD *)(a1 + 16);
  v36 = 1LL;
  v37 = v99;
  if ( *(_DWORD *)(v35 + 8) != 1 )
  {
    v52 = *(_DWORD *)(v35 + 16);
    if ( (v52 & 4) == 0 && v99 >= 0xFFFFF68000000000uLL && v99 <= 0xFFFFF6FFFFFFFFFFuLL )
    {
      *(_DWORD *)(v35 + 16) = v52 | 4;
    }
  }
LABEL_53:
  for ( i = 0; ; i = 1 )
  {
    v39 = *(_DWORD *)(v35 + 28);
    if ( v39 && (*(_DWORD *)(v35 + 16) & 2) == 0 )
    {
      v40 = *(_QWORD *)(v35 + 8LL * (unsigned int)(v39 - 1) + 40);
      v41 = (unsigned int)(v39 - 1);
      if ( (v40 & 0xC00) != 0
        || (v42 = *(_QWORD *)(v35 + 8LL * (unsigned int)(v39 - 1) + 40) & 0x3FFLL,
            (v40 & 0xFFFFFFFFFFFFF000uLL) + 4096 + ((unsigned __int64)(v40 & 0x3FF) << 12) != v37)
        || v42 + v36 <= v42 )
      {
        v43 = (unsigned int)(v39 - 1);
        v44 = *(_QWORD *)(v35 + 8 * v43 + 40);
        if ( (v44 & 0xC00) != 0 )
        {
          goto LABEL_62;
        }
      }
      else
      {
        if ( v42 + v36 <= 0x3FF )
        {
          v86 = *(_QWORD *)(v35 + 8 * v41 + 40);
          *(_QWORD *)(v35 + 32) += v36;
          *(_QWORD *)(v35 + 8 * v41 + 40) = (v86 + v36) ^ (v86 ^ (v86 + v36)) & 0xFFFFFFFFFFFFFC00uLL;
          goto LABEL_71;
        }
        v43 = (unsigned int)(v39 - 1);
        v44 = *(_QWORD *)(v35 + 8 * v43 + 40);
      }
      if ( (v44 & 0xFFFFFFFFFFFFF000uLL) == (v36 << 12) + v37 )
      {
        v81 = v44 & 0x3FF;
        if ( v81 + v36 <= 0x3FF && v81 + v36 > v81 )
        {
          v82 = *(_QWORD *)(v35 + 8 * v43 + 40);
          *(_QWORD *)(v35 + 32) += v36;
          *(_QWORD *)(v35 + 8LL * (unsigned int)v43 + 40) = (v82 - (v36 << 12) + v36) ^ ((v82 - (v36 << 12)) ^ (v82 - (v36 << 12) + v36)) & 0xFFFFFFFFFFFFFC00uLL;
          goto LABEL_71;
        }
      }
    }
LABEL_62:
    if ( v39 != *(_DWORD *)(v35 + 12) )
    {
      break;
    }
    if ( i )
    {
      if ( !*(_BYTE *)(v35 + 25) )
      {
        *(_BYTE *)(v35 + 25) = 1;
      }
      goto LABEL_71;
    }
    if ( *(_BYTE *)(v35 + 25) )
    {
      goto LABEL_71;
    }
    qsort(
      (void *)(v35 + 40),
      *(unsigned int *)(v35 + 28),
      8uLL,
      (int (__cdecl *)(const void *, const void *))MiTbFlushSort);
    MiCompressTbFlushList(v35);
  }
  while ( v36 )
  {
    v45 = 1024LL;
    if ( (unsigned __int64)(v36 - 1) <= 0x3FF )
    {
      v45 = v36;
    }
    v46 = v37 & 0xFFFFFFFFFFFFF000uLL | (v45 - 1) & 0x3FF;
    v37 += v45 << 12;
    *(_QWORD *)(v35 + 8LL * (unsigned int)(*(_DWORD *)(v35 + 28))++ + 40) = v46;
    *(_QWORD *)(v35 + 32) += v45;
    v36 -= v45;
    if ( v36 && *(_DWORD *)(v35 + 28) == *(_DWORD *)(v35 + 12) )
    {
      goto LABEL_53;
    }
  }
LABEL_71:
  if ( (v101 == 48 || (*(_BYTE *)(a1 + 112) & 0x20) == 0 && v101 != 0 && v101 != 96)
    && (DWORD1(PerfGlobalGroupMask[0]) & 0x8000000) != 0 )
  {
    MiLogRemoveWsleEvent(v99, (unsigned __int8)v95 >> 4);
  }
}
