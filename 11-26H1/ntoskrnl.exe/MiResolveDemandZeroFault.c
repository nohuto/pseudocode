/*
 * XREFs of MiResolveDemandZeroFault
 * Callers:
 *     MiDispatchFault
 *     MiResolveProtoPteFault
 *     MiSystemFault
 *     MiUserFault
 * Callees:
 *     __security_check_cookie
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MiCheckUserVirtualAddress
 *     MiCompleteProtoPteFault
 *     MiCreateSharedZeroPages
 *     MiExpandSharedZeroCluster
 *     MiInitializeZeroFaultPacket
 *     MiIsProtoPoolPfnInNonPagedPool
 *     MiIsPrototypePteVadLookup
 *     MiMarkVirtualizationFaultPageInfoFailed
 *     MiObtainProtoReference
 *     MiPteHasShadow
 *     MiReadPteShadow
 *     MiRemoveLockedPageChargeAndDecRef
 *     MiResolvePrivateZeroFault
 *     MiReturnPfnReferenceCountAtDpc
 *     MiUnlockProtoPoolPage
 */

__int64 __fastcall MiResolveDemandZeroFault(
        unsigned __int64 *a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5)
{
  _QWORD *v5; // rsi
  __int64 v6; // r15
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // r12
  unsigned __int64 v11; // r11
  unsigned __int64 v12; // rcx
  __int64 v13; // rax
  __int64 result; // rax
  _KPROCESS *v15; // rax
  unsigned __int64 KernelWaitTime; // rcx
  __int64 v17; // rdx
  unsigned int v18; // r9d
  char v19; // cl
  unsigned int v20; // eax
  __int64 v21; // rdx
  __int64 v22; // r10
  char v23; // r13
  unsigned int v24; // eax
  __int64 v25; // rax
  unsigned int v26; // ebx
  __int64 v27; // rdx
  unsigned __int64 v28; // r13
  _QWORD *v29; // rdi
  unsigned __int64 v30; // r8
  __int64 v31; // rcx
  unsigned int v32; // ebx
  __int64 v33; // rbx
  unsigned __int64 v34; // rax
  __int64 v35; // r12
  unsigned __int64 v36; // rbx
  unsigned __int64 v37; // rsi
  __int64 v38; // rdx
  __int64 v39; // r8
  int v40; // eax
  unsigned __int64 v41; // rbx
  unsigned __int64 v42; // rdx
  __int64 v43; // rax
  _QWORD *v44; // rax
  __int64 v45; // rcx
  __int64 *v46; // rcx
  unsigned __int64 PteShadow; // r8
  int v48; // eax
  unsigned __int64 v49; // rbx
  unsigned __int64 v50; // r8
  unsigned __int64 v51; // r8
  __int64 v52; // [rsp+20h] [rbp-E0h]
  char v53; // [rsp+30h] [rbp-D0h]
  unsigned int SharedZeroPages; // [rsp+34h] [rbp-CCh] BYREF
  unsigned __int64 v55; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v56; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v57; // [rsp+50h] [rbp-B0h]
  __int128 v58; // [rsp+60h] [rbp-A0h]
  __m256i v59; // [rsp+70h] [rbp-90h] BYREF
  _QWORD *v60; // [rsp+90h] [rbp-70h]
  unsigned __int64 v61; // [rsp+98h] [rbp-68h]
  __int64 v62; // [rsp+A0h] [rbp-60h]
  __int64 v63; // [rsp+A8h] [rbp-58h]
  _QWORD v64[16]; // [rsp+B0h] [rbp-50h]

  v5 = a5;
  v62 = a4;
  v63 = a3;
  v6 = a3;
  v55 = a2;
  v60 = a5;
  memset(&v59, 0, 28);
  v56 = 0LL;
  v57 = 0LL;
  v58 = 0LL;
  if ( a5 )
  {
    *a5 = 0LL;
  }
  MiInitializeZeroFaultPacket((__int64)a1, 0LL, (unsigned int *)&v56);
  if ( (v56 & 0x20) != 0 )
  {
    v45 = v59.m256i_i64[0];
    if ( (*(_DWORD *)(v59.m256i_i64[0] + 56) & 8) != 0 )
    {
      if ( v6 )
      {
        MiUnlockProtoPoolPage(v6, 0x11u);
        v45 = v59.m256i_i64[0];
      }
      MiMarkVirtualizationFaultPageInfoFailed(v45, v57);
      return 3221225495LL;
    }
  }
  v9 = *(_QWORD *)a2;
  v10 = *a1;
  v11 = 0xFFFFF6FB7DBED000uLL;
  if ( a2 >= 0xFFFFF6FB7DBED000uLL
    && a2 <= 0xFFFFF6FB7DBED7F8uLL
    && (v9 & 1) != 0
    && ((v9 & 0x20) == 0 || (v9 & 0x42) == 0) )
  {
    v15 = MiPteHasShadow();
    if ( v15 )
    {
      KernelWaitTime = v15[2].KernelWaitTime;
      if ( KernelWaitTime )
      {
        v17 = *(_QWORD *)(KernelWaitTime + 8 * ((a2 >> 3) & 0x1FF));
        if ( (v17 & 0x20) != 0 )
        {
          v9 |= 0x20uLL;
        }
        if ( (v17 & 0x42) != 0 )
        {
          v9 |= 0x42uLL;
        }
      }
    }
  }
  if ( !v6 )
  {
    v12 = a1[2];
    v13 = (v9 >> 5) & 0x1F;
    if ( (v12 & 1) != 0 && *(_BYTE *)(v12 & 0xFFFFFFFFFFFFFFFEuLL) == 4 || (v9 & 0x400) != 0 )
    {
      LODWORD(v13) = 4;
    }
    LODWORD(v58) = v13;
    DWORD1(v58) = v13;
    result = MiResolvePrivateZeroFault((__int64)&v56);
    if ( a5 )
    {
      *a5 = v59.m256i_i64[3];
    }
    return result;
  }
  v18 = 24;
  v19 = v56;
  *((_QWORD *)&v57 + 1) = __PAIR64__(HIDWORD(v55), a2);
  v55 = 1LL;
  SharedZeroPages = 24;
  v20 = ((unsigned int)v56 >> 1) & 1;
  if ( v20 && (v56 & 0xC) == 0 )
  {
    goto LABEL_71;
  }
  v21 = v59.m256i_i64[1];
  if ( ((v56 & 1) != 0 || v20 || (v56 & 0x40) != 0) && (BYTE1(v56) & 1) != 0 && v59.m256i_i64[1] )
  {
    goto LABEL_33;
  }
  v22 = 0LL;
  v23 = 0;
  if ( !v59.m256i_i64[1] )
  {
    goto LABEL_35;
  }
  v24 = *(_DWORD *)(v59.m256i_i64[1] + 48);
  if ( (v24 & 0x80000) == 0 && MiVadPageSizes[(v24 >> 17) & 3] == 16 )
  {
    v21 = v59.m256i_i64[1];
LABEL_33:
    v23 = 1;
    v25 = MiCheckUserVirtualAddress(v10, v21, 0, (int *)&SharedZeroPages, 0LL);
    v18 = SharedZeroPages;
    v22 = v25;
    v11 = 0xFFFFF6FB7DBED000uLL;
  }
  v21 = v59.m256i_i64[1];
  v19 = v56;
LABEL_35:
  LODWORD(v58) = v18;
  DWORD1(v58) = v18;
  if ( (v19 & 8) != 0 )
  {
    v46 = (__int64 *)((((v10 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL);
    PteShadow = *v46;
    if ( (unsigned __int64)v46 >= v11 && (unsigned __int64)v46 <= 0xFFFFF6FB7DBED7F8uLL )
    {
      PteShadow = MiReadPteShadow((unsigned __int64)v46, *v46);
    }
    LOBYTE(v48) = MiIsPrototypePteVadLookup(PteShadow);
    v49 = v9 >> 5;
    v51 = v50 >> 5;
    if ( !v48 )
    {
      LOBYTE(v51) = v49;
    }
    if ( v18 >> 3 == 2 || (unsigned __int8)(v51 & 0x1F) >> 3 == 2 )
    {
      goto LABEL_71;
    }
    v21 = v59.m256i_i64[1];
    v19 = v56;
  }
  if ( (v19 & 4) != 0 && v18 >> 3 != 1 && (v18 >> 3 != 3 || (v18 & 7) == 0) )
  {
LABEL_71:
    MiUnlockProtoPoolPage(v6, 0x11u);
    return 0LL;
  }
  if ( v23 && v22 && v21 && v18 != 24 && v18 >> 3 != 2 )
  {
    v55 = MiExpandSharedZeroCluster((__int64)&v56);
  }
  SharedZeroPages = MiCreateSharedZeroPages((__int64)&v56, (__int64 *)&v55);
  v26 = SharedZeroPages;
  if ( (SharedZeroPages & 0x80000000) != 0 || (v56 & 0x10) != 0 )
  {
    MiUnlockProtoPoolPage(v6, 0x11u);
    return v26;
  }
  else
  {
    v27 = 0LL;
    v28 = v55;
    v61 = v57;
    v29 = (_QWORD *)(a2 - 8LL * (unsigned int)((v10 - (unsigned __int64)v57) >> 12));
    if ( v55 >= 0x10 )
    {
      v53 = 1;
      MiObtainProtoReference(v6, 0);
    }
    else
    {
      v30 = 0LL;
      v53 = 0;
      if ( v55 )
      {
        do
        {
          ++v30;
          v31 = *v29++ >> 12;
          v64[v27] = v31 & 0xFFFFFFFFFFLL;
          v27 = (unsigned int)(v27 + 1);
        }
        while ( v30 < v28 );
        v5 = v60;
      }
    }
    v32 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v6 + 24), 0x3FuLL) )
    {
      do
      {
        if ( (++v32 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v32);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(__int64 *)(v6 + 24) < 0 );
    }
    if ( ((*(_QWORD *)v6 >> 1) & 0x7FFFFFFFFFFLL) != 0 )
    {
      v41 = *(_QWORD *)v6 & 0xFFFFFFFFFFELL | 0xFFFFF00000000000uLL;
      v42 = *(_QWORD *)(8 * v41);
      v33 = 8 * v41;
      if ( v42 == v33 )
      {
        *(_QWORD *)v6 &= 0xFFFFF00000000001uLL;
      }
      else
      {
        if ( *(_QWORD *)(v42 + 8) != v33 || (v43 = *(_QWORD *)v42, *(_QWORD *)(*(_QWORD *)v42 + 8LL) != v42) )
        {
          __fastfail(3u);
        }
        *(_QWORD *)v33 = v43;
        *(_QWORD *)(v43 + 8) = v33;
        if ( *(_QWORD *)v33 == v33 )
        {
          *(_QWORD *)v42 = v42;
          v44 = (_QWORD *)v42;
        }
        else
        {
          *(_QWORD *)(*(_QWORD *)v33 + 8LL) = v42;
          v44 = *(_QWORD **)(v33 + 8);
          *v44 = v42;
        }
        *(_QWORD *)(v42 + 8) = v44;
        *(_QWORD *)v6 = (v42 >> 3) ^ (*(_QWORD *)v6 ^ (v42 >> 3)) & 0xFFFFF00000000001uLL;
      }
    }
    else
    {
      *(_DWORD *)(v6 + 32) &= ~0x200000u;
      v33 = 0LL;
    }
    if ( !MiIsProtoPoolPfnInNonPagedPool(v6) )
    {
      MiRemoveLockedPageChargeAndDecRef(v6);
    }
    if ( v33 )
    {
      *(_DWORD *)(v33 + 16) = 1;
    }
    _InterlockedAnd64((volatile signed __int64 *)(v6 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    v34 = *a1;
    v35 = 0LL;
    v36 = 0LL;
    v55 = *a1;
    if ( v28 )
    {
      v37 = v61;
      do
      {
        if ( v53 )
        {
          v38 = (*v29++ >> 12) & 0xFFFFFFFFFFLL;
        }
        else
        {
          v38 = v64[v35++];
        }
        v39 = v62;
        v52 = a1[2];
        *a1 = v37;
        v40 = MiCompleteProtoPteFault((__int64)a1, v38, v39, 1, v52);
        if ( v40 < 0 )
        {
          if ( !v36 )
          {
            SharedZeroPages = v40;
          }
        }
        else
        {
          v59.m256i_i64[3] = ((v37 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        }
        v37 += 4096LL;
        ++v36;
      }
      while ( v36 < v28 );
      v5 = v60;
      v6 = v63;
      v34 = v55;
    }
    if ( v53 )
    {
      MiReturnPfnReferenceCountAtDpc(v6);
      v34 = v55;
    }
    __addgsdword(0x2F1Cu, v28);
    *a1 = v34;
    if ( v5 )
    {
      *v5 = v59.m256i_i64[3];
    }
    return SharedZeroPages;
  }
}
