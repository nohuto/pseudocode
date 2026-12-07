/*
 * XREFs of MiCompletePrivateZeroFault
 * Callers:
 *     MiResolvePrivateZeroFault
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MiAddWorkingSetEntries
 *     MiAdvanceFaultList
 *     MiAllocateWsle
 *     MiEmptyDeferredWorkingSetEntries
 *     MiInitializeDemandFillProtoContents
 *     MiInitializePfn
 *     MiLockAndDecrementShareCount
 *     MiMakeDemandZeroPte
 *     MiMakeTransitionPte
 *     MiPteHasShadow
 *     MiReadPteShadow
 *     MiReleaseFreshPage
 *     MiRevertPrivateZeroFault
 *     MiSanitizeShadowPxe
 *     MiUserPdeOrAbove
 *     MiWritePteShadow
 *     MiWriteValidPteNewProtection
 */

__int64 __fastcall MiCompletePrivateZeroFault(int *a1, __int64 a2)
{
  __int64 v2; // rsi
  unsigned __int64 v3; // r11
  _QWORD *v5; // rbx
  __int64 v7; // rax
  int v8; // ecx
  __int64 v9; // rdx
  unsigned __int64 v10; // r10
  unsigned __int64 v11; // r15
  __int64 v12; // r8
  unsigned __int64 v13; // r15
  int v14; // r9d
  int v15; // r13d
  int v16; // ecx
  int v17; // r9d
  unsigned __int64 v18; // rax
  int v19; // r8d
  unsigned __int64 v20; // rdx
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // rdx
  __int64 v23; // rdi
  __int64 v24; // rdi
  char v25; // al
  __int64 v26; // r10
  unsigned __int64 v27; // rcx
  unsigned __int64 v28; // rbx
  const __m128i *v29; // rbp
  __int64 v30; // rax
  bool v31; // zf
  int v32; // ecx
  int v33; // ecx
  unsigned __int64 v34; // rsi
  unsigned int v35; // r8d
  unsigned __int64 v36; // rsi
  char v37; // cl
  int v38; // eax
  char v39; // cl
  __int64 v40; // rcx
  unsigned __int64 v41; // rdx
  char v42; // r9
  __int16 v43; // ax
  unsigned int v44; // r8d
  int v45; // eax
  __int64 DemandZeroPte; // rax
  int v47; // edx
  _KPROCESS *v48; // rcx
  unsigned __int64 KernelWaitTime; // rdx
  __int64 v50; // rcx
  const __m128i *v51; // rcx
  __int64 v52; // rax
  unsigned __int64 v53; // rdx
  int v54; // r8d
  _KPROCESS *v55; // rax
  __int64 v56; // rdx
  unsigned __int64 v57; // r9
  char v58; // cl
  __int64 v59; // rdx
  unsigned __int64 v60; // rbx
  unsigned __int64 v61; // rcx
  int v62; // edx
  unsigned int v63; // r10d
  unsigned int v64; // eax
  unsigned __int64 v66; // rcx
  _QWORD *v67; // rax
  unsigned __int64 *v68; // r8
  unsigned __int64 v69; // rdx
  __int64 v70; // rbx
  unsigned int v71; // edi
  __int64 v72; // rax
  __int64 v73; // rcx
  char v74; // al
  char v75; // al
  int v76; // eax
  __int64 v77; // rax
  _KPROCESS *v78; // rax
  unsigned __int64 v79; // r8
  unsigned __int64 v80; // rax
  __int64 TransitionPte; // rax
  int v82; // edx
  __int64 PteShadow; // rax
  unsigned __int64 v84; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v85; // [rsp+48h] [rbp-C0h] BYREF
  int v86; // [rsp+50h] [rbp-B8h]
  unsigned int v87; // [rsp+54h] [rbp-B4h]
  unsigned __int64 v88; // [rsp+58h] [rbp-B0h]
  int v89; // [rsp+60h] [rbp-A8h]
  __int64 v90; // [rsp+68h] [rbp-A0h]
  int v91; // [rsp+70h] [rbp-98h]
  unsigned __int64 v92; // [rsp+78h] [rbp-90h]
  unsigned __int64 v93; // [rsp+80h] [rbp-88h]
  __int64 v94; // [rsp+88h] [rbp-80h]
  __int64 v95; // [rsp+90h] [rbp-78h]
  _KPROCESS *Process; // [rsp+98h] [rbp-70h]
  _QWORD *v97; // [rsp+A0h] [rbp-68h]
  unsigned __int64 v98; // [rsp+A8h] [rbp-60h]
  unsigned __int64 v99; // [rsp+B0h] [rbp-58h]
  __int64 v100; // [rsp+B8h] [rbp-50h]
  char v101; // [rsp+110h] [rbp+8h]
  int v102; // [rsp+118h] [rbp+10h]
  BOOL v103; // [rsp+120h] [rbp+18h]
  unsigned int v104; // [rsp+120h] [rbp+18h]
  int v105; // [rsp+128h] [rbp+20h]

  v2 = *((_QWORD *)a1 + 1);
  v3 = *(_QWORD *)(a2 + 16);
  v5 = (_QWORD *)*((_QWORD *)a1 + 6);
  v97 = v5;
  v95 = *(_QWORD *)(v2 + 56);
  v7 = *(_QWORD *)(v2 + 16);
  v90 = v2;
  v92 = v3;
  v101 = 0;
  v103 = 0;
  if ( (v7 & 1) != 0 )
  {
    v103 = *(_BYTE *)(v7 & 0xFFFFFFFFFFFFFFFEuLL) == 3;
  }
  v8 = *a1;
  v9 = (__int64)v5;
  if ( (*a1 & 0x20) == 0 )
  {
    v9 = 0LL;
  }
  v100 = v9;
  if ( (v8 & 0x21) != 0 )
  {
    v67 = (_QWORD *)v5[1];
    v10 = (*v67 & 0xFFFFFFFFFFFFuLL) >> 9;
    v93 = (v10 & 0x7FFFFFFFFFFFF8LL) + 8 * (((*v67 & 0xFFFuLL) + v67[1] + 4095LL) >> 12) - 0x98000000008LL;
  }
  else
  {
    v10 = (*(_QWORD *)v2 & 0xFFFFFFFFFFFFuLL) >> 9;
    v93 = (v10 & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL;
  }
  v11 = *((_QWORD *)a1 + 2) & 0xFFFFFFFFFFFFLL;
  v99 = (v10 & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL;
  Process = KeGetCurrentThread()->ApcState.Process;
  v12 = *((_QWORD *)a1 + 7);
  v13 = ((v11 >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL;
  v89 = 0;
  v86 = 273;
  v14 = 8208;
  v102 = 8208;
  if ( v12 )
  {
    if ( (*(unsigned int *)(v12 + 52) | ((unsigned __int64)*(unsigned __int8 *)(v12 + 34) << 32)) == 0x7FFFFFFFELL )
    {
      v14 = 8272;
    }
    v102 = v14;
  }
  v15 = a1[8];
  if ( (v15 & 2) == 0 || v13 > 0xFFFFF6BFFFFFFF78uLL || v13 < 0xFFFFF68000000000uLL )
  {
    v15 |= 0x80000000;
  }
  if ( v12 )
  {
    v16 = *(_DWORD *)(v12 + 48);
    if ( (v16 & 0x8080000) == 0x8080000 )
    {
      v15 |= 0x800000u;
    }
    if ( v15 < 0 && (v16 & 0x180000) == 0x180000 )
    {
      v89 = 1;
    }
  }
  if ( !a1[9] )
  {
    __incgsdword(0x2F1Cu);
  }
  v105 = 0;
  v87 = 0;
  v17 = 0;
  if ( v13 < 0xFFFFF68000000000uLL || v13 > 0xFFFFF6FFFFFFFFFFuLL )
  {
    v18 = MmProtectToPteMask[v15 & 0x1F] & 0xFFF0000000000E5EuLL | 0x121;
    v19 = v15 & 0x4000000;
  }
  else
  {
    v60 = MmProtectToPteMask[v15 & 0x1F] & 0xFFF0000000000E5EuLL | 0x21;
    if ( v13 >= 0xFFFFF6FB40000000uLL && v13 <= 0xFFFFF6FB7FFFFFFFuLL )
    {
      if ( v13 == 0xFFFFF6FB7DBEDF68uLL )
      {
        v60 = MmProtectToPteMask[v15 & 0x1F] & 0x7FF0000000000E5ELL | 0x8000000000000021uLL;
      }
      else if ( (v15 & 0x4000000) == 0 )
      {
        v60 = MmProtectToPteMask[v15 & 0x1F] & 0x7FF0000000000E5ELL | 0x21;
      }
      v76 = MiUserPdeOrAbove(v13, 0xFFFFF6FB40000000uLL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
      v3 = v92;
      v17 = 0;
      if ( v76 )
      {
        v60 |= 4uLL;
      }
    }
    v61 = (__int64)(v13 << 25) >> 16;
    v19 = v15 & 0x4000000;
    if ( (v15 & 0x4000000) != 0 && v61 >= 0xFFFFF68000000000uLL )
    {
      do
      {
        if ( v61 > 0xFFFFF6FFFFFFFFFFuLL )
        {
          break;
        }
        v61 = (__int64)(v61 << 25) >> 16;
      }
      while ( v61 >= 0xFFFFF68000000000uLL );
    }
    if ( v61 <= 0xFFFF7FFFFFFFFFFFuLL )
    {
      v62 = HIBYTE(word_140E2DD04);
      v18 = v60 | 4;
      if ( v61 >= 0x7FFFFFFF0000LL )
      {
        v18 = v60;
      }
LABEL_123:
      if ( v62 )
      {
        v18 |= 0x100uLL;
      }
      goto LABEL_23;
    }
    if ( v61 < 0xFFFFF68000000000uLL || v61 > 0xFFFFF6FFFFFFFFFFuLL )
    {
      if ( v61 < qword_140E2E200 || (v62 = HIBYTE(word_140E2DD04), v61 > qword_140E2E210) )
      {
        v62 = (unsigned __int8)word_140E2DD04;
      }
      v18 = v60;
      goto LABEL_123;
    }
    v18 = v60;
  }
LABEL_23:
  if ( v15 < 0 && (v15 & 5) == 4 )
  {
    v18 |= 0x42uLL;
  }
  v20 = v18 & 0xFFFFFFFFFFFFFFFBuLL;
  if ( (v15 & 0x40000000) == 0 )
  {
    v20 = v18;
  }
  if ( (v15 & 0x20000000) != 0 )
  {
    v21 = ((unsigned __int64)(unsigned __int8)word_140E2DD04 << 8) ^ (v20 ^ ((unsigned __int64)(unsigned __int8)word_140E2DD04 << 8)) & 0xFFFFFFFFFFFFFEFFuLL;
  }
  else
  {
    v21 = v20;
  }
  v22 = v21 & 0xFFFFFFFFFFFFFEFFuLL;
  if ( (v15 & 0x8000000) == 0 )
  {
    v22 = v21;
  }
  v23 = v22 | 0x80;
  if ( !v19 )
  {
    v23 = v22;
  }
  v24 = v23 & 0xF0FFFFFFFFFFFFFFuLL | 0xA00000000000000LL;
  v84 = v24;
  if ( v3 > 1 )
  {
    v25 = *(_BYTE *)(v2 + 69);
    if ( (v25 & 8) == 0 )
    {
      v101 = 1;
      *(_BYTE *)(v2 + 69) = v25 | 8;
    }
  }
  v26 = 0LL;
  v27 = 0LL;
  v88 = 0LL;
  v91 = v15 & 0x800000;
  v94 = 0LL;
  v98 = 0xFFFFF6BFFFFFFF78uLL;
  while ( 1 )
  {
    if ( v27 >= v3 )
    {
      v63 = 273;
      goto LABEL_129;
    }
    v28 = *(_QWORD *)v13;
    if ( v13 >= 0xFFFFF6FB7DBED000uLL
      && v13 <= 0xFFFFF6FB7DBED7F8uLL
      && (v28 & 1) != 0
      && ((v28 & 0x20) == 0 || (v28 & 0x42) == 0)
      && (((unsigned __int64)MiFlags >> 23) & 3) != 0 )
    {
      v48 = KeGetCurrentThread()->ApcState.Process;
      if ( v48->AddressPolicy == 1 || (KernelWaitTime = v48[2].KernelWaitTime) == 0 )
      {
        v27 = v88;
      }
      else
      {
        v50 = *(_QWORD *)(KernelWaitTime + 8 * ((v13 >> 3) & 0x1FF));
        if ( (v50 & 0x20) != 0 )
        {
          v28 |= 0x20uLL;
        }
        v31 = (v50 & 0x42) == 0;
        v27 = v88;
        if ( !v31 )
        {
          v28 |= 0x42uLL;
        }
      }
    }
    if ( a1[9] )
    {
      if ( (v28 & 0x400) == 0 && (v28 & 0x8000000) != 0 && !v27 )
      {
        PteShadow = v84;
        if ( (unsigned __int64)&v84 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)&v84 <= 0xFFFFF6FB7DBED7F8uLL )
        {
          PteShadow = MiReadPteShadow((unsigned __int64)&v84, v84);
        }
        MiWriteValidPteNewProtection((unsigned __int64)&v84, PteShadow | 0x40);
        v24 = v84;
        v26 = 0LL;
      }
      goto LABEL_41;
    }
    if ( v28 )
    {
      goto LABEL_41;
    }
    v28 = 32LL * (v15 & 0x1F);
    v105 = v17 + 1;
    if ( qword_140E2DB00 )
    {
      if ( (v28 & qword_140E2DB00) != 0 )
      {
        v28 |= 0x10uLL;
      }
      else
      {
        v28 |= qword_140E2DB00;
      }
    }
    v53 = v28;
    v85 = v28;
    v54 = 0;
    if ( v13 >= 0xFFFFF6FB7DBED000uLL && v13 <= 0xFFFFF6FB7DBED7F8uLL )
    {
      if ( MiPteHasShadow() )
      {
        v54 = 1;
        if ( !HIBYTE(word_140E2DD04) )
        {
          v77 = v85;
          if ( (v85 & 1) != 0 )
          {
LABEL_211:
            v53 = v77 | 0x8000000000000000uLL;
          }
        }
      }
      else if ( (KeGetCurrentThread()->ApcState.Process[3].ActiveGroupsMask.Masks[1] & 0x100000000000LL) != 0 )
      {
        v77 = v85;
        if ( (v85 & 1) != 0 )
        {
          goto LABEL_211;
        }
      }
    }
    *(_QWORD *)v13 = v53;
    if ( v54 )
    {
      v55 = MiPteHasShadow();
      if ( v55 )
      {
        v57 = v55[2].KernelWaitTime;
        if ( v57 )
        {
          v58 = v56;
          v59 = v56 & 0x7FFFFFFFFFFFFFFFLL;
          if ( (v58 & 1) == 0 )
          {
            v59 = v26;
          }
          *(_QWORD *)(v57 + 8 * ((v13 >> 3) & 0x1FF)) = v59;
        }
      }
    }
LABEL_41:
    v29 = *(const __m128i **)a2;
    if ( *(_QWORD *)a2 )
    {
      v30 = v29->m128i_i64[0];
      v31 = (*(_QWORD *)(a2 + 16))-- == 1LL;
      *(_QWORD *)a2 = v30;
      if ( v31 )
      {
        *(_QWORD *)(a2 + 8) = v26;
      }
    }
    if ( a1[9] && !*((_QWORD *)a1 + 8) && (v28 & 0x400) != 0 )
    {
      MiInitializeDemandFillProtoContents((__int64)v29[0x22000000000LL].m128i_i64 / 48, v28);
      DemandZeroPte = MiMakeDemandZeroPte(4);
      v85 = DemandZeroPte;
      v47 = 0;
      if ( v13 >= 0xFFFFF6FB7DBED000uLL && v13 <= 0xFFFFF6FB7DBED7F8uLL )
      {
        v47 = MiSanitizeShadowPxe(0xFFFFF6FB7DBED7F8uLL, (__int64)&v85);
        DemandZeroPte = v85;
      }
      *(_QWORD *)v13 = DemandZeroPte;
      if ( v47 )
      {
        MiWritePteShadow(v13, DemandZeroPte);
      }
      v32 = v102 | 8;
      v102 |= 8u;
    }
    else
    {
      v32 = v102;
    }
    v33 = v32 | 0x20;
    if ( (*(_BYTE *)a1 & 2) == 0 )
    {
      v33 = v102;
    }
    v102 = v33;
    MiInitializePfn((ULONG_PTR)v29, v13, v15, v33);
    if ( v97 )
    {
      if ( *(_BYTE *)v97 == 1 )
      {
        v66 = v97[3];
        if ( v66 < v97[2] && (__int64)((v13 << 25) - v94) >> 16 == *(_QWORD *)(v97[1] + 16 * v66) + (v97[4] << 12) )
        {
          MiAdvanceFaultList(v97);
        }
      }
    }
    if ( (*a1 & 0x10) == 0 )
    {
      break;
    }
    TransitionPte = MiMakeTransitionPte((__int64)v29[0x22000000000LL].m128i_i64 / 48, a1[8]);
    v85 = TransitionPte;
    v82 = 0;
    if ( v13 >= 0xFFFFF6FB7DBED000uLL && v13 <= 0xFFFFF6FB7DBED7F8uLL )
    {
      v82 = MiSanitizeShadowPxe(0xFFFFF6FB7DBED7F8uLL, (__int64)&v85);
      TransitionPte = v85;
    }
    *(_QWORD *)v13 = TransitionPte;
    if ( v82 )
    {
      MiWritePteShadow(v13, TransitionPte);
    }
    if ( (*a1 & 0x100) != 0 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)Process[1].Padding);
    }
    MiLockAndDecrementShareCount((ULONG_PTR)v29, 2);
LABEL_75:
    v13 += 8LL;
    v2 = v90;
    v27 = v88 + 1;
    v3 = v92;
    v26 = 0LL;
    v17 = v105;
    ++v88;
  }
  v34 = v24 & 0xFFF0000000000FFFuLL | ((((__int64)v29[0x22000000000LL].m128i_i64 / 48) & 0xFFFFFFFFFFLL) << 12);
  v24 = v24 & 0xFFF0000000000FDFuLL | ((((__int64)v29[0x22000000000LL].m128i_i64 / 48) & 0xFFFFFFFFFFLL) << 12);
  if ( (*a1 & 2) == 0 )
  {
    v24 = v34 | 0x20;
  }
  v84 = v24;
  if ( *((_QWORD *)a1 + 8) )
  {
    *(_QWORD *)v13 = v24;
    goto LABEL_75;
  }
  v35 = v103 & 0xFFFFFFF7;
  v104 = v103 & 0xFFFFFFF7;
  if ( (v13 < v99 || v13 > v93)
    && (*a1 & 0x200) != 0
    && (v35 |= 8u, v84 = v34 & 0xFFFFFFFFFFFFFFDFuLL, v24 = v34 & 0xFFFFFFFFFFFFFFDFuLL, v104 = v35, v89) )
  {
    v24 = v34 & 0xFFFFFFFFFFFFFF9DuLL;
    v84 = v34 & 0xFFFFFFFFFFFFFF9DuLL;
    v36 = v34 & 0xFFFFFFFFFFFFFF9DuLL;
  }
  else
  {
    v36 = v34 & 0xFFFFFFFFFFFFFFDFuLL;
  }
  v37 = *(_BYTE *)(v90 + 69);
  if ( (v37 & 0x20) != 0 )
  {
    v24 = v36;
    v84 = v36;
  }
  if ( (v37 & 9) != 8 || (v37 & 4) != 0 )
  {
    v2 = v90;
    v44 = v35 & 0xFFFFFFFB;
    goto LABEL_71;
  }
  v2 = v90;
  v38 = *(unsigned __int16 *)(v90 + 66);
  if ( !(_WORD)v38 )
  {
    goto LABEL_68;
  }
  if ( v38 + *(unsigned __int16 *)(v90 + 64) != (((unsigned int)v13 >> 3) & 0x1FF) )
  {
LABEL_226:
    MiEmptyDeferredWorkingSetEntries(v90 + 56);
    goto LABEL_67;
  }
  v39 = *(_BYTE *)(v90 + 69) & 2;
  if ( v29[2].m128i_i64[1] < 0 )
  {
    if ( !v39 )
    {
      goto LABEL_68;
    }
    goto LABEL_226;
  }
  if ( !v39 )
  {
    v40 = *(_QWORD *)(v90 + 56);
    v41 = ((unsigned __int64)*(unsigned __int16 *)(v90 + 64) << 12)
        + (((((*(_QWORD *)(v90 + 72) << 25) - v94) >> 16 << 25) - v94) >> 16);
    if ( v41 < 0xFFFFF68000000000uLL || v41 > 0xFFFFF6FFFFFFFFFFuLL )
    {
      v42 = 5;
    }
    else
    {
      v42 = 0;
      if ( (*(_DWORD *)(v40 + 184) & 0xF) == 0 )
      {
        v42 = 4;
      }
    }
    MiAddWorkingSetEntries(v40, v41, *(unsigned __int16 *)(v90 + 66), v42);
    *(_WORD *)(v2 + 66) = 0;
LABEL_67:
    v35 = v104;
  }
LABEL_68:
  v43 = *(_WORD *)(v2 + 66);
  if ( v43 )
  {
    *(_WORD *)(v2 + 66) = v43 + 1;
    v37 = *(_BYTE *)(v2 + 69);
  }
  else
  {
    *(_WORD *)(v2 + 66) = 1;
    *(_WORD *)(v2 + 64) = ((unsigned int)v13 >> 3) & 0x1FF;
    v74 = *(_BYTE *)(v2 + 69);
    v37 = v74 & 0xFD;
    v75 = v74 | 2;
    if ( v29[2].m128i_i64[1] >= 0 )
    {
      v37 = v75;
    }
    *(_BYTE *)(v2 + 69) = v37;
  }
  v44 = v35 | 4;
LABEL_71:
  v45 = v44 | 0x10;
  if ( (v37 & 1) == 0 )
  {
    v45 = v44;
  }
  v103 = v45;
  if ( (unsigned int)MiAllocateWsle(v95, v13, v29, 0, v24, v45, v100) )
  {
    ++v87;
    *((_QWORD *)a1 + 9) = v13;
    goto LABEL_75;
  }
  MiRevertPrivateZeroFault((__int64)v29);
  while ( 1 )
  {
    v51 = *(const __m128i **)a2;
    if ( !*(_QWORD *)a2 )
    {
      break;
    }
    v52 = v51->m128i_i64[0];
    v31 = (*(_QWORD *)(a2 + 16))-- == 1LL;
    *(_QWORD *)a2 = v52;
    if ( v31 )
    {
      *(_QWORD *)(a2 + 8) = 0LL;
    }
    MiReleaseFreshPage((__int64)v51);
  }
  if ( (v103 & 4) != 0 )
  {
    --*(_WORD *)(v2 + 66);
  }
  v63 = -1073741801;
  v86 = -1073741801;
LABEL_129:
  if ( v101 )
  {
    if ( (*(_BYTE *)(v2 + 69) & 8) != 0 && *(_WORD *)(v2 + 66) )
    {
      MiEmptyDeferredWorkingSetEntries(v2 + 56);
      v63 = v86;
    }
    *(_BYTE *)(v2 + 69) &= ~8u;
  }
  if ( !a1[9] )
  {
    if ( v105 )
    {
      v68 = (unsigned __int64 *)(((*((_QWORD *)a1 + 2) >> 18) & 0x3FFFFFF8LL) - 0x904C0000000LL);
      if ( ((*((_QWORD *)a1 + 2) >> 18) & 0x3FFFFFF8LL) != 0x3DBEDF68 )
      {
        v69 = *v68;
        if ( (unsigned __int64)v68 >= 0xFFFFF6FB7DBED000uLL
          && (unsigned __int64)v68 <= 0xFFFFF6FB7DBED7F8uLL
          && (v69 & 1) != 0
          && ((v69 & 0x20) == 0 || (v69 & 0x42) == 0) )
        {
          v78 = MiPteHasShadow();
          if ( v78 )
          {
            v80 = v78[2].KernelWaitTime;
            if ( v80 )
            {
              if ( (*(_QWORD *)(v80 + 8 * ((v79 >> 3) & 0x1FF)) & 0x20) != 0 )
              {
                v69 |= 0x20uLL;
              }
            }
          }
        }
        v70 = 48 * ((v69 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
        v71 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v70 + 24), 0x3FuLL) )
        {
          do
          {
            if ( (++v71 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v71);
            }
            else
            {
              _mm_pause();
            }
          }
          while ( *(__int64 *)(v70 + 24) < 0 );
        }
        if ( (*(_DWORD *)(v70 + 36) & 0x4000000) != 0 )
        {
          v72 = *(_QWORD *)v70 >> 36;
        }
        else
        {
          v72 = *(_QWORD *)(v70 + 16) >> 17;
        }
        v73 = (unsigned int)(v105 + v72);
        if ( (*(_DWORD *)(v70 + 36) & 0x4000000) != 0 )
        {
          *(_QWORD *)v70 = (v73 << 36) ^ ((v73 << 36) ^ *(_QWORD *)v70) & 0xFFFFC00FFFFFFFFFuLL;
        }
        else
        {
          *(_QWORD *)(v70 + 16) = (v73 << 17) ^ ((v73 << 17) ^ *(_QWORD *)(v70 + 16)) & 0xFFFFFFFFF801FFFFuLL;
        }
        _InterlockedAnd64((volatile signed __int64 *)(v70 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        v63 = v86;
      }
    }
  }
  v64 = v87;
  if ( v87 )
  {
    if ( (*a1 & 0x100) != 0 )
    {
      _InterlockedAdd64((volatile signed __int64 *)Process[1].Padding, v87);
    }
    __addgsdword(0x2F1Cu, v64);
  }
  return v63;
}
