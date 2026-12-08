/*
 * XREFs of MiDecommitPrivatePageTail
 * Callers:
 *     MiDecommitFreePagesTail
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MiBadShareCount
 *     MiCanPfnOriginalPteBeLost
 *     MiCaptureDirtyBitToPfn
 *     MiChargeCommit
 *     MiGetLeafVa
 *     MiGetSubsectionFromPte
 *     MiIdentifyPfn
 *     MiIsPfnSystemCharged
 *     MiPfnShareCountIsZero
 *     MiReadPteShadow
 *     MiReleasePageFileInfo
 *     MiSetSubsectionModified
 */

void __fastcall MiDecommitPrivatePageTail(__int64 a1, ULONG_PTR a2, ULONG_PTR a3, __int64 a4)
{
  ULONG_PTR v4; // r14
  int v6; // esi
  __int64 v7; // rdi
  int v8; // r13d
  unsigned __int64 v9; // r15
  unsigned int v10; // ebx
  int v11; // esi
  unsigned __int64 v12; // rbx
  ULONG_PTR *v13; // r12
  char v14; // al
  int v15; // r14d
  int v16; // eax
  unsigned __int64 v17; // rax
  signed __int64 v18; // rdx
  signed __int64 v19; // rax
  signed __int64 v20; // rdx
  __int64 PteShadow; // rax
  __int64 v22; // rax
  _DWORD *SubsectionFromPte; // rax
  __int64 v24; // rdx
  __int64 v25; // rax
  int IsZero; // r10d
  BOOL v27; // eax
  int v28; // r11d
  int v29; // r11d
  unsigned __int64 LeafVa; // rax
  unsigned __int64 v31; // r10
  _KPROCESS *Process; // rdx
  int v33; // [rsp+30h] [rbp-78h]
  unsigned __int64 v34; // [rsp+38h] [rbp-70h] BYREF
  __int128 v35; // [rsp+40h] [rbp-68h] BYREF
  __int64 v36; // [rsp+50h] [rbp-58h]
  _QWORD v37[2]; // [rsp+58h] [rbp-50h] BYREF

  v36 = 0LL;
  v4 = (a3 >> 12) & 0xFFFFFFFFFFLL;
  v35 = 0LL;
  v6 = *(_DWORD *)(a1 + 100);
  v7 = 48 * v4 - 0x220000000000LL;
  if ( (*(_QWORD *)(v7 + 8) | 0x8000000000000000uLL) != a2 )
  {
    KeBugCheckEx(0x1Au, 0x404uLL, a2, a3, *(_QWORD *)(v7 + 8));
  }
  *(_DWORD *)(a1 + 100) &= ~1u;
  v8 = 0;
  v33 = 0;
  v9 = (__int64)(a2 << 25) >> 16;
  v10 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v7 + 24), 0x3FuLL) )
  {
    do
    {
      if ( (++v10 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v10);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(__int64 *)(v7 + 24) < 0 );
  }
  if ( (*(_DWORD *)(a1 + 112) & 0x20) == 0 )
  {
    v11 = v6 & 0xF0;
    if ( !v11 )
    {
      goto LABEL_11;
    }
    ++*(_QWORD *)(*(_QWORD *)(a1 + 24) + 24LL);
    if ( v11 == 96 )
    {
      goto LABEL_11;
    }
    goto LABEL_39;
  }
  if ( (*(_BYTE *)(v7 + 34) & 7) != 6 )
  {
    goto LABEL_17;
  }
  ++*(_QWORD *)(*(_QWORD *)(a1 + 24) + 24LL);
  if ( v9 < 0xFFFFF68000000000uLL || v9 > 0xFFFFF6FFFFFFFFFFuLL )
  {
    v11 = v6 & 0xF0;
    if ( v11 != 48 )
    {
      goto LABEL_11;
    }
LABEL_39:
    if ( (unsigned int)MiIsPfnSystemCharged(48 * v4 - 0x220000000000LL) )
    {
      *(_BYTE *)(v7 + 35) &= ~0x20u;
      v33 = 1;
    }
    goto LABEL_11;
  }
  v11 = v6 & 0xF0;
  if ( !v11 )
  {
    LeafVa = MiGetLeafVa(v9);
    if ( LeafVa < v31 && (*(_QWORD *)(v7 + 24) & 0x3FFFFFFFFFFF0000LL) != 0 )
    {
      *(_DWORD *)(a1 + 100) |= 1u;
    }
  }
  if ( (BYTE4(PerfGlobalGroupMask[0]) & 1) != 0 )
  {
    if ( v11 )
    {
      Process = 0LL;
    }
    else
    {
      Process = KeGetCurrentThread()->ApcState.Process;
    }
    MiIdentifyPfn(v4, (__int64)Process, (unsigned __int64 *)&v35);
    v8 = 1;
  }
LABEL_11:
  v12 = 0LL;
  v13 = (ULONG_PTR *)*((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v7 + 40) >> 43) & 0x3FFLL));
  if ( (*(_DWORD *)(a1 + 112) & 0x20) != 0 )
  {
    v14 = *(_BYTE *)(v7 + 34);
    if ( (v14 & 0x10) == 0 )
    {
      if ( (*(_QWORD *)(v7 + 16) & 0x400LL) == 0 && (v14 & 8) == 0 )
      {
        v34 = *(_QWORD *)(v7 + 16);
        if ( (v34 & 8) != 0 )
        {
          *(_QWORD *)(v7 + 16) &= ~8uLL;
          PteShadow = v34;
          if ( (unsigned __int64)&v34 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)&v34 <= 0xFFFFF6FB7DBED7F8uLL )
          {
            PteShadow = MiReadPteShadow((unsigned __int64)&v34, v34);
          }
          v34 = PteShadow & 0xFFFFFFFFFFFFFFFBuLL;
          v12 = PteShadow & 0xFFFFFFFFFFFFFFFBuLL;
        }
      }
      v15 = *(_DWORD *)(v7 + 32);
      if ( *(__int64 *)(v7 + 40) < 0 && (*(_QWORD *)(v7 + 16) & 0x400000000000400LL) == 0x400 )
      {
        SubsectionFromPte = (_DWORD *)MiGetSubsectionFromPte(*(_QWORD *)(v7 + 16));
        if ( (*(_DWORD *)(*(_QWORD *)SubsectionFromPte + 56LL) & 0x820) == 0x20 && (SubsectionFromPte[8] & 0x20000) == 0 )
        {
          KeBugCheckEx(0x1Au, 0x8840uLL, v7, 0LL, 1uLL);
        }
      }
      if ( *(__int64 *)(v7 + 40) < 0
        && (*(_DWORD *)(v7 + 16) & 0x400LL) != 0
        && (*(_QWORD *)(v7 + 24) & 0x4000000000000000LL) == 0 )
      {
        v22 = MiGetSubsectionFromPte(*(_QWORD *)(v7 + 16));
        if ( (*(_DWORD *)(*(_QWORD *)v22 + 56LL) & 0x20) == 0 && (*(_DWORD *)(v22 + 152) & 1) == 0 )
        {
          MiSetSubsectionModified((__int64 *)v22, 0);
        }
      }
      if ( (v15 & 0x80000) != 0
        && MiCanPfnOriginalPteBeLost(v7)
        && (v15 & 0x100000) == 0
        && (*(_QWORD *)(v7 + 16) & 8LL) != 0 )
      {
        *(_QWORD *)(v7 + 16) &= ~8uLL;
      }
      *(_DWORD *)(v7 + 32) = v15 | 0x100000;
    }
  }
  if ( v11 )
  {
    if ( v11 == 96 )
    {
      v17 = MiCaptureDirtyBitToPfn(v7);
      v18 = *(_QWORD *)(v7 + 40);
      v12 = v17;
      v19 = _InterlockedCompareExchange64((volatile signed __int64 *)(v7 + 40), v18 & 0x8FFFFFFFFFFFFFFFuLL, v18);
      if ( v18 != v19 )
      {
        do
        {
          v20 = v19;
          v19 = _InterlockedCompareExchange64((volatile signed __int64 *)(v7 + 40), v19 & 0x8FFFFFFFFFFFFFFFuLL, v19);
        }
        while ( v20 != v19 );
      }
    }
    else
    {
      v16 = *(_DWORD *)(v7 + 32);
      if ( (v16 & 0x8000000) != 0 )
      {
        *(_BYTE *)(v7 + 35) = HIBYTE(v16) & 0xF7;
      }
    }
  }
  else if ( (*(_DWORD *)(a1 + 112) & 0x20) == 0 )
  {
    _InterlockedDecrement64((volatile signed __int64 *)(*(_QWORD *)(a1 + 32) - 376LL));
  }
  if ( (*(_BYTE *)(v7 + 34) & 7) != 6 )
  {
LABEL_17:
    MiBadShareCount(v7);
  }
  v24 = *(_QWORD *)(a1 + 104);
  v25 = (*(_QWORD *)(v7 + 24) & 0x3FFFFFFFFFFFFFFFLL) - 1;
  *(_QWORD *)(v7 + 24) = v25 ^ (v25 ^ *(_QWORD *)(v7 + 24)) & 0xC000000000000000uLL;
  if ( v25 )
  {
    IsZero = 2;
  }
  else
  {
    IsZero = MiPfnShareCountIsZero(v7, v24);
  }
  if ( (*(_DWORD *)(a1 + 112) & 0x20) != 0 )
  {
    v27 = v9 >= 0xFFFFF68000000000uLL && v9 <= 0xFFFFF6FFFFFFFFFFuLL;
    if ( IsZero == 2 )
    {
      if ( v27 )
      {
        *(_QWORD *)v7 &= ~1uLL;
      }
    }
    else if ( IsZero == 3 )
    {
      v28 = *(_DWORD *)(a1 + 100);
      if ( (v28 & 1) == 0 && v27 && (v28 & 0xF0) == 0 && MiGetLeafVa(v9) < 0x7FFFFFFF0000LL )
      {
        *(_DWORD *)(a1 + 100) = v29 | 1;
      }
      if ( *(__int64 *)(v7 + 40) < 0 )
      {
        IsZero = 4;
      }
    }
  }
  _InterlockedAnd64((volatile signed __int64 *)(v7 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( (*(_DWORD *)(a1 + 100) & 1) != 0 )
  {
    MiChargeCommit(v13, 1uLL, 4);
  }
  else if ( IsZero == 3 || v33 )
  {
    ++*(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL);
  }
  if ( v8 )
  {
    v37[1] = 24LL;
    v37[0] = &v35;
    EtwTraceKernelEvent((__int64)v37, 1u, 0x20000001u, 631, 0x11501B04u);
  }
  if ( v12 )
  {
    MiReleasePageFileInfo((__int64)v13, v12, 1);
  }
}
