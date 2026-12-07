/*
 * XREFs of ?ReferenceDmaBuffer@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_DMA_BUFFER@@PEAU_D3DDDI_ALLOCATIONLIST@@IEJPEAIPEAT_LARGE_INTEGER@@PEA_KPEAPEAUVIDMM_ALLOC@@PEAUVIDMM_PRIMARIES_REFERENCES@@PEAPEAVDXGALLOCATION@@@Z
 * Callers:
 *     VidMmReferenceDmaBuffer
 * Callees:
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?ChargePinnedBackingStore@VIDMM_GLOBAL@@QEAAJ_K@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?Increment@InterlockedCounterWithHistoryRelease@@QEAAJPEAI_K@Z
 *     ?ProbeAndLockAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_LOCAL_ALLOC@@PEAUVIDMM_GLOBAL_ALLOC@@_K2_N@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?ReturnPinnedBackingStore@VIDMM_GLOBAL@@QEAAX_K@Z
 *     ?VidMmGetAllocGpuVirtualAddress@@YA_KPEBUVIDMM_ALLOC@@I@Z
 *     ?VidMmGetFullPfnArray@@YAPEB_KPEBUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?VidMmiAddProbeAndLockReference@@YAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?VidMmIsDmaBufferPrepatched@@YA_NPEBUVIDMM_DMA_BUFFER@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     AddDMAReferences
 *     DxgkLogInternalTriageEvent
 *     LogReferenceAllocations
 *     RemoveDMAReferences
 *     RtlCopyFromUser
 *     VidSchMarkDeviceAsError
 */

__int64 __fastcall VIDMM_GLOBAL::ReferenceDmaBuffer(
        VIDMM_GLOBAL *this,
        struct VIDMM_DMA_BUFFER *a2,
        struct _D3DDDI_ALLOCATIONLIST *a3,
        unsigned int a4,
        char a5,
        int a6,
        unsigned int *a7,
        union _LARGE_INTEGER *a8,
        unsigned __int64 *a9,
        struct VIDMM_ALLOC **a10,
        struct VIDMM_PRIMARIES_REFERENCES *a11,
        struct DXGALLOCATION **a12)
{
  __int64 *v14; // r12
  __int64 v15; // rbx
  BOOLEAN IsUserAddress; // r8
  unsigned int v17; // edx
  __int64 v18; // rax
  __int64 v19; // r10
  unsigned int v20; // r13d
  _QWORD *v21; // rax
  unsigned __int64 v22; // rax
  struct DXGALLOCATION *v23; // r15
  __int64 v24; // r15
  __int64 v25; // r12
  _DWORD *v26; // rcx
  struct VIDMM_PRIMARIES_REFERENCES *v27; // rdx
  char v28; // dl
  unsigned __int64 *v29; // rcx
  __int64 v30; // rdx
  __int64 AllocGpuVirtualAddress; // rax
  unsigned int v32; // eax
  __int64 v33; // rcx
  __int64 v34; // r8
  unsigned int v35; // ebx
  unsigned __int64 *v36; // rcx
  int v37; // ebx
  __int64 v38; // rcx
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // rbx
  __int64 v42; // rcx
  __int64 v43; // r8
  __int64 v44; // rcx
  __int64 v45; // rax
  __int64 v46; // rcx
  __int64 v47; // r8
  __int64 v48; // rax
  unsigned int *v49; // rbx
  union _LARGE_INTEGER *v50; // r8
  __int64 v51; // rdx
  __int64 v53; // rcx
  signed __int32 v54[8]; // [rsp+0h] [rbp-188h] BYREF
  char v55; // [rsp+50h] [rbp-138h]
  BOOLEAN v56; // [rsp+51h] [rbp-137h]
  int v57; // [rsp+54h] [rbp-134h]
  unsigned __int64 *v58; // [rsp+58h] [rbp-130h]
  __int64 *v59; // [rsp+60h] [rbp-128h]
  unsigned int v60; // [rsp+68h] [rbp-120h]
  unsigned __int64 Destination; // [rsp+70h] [rbp-118h] BYREF
  int v62; // [rsp+78h] [rbp-110h] BYREF
  unsigned int v63; // [rsp+7Ch] [rbp-10Ch]
  struct VIDMM_PRIMARIES_REFERENCES *v64; // [rsp+80h] [rbp-108h]
  struct VIDMM_LOCAL_ALLOC *v65; // [rsp+88h] [rbp-100h]
  void *Address; // [rsp+90h] [rbp-F8h]
  __int64 v67; // [rsp+98h] [rbp-F0h]
  __int64 v68; // [rsp+A0h] [rbp-E8h] BYREF
  __int64 v69; // [rsp+A8h] [rbp-E0h]
  DXGFASTMUTEX *v70; // [rsp+B0h] [rbp-D8h]
  __int64 v71; // [rsp+B8h] [rbp-D0h]
  struct VIDMM_ALLOC **v72; // [rsp+C0h] [rbp-C8h]
  union _LARGE_INTEGER *v73; // [rsp+C8h] [rbp-C0h]
  __int64 *v74; // [rsp+D0h] [rbp-B8h]
  struct DXGALLOCATION **v75; // [rsp+D8h] [rbp-B0h]
  __int64 v76; // [rsp+E0h] [rbp-A8h]
  struct DXGPROCESS *Current; // [rsp+E8h] [rbp-A0h]
  unsigned int *v78; // [rsp+F0h] [rbp-98h]
  unsigned __int64 *v79; // [rsp+F8h] [rbp-90h]
  _QWORD *v80; // [rsp+100h] [rbp-88h]
  __int64 v81; // [rsp+108h] [rbp-80h]
  _KAPC_STATE ApcState; // [rsp+110h] [rbp-78h] BYREF

