/*
 * XREFs of MiCompleteTransitionPfnFault
 * Callers:
 *     MiResolveTransitionFault
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MiCaptureDirtyBitToPfn
 *     MiMakeTransitionPteValid
 *     MiPteHasShadow
 *     MiReleasePageFileInfo
 *     MiRemoveLockedPageChargeAndDecRef
 *     MiUpdateProtectionMask
 */

signed __int64 __fastcall MiCompleteTransitionPfnFault(
        _QWORD *a1,
        unsigned __int64 a2,
        __int64 a3,
        ULONG_PTR a4,
        unsigned __int64 a5,
        __int64 a6)
{
  __int64 v6; // rax
  unsigned __int64 v11; // rax
  __int64 v12; // r8
  unsigned int updated; // eax
  __int64 v14; // r8
  signed __int64 TransitionPteValid; // rbx
  unsigned __int64 v16; // rdi
  __int64 v17; // rcx
  __int64 v18; // r13
  __int64 v19; // rcx
  __int64 v20; // rax
  unsigned __int64 v21; // r10
  __int64 v22; // rax
  unsigned __int64 v23; // rcx
  __int64 v24; // rax
  int v25; // r8d
  unsigned __int64 v26; // rdx
  _KPROCESS *v27; // rcx
  unsigned __int64 v28; // r9
  char v29; // cl
  unsigned __int64 v30; // rdx
  __int64 v31; // rcx
  signed __int64 v32; // rdx
  int v33; // r8d
  _KPROCESS *v34; // rax
  __int64 v35; // rdx
  unsigned __int64 v36; // r8
  char v37; // cl
  __int64 v38; // r14
  unsigned __int64 v39; // rdx
  unsigned int v40; // ebp
  __int64 v41; // r14
  unsigned __int64 v42; // rcx
  _KPROCESS *Process; // rdx
  unsigned __int64 KernelWaitTime; // r8
  __int64 v46; // rdx
  _KPROCESS *v47; // r8
  unsigned __int64 v48; // r9
  unsigned __int64 v49; // r14
  unsigned __int64 v50; // rcx
  __int64 v51; // rax
  _QWORD *v52; // rax
  __int64 v53; // r11
  unsigned __int64 v54; // rax
  __int64 v55; // r11
  signed __int64 v56; // rax
  _KPROCESS *v57; // rdx
  void **AutoBoostState2; // rax
  unsigned __int64 v59; // [rsp+70h] [rbp+8h]

  v6 = a1[2];
  if ( (v6 & 1) != 0 && *(_BYTE *)(v6 & 0xFFFFFFFFFFFFFFFEuLL) == 4 )
  {
    v11 = a5 & 0xFFFFFFFFFFFFFC1FuLL | 0x80;
    *(_QWORD *)a2 = *(_QWORD *)a2 & 0xFFFFFFFFFFFFFC1FuLL | 0x80;
  }
  else
  {
    v11 = a5;
  }
  if ( ((v11 >> 5) & 0x1F) == 0x18 )
  {
    v12 = *(_QWORD *)a2;
    if ( a2 >= 0xFFFFF6FB7DBED000uLL
      && a2 <= 0xFFFFF6FB7DBED7F8uLL
      && (v12 & 1) != 0
      && ((v12 & 0x20) == 0 || (v12 & 0x42) == 0) )
    {
      MiPteHasShadow();
    }
    updated = MiUpdateProtectionMask(1u, (*(_DWORD *)(a4 + 32) >> 22) & 3);
    *(_QWORD *)a2 = (32LL * updated) ^ (v14 ^ (32LL * updated)) & 0xFFFFFFFFFFFFFC1FuLL;
  }
  TransitionPteValid = MiMakeTransitionPteValid(a2);
  v16 = 0LL;
  v17 = (*(_QWORD *)(a4 + 40) >> 43) & 0x3FFLL;
  a5 = TransitionPteValid;
  v18 = *((_QWORD *)qword_140E2EF88 + v17);
  v19 = *(_QWORD *)(a4 + 16);
  if ( (v19 & 0x400) == 0 && (v19 & 8) != 0 && (unsigned __int16)v19 >> 12 == *(_DWORD *)(v18 + 1316) )
  {
    v16 = MiCaptureDirtyBitToPfn(a4);
  }
  v20 = *(_QWORD *)(a4 + 16);
  v21 = 0x7FFFFFFFFFFFFFFFLL;
  if ( (v20 & 0x400) == 0 && (v20 & 0x8000000) != 0 )
  {
    v22 = a5;
    if ( (unsigned __int64)&a5 >= 0xFFFFF6FB7DBED000uLL
      && (unsigned __int64)&a5 <= 0xFFFFF6FB7DBED7F8uLL
      && (a5 & 1) != 0
      && ((a5 & 0x20) == 0 || (a5 & 0x42) == 0)
      && (((unsigned __int64)MiFlags >> 23) & 3) != 0 )
    {
      Process = KeGetCurrentThread()->ApcState.Process;
      if ( Process->AddressPolicy != 1 )
      {
        KernelWaitTime = Process[2].KernelWaitTime;
        if ( KernelWaitTime )
        {
          v46 = *(_QWORD *)(KernelWaitTime + 8 * (((unsigned __int64)&a5 >> 3) & 0x1FF));
          if ( (v46 & 0x20) != 0 )
          {
            v22 = a5 | 0x20;
          }
          if ( (v46 & 0x42) != 0 )
          {
            v22 |= 0x42uLL;
          }
        }
      }
    }
    v23 = a5;
    v24 = v22 | 0x40;
    if ( (unsigned __int64)&a5 >= 0xFFFFF6FB7DBED000uLL
      && (unsigned __int64)&a5 <= 0xFFFFF6FB7DBED7F8uLL
      && (a5 & 1) != 0
      && ((a5 & 0x20) == 0 || (a5 & 0x42) == 0)
      && (((unsigned __int64)MiFlags >> 23) & 3) != 0 )
    {
      v47 = KeGetCurrentThread()->ApcState.Process;
      if ( v47->AddressPolicy != 1 )
      {
        v48 = v47[2].KernelWaitTime;
        if ( v48 )
        {
          if ( (*(_QWORD *)(v48 + 8 * (((unsigned __int64)&a5 >> 3) & 0x1FF)) & 0x20) != 0 )
          {
            v23 = a5 | 0x20;
          }
        }
      }
    }
    v25 = 0;
    v26 = v24 & 0x80FFFFFFFFFFFFFFuLL ^ v23 & 0x7000000000000000LL ^ (HIBYTE(v23) << 56) & 0xF00000000000000LL;
    v59 = v26;
    if ( (unsigned __int64)&a5 < 0xFFFFF6FB7DBED000uLL || (unsigned __int64)&a5 > 0xFFFFF6FB7DBED7F8uLL )
    {
      goto LABEL_12;
    }
    if ( MiPteHasShadow() )
    {
      v25 = 1;
      if ( HIBYTE(word_140E2DD04) )
      {
        goto LABEL_12;
      }
      v54 = v59;
      if ( (v59 & 1) == 0 )
      {
        goto LABEL_12;
      }
    }
    else
    {
      if ( (KeGetCurrentThread()->ApcState.Process[3].ActiveGroupsMask.Masks[1] & 0x100000000000LL) == 0 )
      {
        goto LABEL_12;
      }
      v54 = v59;
      if ( (v59 & 1) == 0 )
      {
        goto LABEL_12;
      }
    }
    v26 = v53 | v54;
LABEL_12:
    a5 = v26;
    if ( v25 )
    {
      if ( (((unsigned __int64)MiFlags >> 23) & 3) != 0 )
      {
        v27 = KeGetCurrentThread()->ApcState.Process;
        if ( v27->AddressPolicy != 1 )
        {
          v28 = v27[2].KernelWaitTime;
          if ( v28 )
          {
            v29 = v26;
            v30 = v21 & v26;
            if ( (v29 & 1) == 0 )
            {
              v30 = 0LL;
            }
            *(_QWORD *)(v28 + 8 * (((unsigned __int64)&a5 >> 3) & 0x1FF)) = v30;
          }
        }
      }
    }
    TransitionPteValid = a5;
  }
  if ( (TransitionPteValid & 0x800) == 0 )
  {
    goto LABEL_25;
  }
  v31 = a6;
  if ( a6 && *a1 < 0x7FFFFFFF0000uLL )
  {
    if ( (v57 = KeGetCurrentThread()->ApcState.Process, TransitionPteValid >= 0)
      && (v57[1].DirectoryTableBase & 0x1000000000LL) != 0
      || (AutoBoostState2 = (void **)v57[4].AutoBoostState2) != 0LL && AutoBoostState2[3] != AutoBoostState2 + 3 )
    {
      v31 = 0LL;
    }
  }
  if ( (*(_BYTE *)(a4 + 34) & 0x10) != 0 )
  {
    if ( !v31 && *a1 < 0xFFFF800000000000uLL )
    {
      goto LABEL_25;
    }
LABEL_55:
    TransitionPteValid |= 0x42uLL;
    goto LABEL_25;
  }
  if ( v31 && *(__int64 *)(a4 + 40) >= 0 )
  {
    v16 = MiCaptureDirtyBitToPfn(a4);
    v21 = 0x7FFFFFFFFFFFFFFFLL;
    goto LABEL_55;
  }
LABEL_25:
  if ( *(__int64 *)(a4 + 40) >= 0 )
  {
    goto LABEL_33;
  }
  v32 = TransitionPteValid;
  v33 = 0;
  if ( a2 >= 0xFFFFF6FB7DBED000uLL && a2 <= 0xFFFFF6FB7DBED7F8uLL )
  {
    if ( MiPteHasShadow() )
    {
      v33 = 1;
      if ( !HIBYTE(word_140E2DD04) )
      {
        v56 = TransitionPteValid;
        if ( (TransitionPteValid & 1) != 0 )
        {
          goto LABEL_114;
        }
      }
    }
    else if ( (KeGetCurrentThread()->ApcState.Process[3].ActiveGroupsMask.Masks[1] & 0x100000000000LL) != 0 )
    {
      v56 = TransitionPteValid;
      if ( (TransitionPteValid & 1) != 0 )
      {
LABEL_114:
        v32 = v55 | v56;
      }
    }
  }
  *(_QWORD *)a2 = v32;
  if ( v33 )
  {
    v34 = MiPteHasShadow();
    if ( v34 )
    {
      v36 = v34[2].KernelWaitTime;
      if ( v36 )
      {
        v37 = v35;
        v38 = (a2 >> 3) & 0x1FF;
        v39 = v21 & v35;
        if ( (v37 & 1) == 0 )
        {
          v39 = 0LL;
        }
        *(_QWORD *)(v36 + 8 * v38) = v39;
      }
    }
  }
LABEL_33:
  _InterlockedAnd64((volatile signed __int64 *)(a4 + 24), v21);
  if ( a3 )
  {
    v40 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(a3 + 24), 0x3FuLL) )
    {
      do
      {
        if ( (++v40 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v40);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(__int64 *)(a3 + 24) < 0 );
    }
    if ( ((*(_QWORD *)a3 >> 1) & 0x7FFFFFFFFFFLL) != 0 )
    {
      v49 = *(_QWORD *)a3 & 0xFFFFFFFFFFELL | 0xFFFFF00000000000uLL;
      v50 = *(_QWORD *)(8 * v49);
      v41 = 8 * v49;
      if ( v50 == v41 )
      {
        *(_QWORD *)a3 &= 0xFFFFF00000000001uLL;
      }
      else
      {
        if ( *(_QWORD *)(v50 + 8) != v41 || (v51 = *(_QWORD *)v50, *(_QWORD *)(*(_QWORD *)v50 + 8LL) != v50) )
        {
          __fastfail(3u);
        }
        *(_QWORD *)v41 = v51;
        *(_QWORD *)(v51 + 8) = v41;
        if ( *(_QWORD *)v41 == v41 )
        {
          *(_QWORD *)v50 = v50;
          v52 = (_QWORD *)v50;
        }
        else
        {
          *(_QWORD *)(*(_QWORD *)v41 + 8LL) = v50;
          v52 = *(_QWORD **)(v41 + 8);
          *v52 = v50;
        }
        *(_QWORD *)(v50 + 8) = v52;
        *(_QWORD *)a3 = (v50 >> 3) ^ ((v50 >> 3) ^ *(_QWORD *)a3) & 0xFFFFF00000000001uLL;
      }
    }
    else
    {
      *(_DWORD *)(a3 + 32) &= ~0x200000u;
      v41 = 0LL;
    }
    if ( (*(_QWORD *)(a3 + 40) & 0x10000000000LL) == 0 )
    {
      v42 = (__int64)(*(_QWORD *)(a3 + 8) << 25) >> 16;
      if ( v42 < 0xFFFF800000000000uLL || byte_140E37E30[((v42 >> 39) & 0x1FF) - 256] != 4 )
      {
        MiRemoveLockedPageChargeAndDecRef(a3);
      }
    }
    if ( v41 )
    {
      *(_DWORD *)(v41 + 16) = 1;
    }
    _InterlockedAnd64((volatile signed __int64 *)(a3 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  }
  if ( v16 )
  {
    MiReleasePageFileInfo(v18, v16, 1);
  }
  return TransitionPteValid;
}
