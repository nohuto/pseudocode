/*
 * XREFs of ?FlipOverlay@DXGOVERLAY@@QEAAJPEAU_D3DKMT_FLIPOVERLAY@@@Z
 * Callers:
 *     DxgkFlipOverlay
 * Callees:
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?DdiFlipOverlay@ADAPTER_RENDER@@QEAAJPEAXPEAU_DXGKARG_FLIPOVERLAY@@@Z
 *     ?GetAllocationSafe@DXGPROCESS@@QEAA?AVDXGALLOCATIONREFERENCE@@I@Z
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?IsFullWDDMAdapter@DXGADAPTER@@QEBAEXZ
 *     ?VidMmGetPinnedAllocationInfo@VIDMM_EXPORT@@QEAAXPEAVVIDMM_GLOBAL@@PEAUVIDMM_MULTI_GLOBAL_ALLOC@@PEAIPEAT_LARGE_INTEGER@@PEA_K@Z
 *     DxgkLogInternalTriageEvent
 *     RtlCopyFromUser
 */

__int64 __fastcall DXGOVERLAY::FlipOverlay(DXGOVERLAY *this, struct _D3DKMT_FLIPOVERLAY *a2)
{
  __int64 v4; // rcx
  int v6; // edi
  __int64 v7; // rdx
  ULONG_PTR Count; // r8
  __int64 v9; // rcx
  UINT PrivateDriverDataSize; // eax
  void **p_pPrivateDriverData; // rdi
  PVOID v12; // rax
  _DXGKARG_FLIPOVERLAY v13; // [rsp+50h] [rbp-48h] BYREF
  _EX_RUNDOWN_REF *v14; // [rsp+B0h] [rbp+18h] BYREF

  if ( !DXGADAPTER::IsCoreResourceSharedOwner(*(DXGADAPTER **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 402;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"GetAdapter()->IsCoreResourceSharedOwner()",
      402LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( !DXGADAPTER::IsFullWDDMAdapter(*(DXGADAPTER **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL))
    || *(__int64 (__fastcall **)(void *const, struct _DXGKARG_CREATEOVERLAY *))(v4 + 704) == ADAPTER_RENDER::DefaultDdiCreateOverlay
    || *(__int64 (__fastcall **)(void *const))(v4 + 768) == ADAPTER_RENDER::DefaultDdiDestroyOverlay
    || *(__int64 (__fastcall **)(void *const, const struct _DXGKARG_FLIPOVERLAY *))(v4 + 760) == ADAPTER_RENDER::DefaultDdiFlipOverlay
    || *(__int64 (__fastcall **)(void *const, const struct _DXGKARG_UPDATEOVERLAY *))(v4 + 752) == ADAPTER_RENDER::DefaultDdiUpdateOverlay )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 403;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"GetAdapter()->IsOverlayEnabled()",
      403LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( *((_DWORD *)this + 8) == -1 )
  {
    return 0LL;
  }
  memset(&v13, 0, sizeof(v13));
  DXGPROCESS::GetAllocationSafe(*(_QWORD *)(*((_QWORD *)this + 2) + 40LL), (DXGALLOCATIONREFERENCE *)&v14, a2->hSource);
  if ( v14 )
  {
    v7 = *((_QWORD *)this + 2);
    if ( *(_QWORD *)(*(_QWORD *)(v14[1].Count + 16) + 16LL) == *(_QWORD *)(*(_QWORD *)(v7 + 16) + 16LL) )
    {
      Count = v14[6].Count;
      if ( (*(_DWORD *)(Count + 4) & 8) == 0 || (v14[9].Count & 0x800) == 0 )
      {
        v6 = -1073741811;
        WdLogSingleEntry3(3LL, v7, a2->hSource, -1073741811LL);
        WdLogGlobalForLineNumber = 444;
        goto LABEL_27;
      }
      v13.hSource = *(HANDLE *)(Count + 16);
      v9 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 16) + 16LL) + 3240LL);
      VIDMM_EXPORT::VidMmGetPinnedAllocationInfo(
        *(VIDMM_EXPORT **)(v9 + 760),
        *(struct VIDMM_GLOBAL **)(v9 + 768),
        *(struct VIDMM_MULTI_GLOBAL_ALLOC **)(v14[6].Count + 8),
        &v13.SrcSegmentId,
        &v13.SrcPhysicalAddress,
        0LL);
      PrivateDriverDataSize = a2->PrivateDriverDataSize;
      p_pPrivateDriverData = &a2->pPrivateDriverData;
      if ( PrivateDriverDataSize && *p_pPrivateDriverData )
      {
        v13.PrivateDriverDataSize = a2->PrivateDriverDataSize;
        v12 = operator new[](PrivateDriverDataSize, 0x4B677844u, POOL_FLAG_PAGED);
        v13.pPrivateDriverData = v12;
        if ( !v12 )
        {
          v6 = -1073741801;
          WdLogSingleEntry3(3LL, (__int64)this, v13.PrivateDriverDataSize, -1073741801LL);
          WdLogGlobalForLineNumber = 472;
          goto LABEL_27;
        }
        RtlCopyFromUser(v12, *p_pPrivateDriverData, v13.PrivateDriverDataSize);
      }
      else
      {
        a2->PrivateDriverDataSize = 0;
        *p_pPrivateDriverData = 0LL;
      }
      v6 = ADAPTER_RENDER::DdiFlipOverlay(
             *(ADAPTER_RENDER **)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL) + 3240LL),
             *((void **)this + 5),
             &v13);
      if ( v6 >= 0 )
      {
        *((_QWORD *)this + 6) = v14;
      }
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v13.pPrivateDriverData);
      goto LABEL_27;
    }
    v6 = -1073741811;
    WdLogSingleEntry3(2LL, v7, (__int64)v14, -1073741811LL);
    WdLogGlobalForLineNumber = 433;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Device 0x%p does not match allocation 0x%p owner, returning 0x%I64x",
      *((_QWORD *)this + 2),
      (__int64)v14,
      -1073741811LL,
      0LL,
      0LL);
  }
  else
  {
    v6 = -1073741811;
    WdLogSingleEntry3(3LL, *((_QWORD *)this + 2), a2->hSource, -1073741811LL);
    WdLogGlobalForLineNumber = 424;
  }
LABEL_27:
  DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v14);
  return (unsigned int)v6;
}
