/*
 * XREFs of ?OfferOneAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@W4_D3DKMT_OFFER_PRIORITY@@U_D3DKMT_OFFER_FLAGS@@@Z
 * Callers:
 *     ?OfferAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_MULTI_ALLOC@@W4_D3DKMT_OFFER_PRIORITY@@U_D3DKMT_OFFER_FLAGS@@@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?VidMmOfferAllocationCallback@@YAXPEAX@Z
 *     McTemplateK0pu_EtwWriteTransfer
 *     memset
 *     VidMmAddOfferReference
 *     VidSchFlushDevice
 *     VidSchSubmitDeviceCommand
 */

__int64 __fastcall VIDMM_GLOBAL::OfferOneAllocation(
        VIDMM_GLOBAL *this,
        struct VIDMM_ALLOC *a2,
        enum _D3DKMT_OFFER_PRIORITY a3,
        struct _D3DKMT_OFFER_FLAGS a4)
{
  unsigned int v4; // edi
  char v5; // bl
  __int64 v6; // r13
  __int64 v9; // r15
  int v10; // ecx
  unsigned __int64 *v11; // rcx
  int v12; // r13d
  int v13; // r13d
  int v14; // r13d
  struct VIDMM_ALLOC *v16; // r13
  unsigned __int64 *v17; // rcx
  char v18; // si
  _QWORD *v19; // rax
  VIDMM_GLOBAL *v20; // rcx
  VIDMM_GLOBAL **v21; // rdx
  bool v22; // r9
  _QWORD *v23; // r8
  __int64 v24; // rcx
  _QWORD *v25; // rax
  __int64 v26; // rcx
  unsigned __int64 v27; // rax
  unsigned __int64 v28; // rax
  unsigned __int64 v29; // rax
  _QWORD *v30; // rsi
  _QWORD *v31; // r15
  _QWORD *i; // rbx
  __int64 v33; // rcx
  __int64 v34; // rax
  int v35; // eax
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // r8
  bool v39; // [rsp+38h] [rbp-49h]
  signed __int16 v40; // [rsp+3Ah] [rbp-47h]
  int v41[2]; // [rsp+40h] [rbp-41h]
  __int64 v42; // [rsp+40h] [rbp-41h]
  __int64 v43; // [rsp+48h] [rbp-39h]
  int v44[6]; // [rsp+50h] [rbp-31h] BYREF
  _QWORD v45[10]; // [rsp+68h] [rbp-19h] BYREF

