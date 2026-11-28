/*
 * XREFs of ?RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x18003925C
 * Callers:
 *     ?OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ @ 0x18006CF40 (-OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ.c)
 *     ?Init@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x18014CF64 (-Init@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 * Callees:
 *     ?CcdQueryDisplayConfig@@YAJIPEAIPEAUDISPLAYCONFIG_PATH_INFO@@0PEAUDISPLAYCONFIG_MODE_INFO@@PEAW4DISPLAYCONFIG_TOPOLOGY_ID@@@Z @ 0x180038D00 (-CcdQueryDisplayConfig@@YAJIPEAIPEAUDISPLAYCONFIG_PATH_INFO@@0PEAUDISPLAYCONFIG_MODE_INFO@@PEAW4.c)
 *     ?GetMonitorRects@@YAHPEAUHMONITOR__@@PEAUtagRECT@@H@Z @ 0x180038E54 (-GetMonitorRects@@YAHPEAUHMONITOR__@@PEAUtagRECT@@H@Z.c)
 *     ?_RefreshDisplayConfigForMonitor@CMultimonWallpaperState@@SAJPEAUREFRESH_DISPLAY_CONFIG_DATA@1@PEAUHMONITOR__@@UtagRECT@@PEBGI@Z @ 0x180038EDC (-_RefreshDisplayConfigForMonitor@CMultimonWallpaperState@@SAJPEAUREFRESH_DISPLAY_CONFIG_DATA@1@P.c)
 *     ?Reset@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXXZ @ 0x18003908C (-Reset@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXXZ.c)
 *     ?_GetEntryForMonitor@CMultimonWallpaperState@@IEAAPEAVCMultimonWallpaperEntry@1@PEAUHMONITOR__@@@Z @ 0x1800391F4 (-_GetEntryForMonitor@CMultimonWallpaperState@@IEAAPEAVCMultimonWallpaperEntry@1@PEAUHMONITOR__@@.c)
 *     ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z @ 0x1800398C4 (-ClearAdapterInfo@@YAXPEAV-$CDSA@U_AdapterInfo@@@@_N@Z.c)
 *     ?Create@?$CDSA_Base@U_AdapterInfo@@@@QEAAHH@Z @ 0x180039988 (-Create@-$CDSA_Base@U_AdapterInfo@@@@QEAAHH@Z.c)
 *     ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z @ 0x18003C760 (-_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV-$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z.c)
 *     SHRegGetDWORDW @ 0x18004E170 (SHRegGetDWORDW.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     DPA_Sort @ 0x1800A8580 (DPA_Sort.c)
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     SHRegSetDWORDW @ 0x1800B7220 (SHRegSetDWORDW.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

__int64 __fastcall CMultimonWallpaperState::RefreshDisplayConfig(CMultimonWallpaperState *this, bool *a2)
{
  unsigned int v2; // edi
  bool *v3; // r15
  HDPA v5; // rax
  int v6; // eax
  int DisplayConfigBufferSizes; // esi
  unsigned __int64 v8; // rax
  struct DISPLAYCONFIG_PATH_INFO *v9; // r13
  unsigned __int64 v10; // rax
  struct DISPLAYCONFIG_MODE_INFO *v11; // rax
  __int64 v12; // rcx
  struct DISPLAYCONFIG_MODE_INFO *v13; // r12
  int v14; // eax
  int v15; // edx
  __int64 v16; // rdx
  HDSA v17; // rbx
  unsigned int v18; // r15d
  unsigned int v19; // eax
  HDSA *ItemPtr; // rax
  unsigned int j; // ebx
  _DWORD *v22; // rcx
  unsigned int v23; // ecx
  UINT32 *v24; // rax
  UINT32 *v25; // r15
  __int64 v26; // rax
  unsigned __int64 v27; // r8
  unsigned int v28; // ecx
  unsigned int v29; // edx
  unsigned int v30; // ecx
  LONG v31; // edx
  LONG v32; // ecx
  HMONITOR v33; // rax
  HMONITOR v34; // r13
  unsigned int v35; // eax
  __int64 v36; // rax
  unsigned int v37; // ecx
  unsigned int v38; // eax
  HRGN v39; // rcx
  char v40; // al
  char v41; // bl
  const wchar_t *v42; // r8
  double v43; // xmm0_8
  int v44; // edx
  char v45; // cl
  int SystemMetrics; // ebx
  int v47; // eax
  int v48; // ecx
  unsigned int v49; // ebx
  int v51; // [rsp+20h] [rbp-E0h]
  HDSA hdsa; // [rsp+50h] [rbp-B0h] BYREF
  struct DISPLAYCONFIG_PATH_INFO *v53; // [rsp+58h] [rbp-A8h]
  POINT pt; // [rsp+60h] [rbp-A0h]
  HDSA *v55; // [rsp+68h] [rbp-98h]
  bool *v56; // [rsp+70h] [rbp-90h]
  UINT32 numPathArrayElements; // [rsp+78h] [rbp-88h] BYREF
  UINT32 numModeInfoArrayElements; // [rsp+7Ch] [rbp-84h] BYREF
  LPARAM dwData; // [rsp+80h] [rbp-80h] BYREF
  int v60; // [rsp+88h] [rbp-78h]
  int v61; // [rsp+8Ch] [rbp-74h]
  HRGN hrgn; // [rsp+90h] [rbp-70h]
  char v63; // [rsp+98h] [rbp-68h]
  int v64; // [rsp+ACh] [rbp-54h]
  int v65; // [rsp+B0h] [rbp-50h]
  unsigned int v66; // [rsp+B8h] [rbp-48h]
  int i; // [rsp+C0h] [rbp-40h] BYREF
  _DWORD v68[3]; // [rsp+C4h] [rbp-3Ch] BYREF
  tagRECT rc; // [rsp+D0h] [rbp-30h] BYREF
  struct tagRECT v70; // [rsp+E0h] [rbp-20h] BYREF
  DISPLAYCONFIG_DEVICE_INFO_HEADER v71; // [rsp+F0h] [rbp-10h] BYREF
  unsigned int v72; // [rsp+104h] [rbp+4h]
  unsigned int v73; // [rsp+108h] [rbp+8h]
  DISPLAYCONFIG_DEVICE_INFO_HEADER requestPacket; // [rsp+140h] [rbp+40h] BYREF
  unsigned __int16 v75[134]; // [rsp+1E4h] [rbp+E4h] BYREF

  v2 = 0;
  v56 = a2;
  v3 = a2;
  if ( a2 )
    *a2 = 0;
  memset_0(&dwData, 0, 0x40uLL);
  v5 = *(HDPA *)this;
  dwData = (LPARAM)this;
  if ( v5 )
    v6 = *(_DWORD *)v5;
  else
    v6 = 0;
  v60 = v6;
  v61 = v6;
  v63 = 1;
  DisplayConfigBufferSizes = GetDisplayConfigBufferSizes(1u, &numPathArrayElements, &numModeInfoArrayElements);
  if ( DisplayConfigBufferSizes >= 0 )
  {
    v8 = 72LL * numPathArrayElements;
    if ( !is_mul_ok(numPathArrayElements, 0x48uLL) )
      v8 = -1LL;
    v9 = (struct DISPLAYCONFIG_PATH_INFO *)operator new(v8, (const struct std::nothrow_t *)&std::nothrow);
    v53 = v9;
    v10 = (unsigned __int64)numModeInfoArrayElements << 6;
    if ( !is_mul_ok(numModeInfoArrayElements, 0x40uLL) )
      v10 = -1LL;
    v11 = (struct DISPLAYCONFIG_MODE_INFO *)operator new(v10, (const struct std::nothrow_t *)&std::nothrow);
    v13 = v11;
    if ( v9 && v11 )
    {
      v14 = CcdQueryDisplayConfig(v12, &numPathArrayElements, v9, &numModeInfoArrayElements, v11);
      DisplayConfigBufferSizes = v14;
      if ( v14 > 0 )
        DisplayConfigBufferSizes = (unsigned __int16)v14 | 0x80070000;
      if ( DisplayConfigBufferSizes < 0 )
      {
        if ( EnumDisplayMonitors(0LL, 0LL, CMultimonWallpaperState::s_RefreshDisplayMonitorEnumProc, (LPARAM)&dwData) )
          DisplayConfigBufferSizes = 0;
      }
      else
      {
        hdsa = 0LL;
        CDSA_Base<_AdapterInfo>::Create(&hdsa);
        DisplayConfigBufferSizes = _BuildDisplayIndex((_DWORD)v9, v15, numPathArrayElements, (unsigned int)&hdsa, v51);
        if ( DisplayConfigBufferSizes >= 0 )
        {
          v17 = hdsa;
          DisplayConfigBufferSizes = -2147467259;
          v18 = 0;
          for ( i = 0; ; i = v18 )
          {
            v19 = v17 ? *(_DWORD *)v17 : 0;
            if ( v18 >= v19 )
              break;
            ItemPtr = (HDSA *)g_pfn_DSA_GetItemPtr(v17, v18);
            v55 = ItemPtr;
            if ( ItemPtr )
            {
              for ( j = 0; ; ++j )
              {
                v22 = ItemPtr[2];
                v23 = v22 ? *v22 : 0;
                if ( j >= v23 )
                  break;
                v24 = (UINT32 *)g_pfn_DSA_GetItemPtr(ItemPtr[2], j);
                v25 = v24;
                if ( v24[1] != -1 )
                {
                  if ( *((_BYTE *)v24 + 8) )
                  {
                    memset_0(&requestPacket, 0, 0x1A4uLL);
                    requestPacket.size = 420;
                    requestPacket.type = DISPLAYCONFIG_DEVICE_INFO_GET_TARGET_NAME;
                    requestPacket.adapterId = v9[v25[3]].targetInfo.adapterId;
                    requestPacket.id = *v25;
                    if ( !DisplayConfigGetDeviceInfo(&requestPacket) )
                    {
                      v26 = (int)v25[3];
                      DisplayConfigBufferSizes = 0;
                      if ( v9[v26].sourceInfo.modeInfoIdx != -1 )
                      {
                        v27 = (unsigned __int64)v9[v26].sourceInfo.modeInfoIdx << 6;
                        v16 = *(unsigned int *)((char *)&v13->sourceMode.width + v27);
                        if ( (_DWORD)v16 )
                        {
                          v28 = *(UINT32 *)((char *)&v13->sourceMode.height + v27);
                          if ( v28 )
                          {
                            v29 = (unsigned int)v16 >> 1;
                            v30 = v28 >> 1;
                            if ( ((v9[v26].targetInfo.rotation - 2) & 0xFFFFFFFD) != 0 )
                            {
                              v31 = *(UINT32 *)((char *)&v13->targetMode.targetVideoSignalInfo.hSyncFreq.Denominator
                                              + v27)
                                  + v29;
                              pt.y = *(UINT32 *)((char *)&v13->targetMode.targetVideoSignalInfo.vSyncFreq.Numerator + v27)
                                   + v30;
                              pt.x = v31;
                            }
                            else
                            {
                              v32 = *(UINT32 *)((char *)&v13->targetMode.targetVideoSignalInfo.hSyncFreq.Denominator
                                              + v27)
                                  + v30;
                              pt.y = *(UINT32 *)((char *)&v13->targetMode.targetVideoSignalInfo.vSyncFreq.Numerator + v27)
                                   + v29;
                              pt.x = v32;
                            }
                            v33 = MonitorFromPoint(pt, 0);
                            v34 = v33;
                            if ( !v33
                              || CMultimonWallpaperState::_GetEntryForMonitor((HDPA *)this, v33)
                              || (GetMonitorRects(v34, &v70, 0),
                                  v35 = v25[1] + 1,
                                  rc = v70,
                                  DisplayConfigBufferSizes = CMultimonWallpaperState::_RefreshDisplayConfigForMonitor(
                                                               (struct CMultimonWallpaperState::REFRESH_DISPLAY_CONFIG_DATA *)&dwData,
                                                               v34,
                                                               &rc,
                                                               v75,
                                                               v35),
                                  DisplayConfigBufferSizes < 0) )
                            {
                              v9 = v53;
                            }
                            else
                            {
                              memset_0(&v71, 0, 0x50uLL);
                              v36 = (int)v25[3];
                              v71.size = 80;
                              v9 = v53;
                              v71.type = DISPLAYCONFIG_DEVICE_INFO_GET_TARGET_PREFERRED_MODE;
                              v71.adapterId = v53[v36].targetInfo.adapterId;
                              v71.id = *v25;
                              if ( !DisplayConfigGetDeviceInfo(&v71) )
                              {
                                v37 = v73;
                                v38 = v73;
                                v16 = v72;
                                if ( v72 > v73 )
                                  v38 = v72;
                                if ( v66 <= v38 )
                                {
                                  if ( v72 > v73 )
                                    v37 = v72;
                                  v66 = v37;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
                ItemPtr = v55;
              }
              v17 = hdsa;
              v18 = i;
            }
            ++v18;
          }
          LOBYTE(v16) = 1;
          ClearAdapterInfo(&hdsa, v16);
          v3 = v56;
        }
      }
    }
    else
    {
      DisplayConfigBufferSizes = -2147024882;
    }
    CZeroInitNew::operator delete(v9);
    CZeroInitNew::operator delete(v13);
  }
  if ( *(_QWORD *)this )
    g_pfn_DPA_Sort(*(HDPA *)this, CMultimonWallpaperState::CMultimonWallpaperEntry::s_MultimonWallpaperEntrySort, 0LL);
  CMultimonWallpaperState::CMultimonSpanLayout::Reset((CMultimonWallpaperState *)((char *)this + 8));
  v39 = hrgn;
  *((_QWORD *)this + 4) = hrgn;
  hrgn = 0LL;
  if ( GetRgnBox(v39, &rc) != 3 )
  {
    *((_BYTE *)this + 40) = 1;
    CopyRect((LPRECT)this + 1, &rc);
    DeleteObject(*((HGDIOBJ *)this + 4));
    *((_QWORD *)this + 4) = 0LL;
  }
  if ( v64 <= 0 || (v40 = 1, v65 <= 0) )
    v40 = 0;
  *((_BYTE *)this + 305) = v40;
  if ( v64 <= 0 )
  {
    v41 = 0;
    v42 = L"PanoramaPortraitThreshold";
  }
  else
  {
    v41 = 1;
    v42 = L"PanoramaThreshold";
  }
  if ( (int)SHRegGetDWORDW(-2147483647LL, L"Control Panel\\Desktop", v42, &i) >= 0 && i )
  {
    v43 = (double)i / 1000.0;
  }
  else if ( v41 )
  {
    v43 = DOUBLE_2_22;
  }
  else
  {
    v43 = DOUBLE_1_0;
  }
  v44 = v64 + v65;
  *((double *)this + 39) = v43;
  *((_DWORD *)this + 80) = v44;
  if ( *((_DWORD *)this + 81) >= v44 )
    *((_DWORD *)this + 81) = -1;
  if ( !v63 || (v45 = 1, !*((_BYTE *)this + 40)) )
    v45 = 0;
  *((_BYTE *)this + 304) = v44 != 0 ? v45 : 0;
  SystemMetrics = GetSystemMetrics(79);
  v47 = GetSystemMetrics(78);
  v48 = 78;
  if ( v47 <= SystemMetrics )
    v48 = 79;
  v49 = GetSystemMetrics(v48);
  if ( v3 )
  {
    if ( (int)SHRegGetDWORDW(-2147483647LL, L"Control Panel\\Desktop", L"MaxVirtualDesktopDimension", v68) < 0
      || v49 > v68[0] )
    {
      SHRegSetDWORDW(-2147483647LL, L"Control Panel\\Desktop", L"MaxVirtualDesktopDimension", v49);
      *v3 = 1;
    }
    if ( (int)SHRegGetDWORDW(-2147483647LL, L"Control Panel\\Desktop", L"MaxMonitorDimension", v68) < 0 || v66 > v68[0] )
    {
      SHRegSetDWORDW(-2147483647LL, L"Control Panel\\Desktop", L"MaxMonitorDimension", v66);
      *v3 = 1;
    }
  }
  if ( DisplayConfigBufferSizes >= 0 )
  {
    if ( *(_QWORD *)this )
      v2 = **(_DWORD **)this;
    SHRegSetDWORDW(-2147483647LL, L"Control Panel\\Desktop", L"TranscodedImageCount", v2);
  }
  return (unsigned int)DisplayConfigBufferSizes;
}
