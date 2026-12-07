/*
 * XREFs of ?UpdateOverlay@DXGOVERLAY@@QEAAJPEAU_D3DKMT_UPDATEOVERLAY@@@Z
 * Callers:
 *     DxgkUpdateOverlay
 * Callees:
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?DdiUpdateOverlay@ADAPTER_RENDER@@QEAAJPEAXPEAU_DXGKARG_UPDATEOVERLAY@@@Z
 *     ?GetAllocationSafe@DXGPROCESS@@QEAA?AVDXGALLOCATIONREFERENCE@@I@Z
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?IsFullWDDMAdapter@DXGADAPTER@@QEBAEXZ
 *     ?VidMmGetPinnedAllocationInfo@VIDMM_EXPORT@@QEAAXPEAVVIDMM_GLOBAL@@PEAUVIDMM_MULTI_GLOBAL_ALLOC@@PEAIPEAT_LARGE_INTEGER@@PEA_K@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memset
 *     RtlCopyFromUser
 */

__int64 __fastcall DXGOVERLAY::UpdateOverlay(_EX_RUNDOWN_REF *this, struct _D3DKMT_UPDATEOVERLAY *a2)
{
  __int64 v4; // rcx
  __int64 v6; // r8
  int updated; // edi
  ULONG_PTR Count; // r10
  ULONG_PTR v9; // rdx
  __int64 v10; // rcx
  UINT PrivateDriverDataSize; // eax
  PVOID v12; // rax
  __int64 hAllocation; // r8
  _EX_RUNDOWN_REF *v14[2]; // [rsp+50h] [rbp-78h] BYREF
  _DXGKARG_UPDATEOVERLAY v15; // [rsp+60h] [rbp-68h] BYREF

  v14[1] = this;
  if ( !DXGADAPTER::IsCoreResourceSharedOwner(*(DXGADAPTER **)(*(_QWORD *)(this[2].Count + 16) + 16LL)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 274;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"GetAdapter()->IsCoreResourceSharedOwner()",
      274LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( !DXGADAPTER::IsFullWDDMAdapter(*(DXGADAPTER **)(*(_QWORD *)(this[2].Count + 16) + 16LL))
    || *(__int64 (__fastcall **)(void *const, struct _DXGKARG_CREATEOVERLAY *))(v4 + 704) == ADAPTER_RENDER::DefaultDdiCreateOverlay
    || *(__int64 (__fastcall **)(void *const))(v4 + 768) == ADAPTER_RENDER::DefaultDdiDestroyOverlay
    || *(__int64 (__fastcall **)(void *const, const struct _DXGKARG_FLIPOVERLAY *))(v4 + 760) == ADAPTER_RENDER::DefaultDdiFlipOverlay
    || *(__int64 (__fastcall **)(void *const, const struct _DXGKARG_UPDATEOVERLAY *))(v4 + 752) == ADAPTER_RENDER::DefaultDdiUpdateOverlay )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 275;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"GetAdapter()->IsOverlayEnabled()",
      275LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( LODWORD(this[4].Count) == -1 )
  {
    return 0LL;
  }
  memset(&v15, 0, sizeof(v15));
  DXGPROCESS::GetAllocationSafe(
    *(_QWORD *)(this[2].Count + 40),
    (DXGALLOCATIONREFERENCE *)v14,
    a2->OverlayInfo.hAllocation);
  if ( v14[0] )
  {
    Count = this[2].Count;
    if ( *(_QWORD *)(*(_QWORD *)(v14[0][1].Count + 16) + 16LL) == *(_QWORD *)(*(_QWORD *)(Count + 16) + 16LL) )
    {
      v9 = v14[0][6].Count;
      if ( (*(_DWORD *)(v9 + 4) & 8) == 0 || (v14[0][9].Count & 0x800) == 0 )
      {
        hAllocation = a2->OverlayInfo.hAllocation;
        updated = -1073741811;
        WdLogSingleEntry3(3LL, this[2].Count, hAllocation, -1073741811LL);
        WdLogGlobalForLineNumber = 315;
        goto LABEL_27;
      }
      v15.OverlayInfo.hAllocation = *(HANDLE *)(v9 + 16);
      v10 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(Count + 16) + 16LL) + 3240LL);
      VIDMM_EXPORT::VidMmGetPinnedAllocationInfo(
        *(VIDMM_EXPORT **)(v10 + 760),
        *(struct VIDMM_GLOBAL **)(v10 + 768),
        *(struct VIDMM_MULTI_GLOBAL_ALLOC **)(v14[0][6].Count + 8),
        &v15.OverlayInfo.SegmentId,
        &v15.OverlayInfo.PhysicalAddress,
        0LL);
      v15.OverlayInfo.DstRect = (RECT)a2->OverlayInfo.DstRect;
      v15.OverlayInfo.SrcRect = (RECT)a2->OverlayInfo.SrcRect;
      PrivateDriverDataSize = a2->OverlayInfo.PrivateDriverDataSize;
      if ( PrivateDriverDataSize && a2->OverlayInfo.pPrivateDriverData )
      {
        v15.OverlayInfo.PrivateDriverDataSize = a2->OverlayInfo.PrivateDriverDataSize;
        v12 = operator new[](PrivateDriverDataSize, 0x4B677844u, POOL_FLAG_PAGED);
        v15.OverlayInfo.pPrivateDriverData = v12;
        if ( !v12 )
        {
          updated = -1073741801;
          WdLogSingleEntry3(3LL, (__int64)this, v15.OverlayInfo.PrivateDriverDataSize, -1073741801LL);
          WdLogGlobalForLineNumber = 352;
          goto LABEL_27;
        }
        RtlCopyFromUser(v12, a2->OverlayInfo.pPrivateDriverData, v15.OverlayInfo.PrivateDriverDataSize);
      }
      else
      {
        a2->OverlayInfo.PrivateDriverDataSize = 0;
        a2->OverlayInfo.pPrivateDriverData = 0LL;
      }
      updated = ADAPTER_RENDER::DdiUpdateOverlay(
                  *(ADAPTER_RENDER **)(*(_QWORD *)(*(_QWORD *)(this[2].Count + 16) + 16LL) + 3240LL),
                  this[5].Count,
                  &v15);
      if ( updated >= 0 )
      {
        this[6].Count = (ULONG_PTR)v14[0];
      }
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v15.OverlayInfo.pPrivateDriverData);
      goto LABEL_27;
    }
    updated = -1073741811;
    WdLogSingleEntry3(2LL, this[2].Count, (__int64)v14[0], -1073741811LL);
    WdLogGlobalForLineNumber = 304;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Device 0x%p does not match allocation 0x%p owner, returning 0x%I64x",
      this[2].Count,
      (__int64)v14[0],
      -1073741811LL,
      0LL,
      0LL);
  }
  else
  {
    v6 = a2->OverlayInfo.hAllocation;
    updated = -1073741811;
    WdLogSingleEntry3(3LL, this[2].Count, v6, -1073741811LL);
    WdLogGlobalForLineNumber = 295;
  }
LABEL_27:
  DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(v14);
  return (unsigned int)updated;
}