  v4 = 0;
  v5 = (char)a4.0;
  v6 = a3;
  if ( g_IsInternalReleaseOrDbg )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(this) + 24) = a2;
    WdLogGlobalForLineNumber = 6732;
  }
  v9 = **(_QWORD **)a2;
  v43 = v9;
  *(_QWORD *)v41 = *(_QWORD *)v9;
  v10 = **(_DWORD **)(v9 + 392);
  if ( (v10 & 0x40000000) != 0 || v10 < 0 )
  {
    WdLogSingleEntry1(3LL, (__int64)a2);
    WdLogGlobalForLineNumber = 6744;
    return 3221225485LL;
  }
  if ( (unsigned int)(v6 - 1) > 3 )
  {
    WdLogSingleEntry2(3LL, (__int64)a2, v6);
    WdLogGlobalForLineNumber = 6751;
    return 3221225485LL;
  }
  if ( g_Feature_IntelligentCarveout )
  {
    KeEnterCriticalRegion();
    ExAcquirePushLockSharedEx((PULONG_PTR)(v9 + 320), 0);
    _InterlockedAdd((volatile signed __int32 *)(v9 + 336), 1u);
  }
  else
  {
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx((PULONG_PTR)(v9 + 320), 0);
    *(_QWORD *)(v9 + 328) = KeGetCurrentThread();
  }
  if ( *(_DWORD *)(v9 + 184) )
  {
    if ( (*((_BYTE *)this + 41080) & 0x20) == 0 )
    {
      WdLogSingleEntry1(3LL, (__int64)a2);
      WdLogGlobalForLineNumber = 6779;
      if ( DxgkVidMmAllowFailOnOfferReclaimErrors() )
      {
        v11 = (unsigned __int64 *)(v9 + 320);
        if ( g_Feature_IntelligentCarveout )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v9 + 336));
          ExReleasePushLockSharedEx(v11, 0);
        }
        else
        {
          *(_QWORD *)(v9 + 328) = 0LL;
          ExReleasePushLockExclusiveEx(v11, 0);
        }
        KeLeaveCriticalRegion();
        return 3221225485LL;
      }
    }
  }
  v12 = v6 - 1;
  if ( v12 )
  {
    v13 = v12 - 1;
    if ( v13 )
    {
      v14 = v13 - 1;
      if ( v14 )
      {
        if ( v14 == 1 )
        {
          *(_DWORD *)(v9 + 304) = *(_DWORD *)(*(_QWORD *)v9 + 56LL) < 0xA0000000 ? 2 : 4;
        }
      }
      else
      {
        *(_DWORD *)(v9 + 304) = 3;
      }
    }
    else
    {
      *(_DWORD *)(v9 + 304) = 2;
    }
  }
  else
  {
    *(_DWORD *)(v9 + 304) = 1;
  }
  if ( (*((_BYTE *)this + 41081) & 0x20) != 0 )
  {
    return 0LL;
  }
  v16 = a2;
  VidMmAddOfferReference((__int64)a2);
  v39 = 0;
  DXGFASTMUTEX::Acquire((DXGFASTMUTEX *)(v9 + 136));
  v40 = _InterlockedCompareExchange16((volatile signed __int16 *)(*((_QWORD *)a2 + 12) + 8LL), 1, 0);
  v17 = (unsigned __int64 *)(v9 + 320);
  if ( g_Feature_IntelligentCarveout )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v9 + 336));
    ExReleasePushLockSharedEx(v17, 0);
  }
  else
  {
    *(_QWORD *)(v9 + 328) = 0LL;
    ExReleasePushLockExclusiveEx(v17, 0);
  }
  KeLeaveCriticalRegion();
  if ( v40
    || (v5 & 2) == 0 && !dword_14008C64C
    || (*((_BYTE *)this + 41080) & 0x20) != 0
    || (**(_DWORD **)(v9 + 392) & 0x400030) != 0
    || (*(_DWORD *)(v9 + 28) & 0x60) != 0 )
  {
    v18 = 0;
  }
  else
  {
    *(_DWORD *)(v9 + 32) |= 0x40u;
    v18 = 1;
    _InterlockedAdd64(
      (volatile signed __int64 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 48) + 8LL) + 72LL) + 440LL),
      *(_QWORD *)(*(_QWORD *)v41 + 16LL));
    _InterlockedAdd64(
      (volatile signed __int64 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 48) + 8LL) + 72LL) + 432LL),
      1uLL);
  }
  DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v9 + 136));
  DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v44, (struct _KTHREAD **)this + 5031);
  if ( !v40 )
  {
    v19 = (_QWORD *)((char *)this + 39912);
    v20 = (VIDMM_GLOBAL *)(v9 + 272);
    v21 = (VIDMM_GLOBAL **)*((_QWORD *)this + 4990);
    v22 = *v19 == (_QWORD)v19;
    v39 = v22;
    if ( *v21 != (VIDMM_GLOBAL *)((char *)this + 39912) )
    {
      goto LABEL_47;
    }
    *(_QWORD *)v20 = v19;
    *(_QWORD *)(v9 + 280) = v21;
    *v21 = v20;
    *((_QWORD *)this + 4990) = v20;
    *(_QWORD *)(v9 + 312) = *((_QWORD *)this + 571);
    if ( v18 )
    {
      v23 = (_QWORD *)(v9 + 288);
      v24 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 48) + 8LL) + 32LL)
                      + 8LL * *(unsigned int *)(*((_QWORD *)this + 3) + 240LL));
      v25 = *(_QWORD **)(v24 + 96);
      v26 = v24 + 88;
      if ( *v25 == v26 )
      {
        *v23 = v26;
        *(_QWORD *)(v9 + 296) = v25;
        *v25 = v23;
        *(_QWORD *)(v26 + 8) = v23;
        v39 = v22;
        goto LABEL_42;
      }