  v63 = a4;
  Address = a3;
  v73 = a8;
  v64 = a11;
  v78 = a7;
  v58 = a9;
  v79 = a9;
  v72 = a10;
  v75 = a12;
  v60 = 0;
  v14 = (__int64 *)*((_QWORD *)a2 + 12);
  v59 = v14;
  v74 = v14;
  v15 = *((_QWORD *)a2 + 13);
  v71 = v15;
  Current = DXGPROCESS::GetCurrent();
  v76 = *(_QWORD *)(*((_QWORD *)a2 + 16) + 8LL);
  IsUserAddress = MmIsUserAddress(Address);
  v56 = IsUserAddress;
  if ( a9 )
  {
    *a9 = *((_QWORD *)a2 + 11);
  }
  *v72 = 0LL;
  _InterlockedIncrement((volatile signed __int32 *)this + 1786);
  v17 = v63;
  _InterlockedAdd((volatile signed __int32 *)this + 1787, v63);
  if ( v63 > *((_DWORD *)this + 1788) )
  {
    _InterlockedExchange((volatile __int32 *)this + 1788, v63);
  }
  *((_DWORD *)a2 + 7) |= 4u;
  v18 = *(_QWORD *)(**((_QWORD **)a2 + 16) + 48LL);
  _InterlockedOr(v54, 0);
  *((_QWORD *)a2 + 18) = v18;
  *(_DWORD *)a11 = 0;
  v69 = 0LL;
  v19 = 0LL;
  v67 = 0LL;
  v20 = 0;
  v60 = 0;
  v21 = Address;
  while ( v20 < v17 )
  {
    Destination = 0LL;
    if ( IsUserAddress )
    {
      RtlCopyFromUser(&Destination, v21, 8uLL);
      v22 = Destination;
      v19 = v67;
    }
    else
    {
      v22 = *v21;
      Destination = v22;
    }
    if ( (_DWORD)v22 )
    {
      v23 = v75[v20];
      if ( !v23 )
      {
        WdLogSingleEntry2(2LL, (unsigned int)v22, v20);
        WdLogGlobalForLineNumber = 9005;
        v35 = -1071775468;
        v57 = -1071775468;
        v36 = v58;
LABEL_98:
        if ( !v36 && v20 )
        {
          do
          {
            if ( *--v14 )
            {
              RemoveDMAReferences(*v14, a6);
            }
            --v20;
          }
          while ( v20 );
        }
        return v35;
      }
      v24 = *((_QWORD *)v23 + 3);
      v25 = **(_QWORD **)v24;
      v65 = *(struct VIDMM_LOCAL_ALLOC **)v25;
      v70 = *(DXGFASTMUTEX **)(*((_QWORD *)this + 5041) + 8LL * ((*((_DWORD *)v65 + 15) >> 2) & 0x3F));
      v26 = *(_DWORD **)(v25 + 392);
      if ( (*v26 & 0x4000) != 0 )
      {
        if ( v19 || (v26 = (_DWORD *)HIDWORD(v22), (v22 & 0x100000000LL) == 0) )
        {
          WdLogSingleEntry3(1LL, v24, v19, BYTE4(v22) & 1);
          WdLogGlobalForLineNumber = 9048;
          DxgkLogInternalTriageEvent(
            v33,
            0x40000LL,
            v34,
            (__int64)L"Driver must reference only a single, writeable history buffer. Alloc:%I64X, CurrentHistoryBuffer:%I"
                      "64X, Writeable:%d\n",
            v24,
            v67,
            BYTE4(Destination) & 1,
            0LL);
          v35 = -1071775482;
          v57 = -1071775482;
          v14 = v59;
          v36 = v58;
          goto LABEL_98;
        }
        v67 = v24;
      }
      if ( *(_BYTE *)(v25 + 45) )
      {
        if ( g_IsInternalReleaseOrDbg )
        {
          WdLogNewEntry5_WdTrace(v26);
          WdLogGlobalForLineNumber = 9063;
          v45 = WdLogNewEntry5_WdTrace(v44);
          *(_QWORD *)(v45 + 24) = a2;
          *(_QWORD *)(v45 + 32) = v24;
          WdLogGlobalForLineNumber = 9064;
        }
        v35 = -1071775482;
        v57 = -1071775482;
        v14 = v59;
        v36 = v58;
        goto LABEL_98;
      }
      if ( *(_QWORD *)(v24 + 8) != v76 && (*((_DWORD *)Current + 102) & 0x100) == 0 )
      {
        WdLogSingleEntry4(2LL, v76, v24, v20, *(_QWORD *)(v24 + 8));
        WdLogGlobalForLineNumber = 9075;
        v35 = -1071775467;
        v57 = -1071775467;
        v14 = v59;
        v36 = v58;
        goto LABEL_98;
      }
      if ( *(_WORD *)(*(_QWORD *)(v24 + 96) + 8LL) && a5 )
      {
        if ( DxgkVidMmAllowFailOnOfferReclaimErrors() )
        {
          WdLogSingleEntry2(1LL, (__int64)a2, v24);
          WdLogGlobalForLineNumber = 9090;
          DxgkLogInternalTriageEvent(
            v46,
            0x40000LL,
            v47,
            (__int64)L"DMA buffer 0x%p references an allocation 0x%p that is offered.\n",
            (__int64)a2,
            v24,
            0LL,
            0LL);
          v35 = -1071775466;
          v57 = -1071775466;
          v14 = v59;
          v36 = v58;
          goto LABEL_98;
        }
        WdLogSingleEntry2(2LL, (__int64)a2, v24);
        WdLogGlobalForLineNumber = 9096;
      }
      *v59 = v24;
      *(_QWORD *)v15 = *(_QWORD *)(*(_QWORD *)(v24 + 16) + 32LL);
      if ( (Destination & 0x100000000LL) != 0
        && *(_BYTE *)(v24 + 24)
        && *(int *)(*((_QWORD *)this + 3) + 2848LL) >= 4608 )
      {
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 9115;
        WdLogSingleEntry2(3LL, (__int64)a2, v24);
        WdLogGlobalForLineNumber = 9116;
        v35 = -1073741790;
        v57 = -1073741790;
        v14 = v59;
        v36 = v58;
        goto LABEL_98;
      }
      *(_DWORD *)(v15 + 8) = BYTE4(Destination) & 1 | *(_DWORD *)(v15 + 8) & 0xFFFFFFFE;
      if ( (Destination & 0x100000000LL) != 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)this + 1790);
      }
      v27 = v64;
      if ( (*(_DWORD *)(v15 + 8) & 1) != 0 && (**(_DWORD **)(v25 + 392) & 0x200000) != 0 )
      {
        *((_DWORD *)v64 + 35) |= 1u;
      }
      if ( (*(_DWORD *)(v15 + 8) & 1) != 0
        && (**(_DWORD **)(v25 + 392) >> 23) & 0xFFFFFF00 | ((unsigned __int16)**(_DWORD **)(v25 + 392) | (unsigned __int16)((unsigned int)(**(_DWORD **)(v25 + 392) | (**(_DWORD **)(v25 + 392) >> 11)) >> 11)) & 0x100 )
      {
        if ( *(_DWORD *)v27 >= 0x10u )
        {
          _InterlockedIncrement((volatile signed __int32 *)this + 1796);
        }
        else
        {
          InterlockedCounterWithHistoryRelease::Increment(
            (InterlockedCounterWithHistoryRelease *)(v24 + 104),
            (unsigned int *)v27 + 34);
          v27 = v64;
          *((_QWORD *)v64 + *(unsigned int *)v64 + 1) = v24;
        }
        ++*(_DWORD *)v27;
      }
      v28 = 0;
      v55 = 0;
      v68 = 0LL;
      v62 = 0;
      v29 = v58;
      if ( !v58 && (*((_DWORD *)this + 1746) & 0x40) == 0 )
      {
        v28 = (*(__int64 (__fastcall **)(DXGFASTMUTEX *, struct VIDMM_LOCAL_ALLOC *, int *, __int64 *, _QWORD))(*(_QWORD *)v70 + 48LL))(
                v70,
                v65,
                &v62,
                &v68,
                0LL);
        v55 = v28;
        v29 = v58;
      }
      if ( v28 )
      {
        _InterlockedIncrement((volatile signed __int32 *)this + 1793);
        *(_QWORD *)(v15 + 16) = v68;
        *(_DWORD *)(v15 + 8) = *(_DWORD *)(v15 + 8) & 0xFFFFFFC1 | (2 * (v62 & 0x1F));
      }
      else
      {
        _InterlockedIncrement((volatile signed __int32 *)this + 1794);
        *(_DWORD *)(v15 + 8) &= 0xFFFFFFC1;
        if ( v29 )
        {
          v30 = *((_QWORD *)a2 + 16);
          if ( (*(_DWORD *)(v30 + 36) & 0x20) != 0 )
          {
            AllocGpuVirtualAddress = *(_QWORD *)(v24 + 680);
          }
          else
          {
            AllocGpuVirtualAddress = VidMmGetAllocGpuVirtualAddress(
                                       (const struct VIDMM_ALLOC *)v24,
                                       *(_DWORD *)(v30 + 32));
          }
          *(_QWORD *)(v15 + 16) = AllocGpuVirtualAddress;
        }
        else
        {
          *(_QWORD *)(v15 + 16) = 0LL;
        }
        *((_DWORD *)a2 + 7) &= ~4u;
        if ( (VIDMM_GLOBAL::_Config & 1) == 0
          && (*(_DWORD *)(*((_QWORD *)this + 3) + 444LL) & 4) == 0
          && (*(_BYTE *)(v25 + 46) || (*(_DWORD *)(v25 + 24) & 0x10) != 0) )
        {
          v70 = (DXGFASTMUTEX *)(v25 + 136);
          DXGFASTMUTEX::Acquire((DXGFASTMUTEX *)(v25 + 136));
          v69 = v25;
          if ( !VidMmGetFullPfnArray((const struct VIDMM_GLOBAL_ALLOC *)v25)
            && (*((_DWORD *)v65 + 16) & 1) == 0
            && (**(_DWORD **)(v25 + 392) & 0x40000000) == 0
            && (int)VIDMM_GLOBAL::ChargePinnedBackingStore(this, *((_QWORD *)v65 + 2)) >= 0 )
          {
            v37 = 0;
            memset(&ApcState, 0, sizeof(ApcState));
            v38 = *(_QWORD *)(v25 + 48);
            if ( v38 )
            {
              KeStackAttachProcess(*(PRKPROCESS *)(*(_QWORD *)(v38 + 8) + 16LL), &ApcState);
              v37 = 1;
            }
            if ( (int)VIDMM_GLOBAL::ProbeAndLockAllocation(
                        this,
                        v65,
                        (struct VIDMM_GLOBAL_ALLOC *)v25,
                        0LL,
                        *((_QWORD *)v65 + 2),
                        0) < 0 )
            {
              WdLogSingleEntry1(2LL, v25);
              WdLogGlobalForLineNumber = 9289;
              VIDMM_GLOBAL::ReturnPinnedBackingStore(this, *((_QWORD *)v65 + 2));
            }
            else
            {
              VidMmiAddProbeAndLockReference((struct VIDMM_GLOBAL_ALLOC *)v25);
              *(_DWORD *)(v25 + 32) |= 2u;
            }
            if ( v37 )
            {
              KeUnstackDetachProcess(&ApcState);
            }
          }
          v69 = 0LL;
          DXGFASTMUTEX::Release(v70);
        }
      }
      if ( !v58 )
      {
        AddDMAReferences(v24, a6);
      }
      if ( !*(_DWORD *)(v24 + 688)
        && (*(_BYTE *)(v24 + 25) & 1) == 0
        && ((*((_BYTE *)this + 41080) & 0x20) == 0 || (*(_DWORD *)(*((_QWORD *)this + 3) + 444LL) & 0x10) == 0) )
      {
        WdLogSingleEntry1(1LL, v24);
        WdLogGlobalForLineNumber = 9325;
        DxgkLogInternalTriageEvent(
          v39,
          0x40000LL,
          v40,
          (__int64)L"Failed to reference DMA buffer: Allocation is not requested to be resident. Alloc=0x%p",
          v24,
          0LL,
          0LL,
          0LL);
        v35 = -1073741823;
        v57 = -1073741823;
        VidSchMarkDeviceAsError(*(struct _VIDSCH_DEVICE **)(*(_QWORD *)(v24 + 8) + 32LL), 16, 0LL);
        if ( !v58 )
        {
          RemoveDMAReferences(v24, a6);
        }
        v14 = v59;
        v36 = v58;
        goto LABEL_98;
      }
      v32 = (HIDWORD(Destination) >> 2) & 7;
      if ( v32 )
      {
        v41 = v32;
        WdLogSingleEntry2(1LL, v24, v32);
        WdLogGlobalForLineNumber = 9347;
        DxgkLogInternalTriageEvent(
          v42,
          0x40000LL,
          v43,
          (__int64)L"Driver should not specify an offer priority for allocation lists in WDDMv2. Alloc=0x%I64X, OfferPriority=%d",
          v24,
          v41,
          0LL,
          0LL);
      }
      v15 = v71;
      v14 = v59;
    }
    else
    {
      _InterlockedIncrement((volatile signed __int32 *)this + 1789);
      *v14 = 0LL;
      *(_OWORD *)v15 = 0LL;
      *(_QWORD *)(v15 + 16) = 0LL;
    }
    v59 = ++v14;
    v74 = v14;
    v21 = (char *)Address + 8;
    Address = v21;
    v80 = v21;
    v15 += 24LL;
    v71 = v15;
    v81 = v15;
    v60 = ++v20;
    v19 = v67;
    v17 = v63;
    IsUserAddress = v56;
  }
  *v72 = (struct VIDMM_ALLOC *)v19;
  v48 = *((_QWORD *)a2 + 7);
  v49 = v78;
  *v78 = 0;
  v50 = v73;
  if ( v48 )
  {
    v73->QuadPart = 0LL;
    v51 = *((_QWORD *)a2 + 6);
    if ( (**(_DWORD **)(v51 + 392) & 0x8000) != 0 )
    {
      if ( (*((_DWORD *)this + 1746) & 0x40) == 0 )
      {
        v53 = *(_QWORD *)(*((_QWORD *)this + 5041) + 8LL * *(unsigned int *)(*((_QWORD *)a2 + 16) + 32LL));
        (*(void (__fastcall **)(__int64, _QWORD, unsigned int *, union _LARGE_INTEGER *, _QWORD))(*(_QWORD *)v53 + 48LL))(
          v53,
          *(_QWORD *)v51,
          v49,
          v50,
          0LL);
      }
      if ( *v49 )
      {
        _InterlockedIncrement((volatile signed __int32 *)this + 1793);
      }
      else
      {
        _InterlockedIncrement((volatile signed __int32 *)this + 1794);
        *((_DWORD *)a2 + 7) &= ~4u;
      }
    }
    AddDMAReferences(*((_QWORD *)a2 + 7), a6);
  }
  else
  {
    *v73 = *(union _LARGE_INTEGER *)((char *)a2 + 80);
  }
  _InterlockedAdd((volatile signed __int32 *)a2 + 8, a6);
  if ( a6 > 1 )
  {
    *((_DWORD *)a2 + 7) |= 2u;
  }
  if ( !v58 )
  {
    *((_DWORD *)a2 + 34) = v20;
  }
  *((_DWORD *)a2 + 4) = a6;
  if ( VidMmIsDmaBufferPrepatched(a2) )
  {
    _InterlockedIncrement((volatile signed __int32 *)this + 1795);
  }
  LogReferenceAllocations(
    *(_QWORD *)(*((_QWORD *)a2 + 16) + 24LL),
    (__int64)a2,
    v20,
    *((_QWORD *)a2 + 12),
    *((_QWORD *)a2 + 13));
  return 0LL;
}
