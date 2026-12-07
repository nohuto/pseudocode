/*
 * XREFs of ?DisableMPOPlanes@ADAPTER_DISPLAY@@QEAAXIE@Z
 * Callers:
 *     ?DxgkDestroyAllocationInternal@@YAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@PEAIPEAPEAVDXGALLOCATION@@IAEAPEBIIU_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEBIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ?SetTimingsFromVidPn@VIDPN_MGR@@QEAAJKW4_DMM_CLIENT_TYPE@@PEAVDMMVIDPN@@PEAUD3DKMT_VIDPN_SOURCE_MASKS@@PEAU_DMM_SET_TIMING_RESULT@@EPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@@Z
 *     ?SetVidPnSourceVisibility@ADAPTER_DISPLAY@@QEAAJIEIE@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?DisableAllPlanesOnVidPnSourcesImmediate@ADAPTER_DISPLAY@@QEAAXI@Z
 *     ?DisableOverlayPlanes@ADAPTER_DISPLAY@@QEAAXI@Z
 *     ?GetLatestPlaneConfigInternal@DISPLAY_SOURCE@@QEAAPEAU_DISPLAY_PLANE_CONFIG@@I@Z
 *     ?GetVidPnSourceOwner@ADAPTER_DISPLAY@@QEBAPEAVDXGDEVICE@@I@Z
 *     ?VidSchSetVidPnSourceAddressWithMultiPlaneOverlay3@VIDSCH_EXPORT@@QEAAJPEAU_VIDSCH_GLOBAL@@PEAU_DXGKARG_SETVIDPNSOURCEADDRESSWITHMULTIPLANEOVERLAY3@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqqxpxqqqddddddddddddqqtqq_EtwWriteTransfer
 *     memset
 */

void __fastcall ADAPTER_DISPLAY::DisableMPOPlanes(ADAPTER_DISPLAY *this, unsigned int a2, char a3)
{
  bool v3; // bl
  __int64 v5; // r14
  __int64 v7; // rax
  unsigned int v8; // esi
  DISPLAY_SOURCE *v9; // rcx
  struct _DISPLAY_PLANE_CONFIG *LatestPlaneConfigInternal; // rax
  struct DXGDEVICE *VidPnSourceOwner; // rax
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rax
  __int64 v17; // [rsp+30h] [rbp-140h]
  int v18; // [rsp+38h] [rbp-138h]
  int v19; // [rsp+48h] [rbp-128h]
  int v20; // [rsp+50h] [rbp-120h]
  int v21; // [rsp+58h] [rbp-118h]
  __int64 v22; // [rsp+F8h] [rbp-78h]
  _DWORD *v23; // [rsp+100h] [rbp-70h] BYREF
  _BYTE v24[16]; // [rsp+108h] [rbp-68h] BYREF
  struct _DXGKARG_SETVIDPNSOURCEADDRESSWITHMULTIPLANEOVERLAY3 v25; // [rsp+118h] [rbp-58h] BYREF
  __int64 v26; // [rsp+148h] [rbp-28h]
  _DWORD v27[36]; // [rsp+150h] [rbp-20h] BYREF

  v3 = 0;
  v5 = a2;
  v7 = *(_QWORD *)(*((_QWORD *)this + 2) + 3240LL);
  if ( v7 )
  {
    v8 = a3 == 0;
    if ( v8 < *(_DWORD *)(*(_QWORD *)(v7 + 16) + 3056LL) )
    {
      v22 = 4024LL * a2;
      do
      {
        DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v24, (ADAPTER_DISPLAY *)((char *)this + 624), 0);
        DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v24);
        v9 = (DISPLAY_SOURCE *)(*((_QWORD *)this + 16) + v22);
        if ( v8 < *((_DWORD *)v9 + 946) )
        {
          LatestPlaneConfigInternal = DISPLAY_SOURCE::GetLatestPlaneConfigInternal(v9, v8);
          if ( LatestPlaneConfigInternal )
          {
            v3 = (*((_BYTE *)LatestPlaneConfigInternal + 8) & 3) != 0;
          }
        }
        DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v24);
        if ( v3 )
        {
          memset(&v27[1], 0, 0x8CuLL);
          v3 = 0;
          v27[0] = v8;
          v23 = v27;
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
          {
            McTemplateK0pqqxpxqqqddddddddddddqqtqq_EtwWriteTransfer(
              v14,
              v13,
              v15,
              *((_QWORD *)this + 2),
              v5,
              v8,
              0,
              v18,
              0,
              v19,
              v20,
              v21,
              0,
              0,
              0,
              0,
              0,
              0,
              0,
              0,
              0,
              0,
              0,
              0);
          }
          v26 = 0LL;
          *(_OWORD *)&v25.VidPnSourceId = 0LL;
          v25.VidPnSourceId = v5;
          memset(&v25.pPostComposition, 0, 24);
          v25.ppPlanes = (DXGK_MULTIPLANE_OVERLAY_PLANE3 **)&v23;
          v16 = *((_QWORD *)this + 2);
          v25.PlaneCount = 1;
          if ( (int)VIDSCH_EXPORT::VidSchSetVidPnSourceAddressWithMultiPlaneOverlay3(
                      *(VIDSCH_EXPORT **)(*(_QWORD *)(v16 + 3240) + 736LL),
                      *(struct _VIDSCH_GLOBAL **)(*(_QWORD *)(v16 + 3240) + 744LL),
                      &v25) >= 0 )
          {
            goto LABEL_7;
          }
          WdLogSingleEntry3(2LL, v8, v5, *((_QWORD *)this + 2));
          v17 = *((_QWORD *)this + 2);
          WdLogGlobalForLineNumber = 11219;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Failed to disable MPO plane 0x%I64x in SetVidPnSourceVisibility, VidPnSourceId: 0x%I64x, Adapter 0x%I64x",
            v8,
            v5,
            v17,
            0LL,
            0LL);
        }
        v3 = 0;
LABEL_7:
        ++v8;
      }
      while ( v8 < *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 3240LL) + 16LL) + 3056LL) );
    }
    if ( a3 )
    {
      ADAPTER_DISPLAY::DisableAllPlanesOnVidPnSourcesImmediate(this, 1 << v5);
    }
    else if ( ADAPTER_DISPLAY::GetVidPnSourceOwner(this, v5) )
    {
      VidPnSourceOwner = ADAPTER_DISPLAY::GetVidPnSourceOwner(this, v5);
      v12 = *((_QWORD *)VidPnSourceOwner + 237);
      if ( v12 == *(_QWORD *)(*((_QWORD *)VidPnSourceOwner + 2) + 16LL) )
      {
        ADAPTER_DISPLAY::DisableOverlayPlanes(*(ADAPTER_DISPLAY **)(v12 + 3232), v5);
      }
    }
  }
}
