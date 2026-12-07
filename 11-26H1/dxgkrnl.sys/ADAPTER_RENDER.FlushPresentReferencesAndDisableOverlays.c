/*
 * XREFs of ?FlushPresentReferencesAndDisableOverlays@ADAPTER_RENDER@@QEAAJIIII@Z
 * Callers:
 *     ?DisablePrimaryAllocation@ADAPTER_DISPLAY@@QEAAXPEAVDXGDEVICE@@PEAVDXGALLOCATION@@@Z
 *     ?DisablePrimaryOnDevice@ADAPTER_DISPLAY@@QEAAXPEAVDXGDEVICE@@IE@Z
 *     ?DxgkCddDisable@@YAJIII@Z
 *     ?RemoveVidPnOwnership@ADAPTER_DISPLAY@@QEAAXI@Z
 *     ?SetTimingsFromVidPn@VIDPN_MGR@@QEAAJKW4_DMM_CLIENT_TYPE@@PEAVDMMVIDPN@@PEAUD3DKMT_VIDPN_SOURCE_MASKS@@PEAU_DMM_SET_TIMING_RESULT@@EPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@@Z
 *     ?SetVidPnSourceVisibility@ADAPTER_DISPLAY@@QEAAJIEIE@Z
 * Callees:
 *     ?DisableAllPlanesOnVidPnSourcesImmediate@ADAPTER_DISPLAY@@QEAAXI@Z
 *     ?VidSchFlushPresentReferencesAndDisableOverlays@VIDSCH_EXPORT@@QEAAXPEAU_VIDSCH_GLOBAL@@IIII@Z
 *     McTemplateK0pqtqq_EtwWriteTransfer
 */

__int64 __fastcall ADAPTER_RENDER::FlushPresentReferencesAndDisableOverlays(
        ADAPTER_RENDER *this,
        unsigned int a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5)
{
  unsigned int v6; // ebp
  ADAPTER_DISPLAY *v10; // rcx
  unsigned int v11[2]; // [rsp+20h] [rbp-48h]
  unsigned int v12[2]; // [rsp+28h] [rbp-40h]
  unsigned int v13; // [rsp+30h] [rbp-38h]

  v6 = a3;
  if ( (*((_DWORD *)this + 189) & a5) != 0 )
  {
    WdLogSingleEntry5(0LL, 275LL, 39LL, *((_QWORD *)this + 2), *((_DWORD *)this + 189) & a5, 0LL);
    WdLogGlobalForLineNumber = 3043;
  }
  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    v13 = a4;
    v12[0] = v6;
    v11[0] = a2;
    McTemplateK0pqtqq_EtwWriteTransfer(
      (__int64)this,
      &FlushPresentReferencesAndDisableOverlays,
      a3,
      *((_QWORD *)this + 2),
      *(_QWORD *)v11,
      *(_QWORD *)v12,
      v13,
      a5);
  }
  VIDSCH_EXPORT::VidSchFlushPresentReferencesAndDisableOverlays(
    *((VIDSCH_EXPORT **)this + 92),
    *((struct _VIDSCH_GLOBAL **)this + 93),
    a2,
    v6,
    a4,
    a5);
  *((_DWORD *)this + 189) |= a5;
  if ( a4 )
  {
    v10 = *(ADAPTER_DISPLAY **)(*((_QWORD *)this + 2) + 3232LL);
    if ( v10 )
    {
      ADAPTER_DISPLAY::DisableAllPlanesOnVidPnSourcesImmediate(v10, a4);
    }
  }
  return 0LL;
}