LABEL_47:
      __fastfail(3u);
    }
  }
LABEL_42:
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v44);
  if ( v40 )
  {
    WdLogSingleEntry2(3LL, (__int64)a2, *(unsigned __int16 *)(*((_QWORD *)a2 + 12) + 8LL));
    WdLogGlobalForLineNumber = 7075;
    v4 = DxgkVidMmAllowFailOnOfferReclaimErrors() != 0 ? 0xC000000D : 0;
  }
  else
  {
    if ( (**(_DWORD **)(v9 + 392) & 0x20000000) != 0 )
    {
      if ( (v5 & 2) != 0 || dword_14008C64C )
      {
        v27 = *(_QWORD *)(*(_QWORD *)v41 + 16LL);
        _InterlockedAdd((volatile signed __int32 *)this + 1952, 1u);
        _InterlockedAdd64((volatile signed __int64 *)this + 977, v27);
      }
      v28 = *(_QWORD *)(*(_QWORD *)v41 + 16LL);
      _InterlockedAdd((volatile signed __int32 *)this + 1948, 1u);
      _InterlockedAdd64((volatile signed __int64 *)this + 975, v28);
    }
    v29 = *(_QWORD *)(*(_QWORD *)v41 + 16LL);
    _InterlockedAdd((volatile signed __int32 *)this + 1944, 1u);
    _InterlockedAdd64((volatile signed __int64 *)this + 973, v29);
    if ( (v5 & 1) == 0 )
    {
      memset(v45, 0, sizeof(v45));
      LODWORD(v45[5]) = 3;
      v45[3] = VidMmOfferAllocationCallback;
      LODWORD(v45[0]) = 1;
      DXGFASTMUTEX::Acquire((DXGFASTMUTEX *)(v9 + 136));
      v30 = *(_QWORD **)(v9 + 112);
      if ( v30 != (_QWORD *)(v9 + 112) )
      {
        v31 = (_QWORD *)(v9 + 112);
        do
        {
          for ( i = (_QWORD *)*(v30 - 2); i != v30 - 2; i = (_QWORD *)*i )
          {
            if ( (*(_DWORD *)(i - 1) & 1) == 0 )
            {
              VidMmAddOfferReference((__int64)(i - 5));
              v34 = *(_QWORD *)(v33 + 8);
              v45[6] = v33;
              v42 = *(_QWORD *)(v34 + 32);
              v35 = VidSchSubmitDeviceCommand(v42, (__int64)v45);
              if ( v35 < 0 )
              {
                WdLogSingleEntry1(3LL, v35);
                WdLogGlobalForLineNumber = 7038;
                *(_OWORD *)v44 = 0LL;
                v44[0] = 5;
                VidSchFlushDevice(v42, v44, 0xFFFFFFFD, 0LL);
                LODWORD(v45[0]) = 0;
                VidSchSubmitDeviceCommand(v42, (__int64)v45);
              }
            }
          }
          v30 = (_QWORD *)*v30;
        }
        while ( v30 != v31 );
        v9 = v43;
        v16 = a2;
      }
      DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v9 + 136));
    }
    if ( v39 )
    {
      KeSetEvent(*(PRKEVENT *)(*(_QWORD *)this + 24LL), 0, 0);
    }
  }
  VidMmOfferAllocationCallback(v16);
  if ( (byte_14008C2C1 & 1) != 0 )
  {
    LOBYTE(v37) = *(_BYTE *)(v9 + 304);
    McTemplateK0pu_EtwWriteTransfer(v37, v36, v38, v16, v37);
  }
  return v4;
}
