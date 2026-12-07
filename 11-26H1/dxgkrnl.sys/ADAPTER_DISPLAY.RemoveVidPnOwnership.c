/*
 * XREFs of ?RemoveVidPnOwnership@ADAPTER_DISPLAY@@QEAAXI@Z
 * Callers:
 *     ?CreateCddAllocations@ADAPTER_DISPLAY@@QEAAJPEAVDXGDEVICE@@IAEBU_D3DKMT_DISPLAYMODE@@PEAVCOREDEVICEACCESS@@@Z
 *     ?ReleaseAllVidPnSourceOwners@ADAPTER_DISPLAY@@QEAAXPEAVADAPTER_RENDER@@@Z
 *     ?ReleasePendingVidPnSourceOwner@ADAPTER_DISPLAY@@QEAAXXZ
 *     ?ReleaseSharedVidPnSourceOwner@ADAPTER_DISPLAY@@AEAAEPEAVDXGDEVICE@@I@Z
 *     ?ReleaseVidPnSourceOwner@ADAPTER_DISPLAY@@QEAAEPEAVDXGDEVICE@@@Z
 *     ?ReleaseVidPnSourceOwner@ADAPTER_DISPLAY@@QEAAEPEAVDXGDEVICE@@I@Z
 *     ?RemoveDeviceOwnershipReferences@ADAPTER_DISPLAY@@QEAAXPEBVDXGDEVICE@@@Z
 * Callees:
 *     ?DisableOverlayPlanes@ADAPTER_DISPLAY@@QEAAXI@Z
 *     ?Flush@BLTQUEUE@@QEAAXXZ
 *     ?FlushPresentReferencesAndDisableOverlays@ADAPTER_RENDER@@QEAAJIIII@Z
 *     ?IsLegacyDisplayStateSynchronization@DXGADAPTER@@QEBAEXZ
 *     ?MoveContextToPendingDestroyList@OUTPUTDUPL_MGR@@QEAAXIPEAVDXGDEVICE@@HHW4_DXGK_DIAG_OUTPUTDUPL_DESTROY_REASON@@@Z
 *     ?RemoveEmulatedVidPnOwnership@ADAPTER_DISPLAY@@QEAAXI@Z
 *     ?Reset@BLTQUEUE@@QEAAXE@Z
 *     DxgkLogInternalTriageEvent
 */

void __fastcall ADAPTER_DISPLAY::RemoveVidPnOwnership(ADAPTER_DISPLAY *this, unsigned int a2)
{
  __int64 v4; // rsi
  __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // r10
  __int64 v8; // rax
  __int64 v9; // rcx
  BLTQUEUE *v10; // rbx

  v4 = 4024LL * a2;
  v5 = a2;
  if ( !*(_QWORD *)(v4 + *((_QWORD *)this + 16) + 728) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 237;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"NULL != m_pDisplaySource[VidPnSourceId].m_VidPnSourceOwner",
      237LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( !*(_DWORD *)(v4 + *((_QWORD *)this + 16) + 736) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 238;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"D3DKMT_VIDPNSOURCEOWNER_UNOWNED != m_pDisplaySource[VidPnSourceId].m_VidPnSourceOwnerType",
      238LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v6 = *(_QWORD *)(v4 + *((_QWORD *)this + 16) + 728);
  if ( *(_QWORD *)(v6 + 1896) == *(_QWORD *)(*(_QWORD *)(v6 + 16) + 16LL)
    && *(_DWORD *)(*((_QWORD *)this + 2) + 200LL) == 1 )
  {
    if ( DXGADAPTER::IsLegacyDisplayStateSynchronization(*((DXGADAPTER **)this + 2)) )
    {
      v9 = *(_QWORD *)(v7 + 1896);
      if ( v9 == *(_QWORD *)(*(_QWORD *)(v7 + 16) + 16LL) )
      {
        ADAPTER_DISPLAY::DisableOverlayPlanes(*(ADAPTER_DISPLAY **)(v9 + 3232), a2);
      }
    }
    else
    {
      ADAPTER_RENDER::FlushPresentReferencesAndDisableOverlays(*(ADAPTER_RENDER **)(v7 + 16), 1 << a2, 0LL, 1 << a2, 0);
    }
  }
  v8 = *((_QWORD *)this + 58);
  if ( v8 )
  {
    v10 = (BLTQUEUE *)(*(_QWORD *)(v8 + 8) + 3040 * v5);
    BLTQUEUE::Flush(v10);
    BLTQUEUE::Reset(v10, 1);
  }
  *(_QWORD *)(v4 + *((_QWORD *)this + 16) + 728) = 0LL;
  *(_QWORD *)(v4 + *((_QWORD *)this + 16) + 752) = 0LL;
  *(_DWORD *)(v4 + *((_QWORD *)this + 16) + 736) = 0;
  *(_DWORD *)(v4 + *((_QWORD *)this + 16) + 740) = 0;
  ADAPTER_DISPLAY::RemoveEmulatedVidPnOwnership(this, a2);
  if ( *(_DWORD *)(*((_QWORD *)this + 2) + 200LL) == 1 )
  {
    OUTPUTDUPL_MGR::MoveContextToPendingDestroyList(*((_QWORD *)this + 15), a2, 0LL, 0, 0, 1);
  }
}
