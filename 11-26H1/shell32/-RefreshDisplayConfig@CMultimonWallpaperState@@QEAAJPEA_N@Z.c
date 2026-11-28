/*
 * XREFs of ?RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x1800E8DF4
 * Callers:
 *     ?Init@CMultimonWallpaperState@@QEAAJPEAUHWND__@@PEA_N@Z @ 0x1800E8704 (-Init@CMultimonWallpaperState@@QEAAJPEAUHWND__@@PEA_N@Z.c)
 *     ?OnDisplayChanged@CMultimonWallpaperState@@QEAAXPEA_N@Z @ 0x1800E8D8C (-OnDisplayChanged@CMultimonWallpaperState@@QEAAXPEA_N@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180016A30 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Destroy@?$CDSA_Base@UNOTIFYREGISTERDATA@CNotifySubclassWndProc@@@@QEAAHXZ @ 0x1800368B8 (-Destroy@-$CDSA_Base@UNOTIFYREGISTERDATA@CNotifySubclassWndProc@@@@QEAAHXZ.c)
 *     DSA_Create @ 0x180057BD4 (DSA_Create.c)
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     DSA_DeleteAllItems @ 0x180071FCC (DSA_DeleteAllItems.c)
 *     DSA_Destroy @ 0x180077E94 (DSA_Destroy.c)
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z @ 0x1800E7D64 (-_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV-$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z.c)
 *     ?AttachVisibleRegion@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXPEAPEAUHRGN__@@@Z @ 0x1800E95E0 (-AttachVisibleRegion@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXPEAPEAUHRGN__@@@Z.c)
 *     ?_CalculateImageOrientationThreshold@CMultimonWallpaperState@@QEAAX_N@Z @ 0x1800E9684 (-_CalculateImageOrientationThreshold@CMultimonWallpaperState@@QEAAX_N@Z.c)
 *     DPA_Sort @ 0x1800E9768 (DPA_Sort.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800EBED4 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?_RefreshDisplayConfigForMonitor@CMultimonWallpaperState@@SAJPEAUREFRESH_DISPLAY_CONFIG_DATA@1@PEAUHMONITOR__@@UtagRECT@@PEBGI@Z @ 0x180137720 (-_RefreshDisplayConfigForMonitor@CMultimonWallpaperState@@SAJPEAUREFRESH_DISPLAY_CONFIG_DATA@1@P.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18013AA1C (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?RemoveInvalidSurfaces@CTranscodedImage@@QEAAXXZ @ 0x1802451FC (-RemoveInvalidSurfaces@CTranscodedImage@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AB210 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18042F610 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

__int64 __fastcall CMultimonWallpaperState::RefreshDisplayConfig(CMultimonWallpaperState *this, bool *a2)
{
  bool *v2; // r14
  _DWORD *v4; // rax
  LONG DisplayConfigBufferSizes; // eax
  signed int v6; // edi
  unsigned __int64 v7; // rax
  DISPLAYCONFIG_PATH_INFO *v8; // r12
  unsigned __int64 v9; // rax
  DISPLAYCONFIG_MODE_INFO *v10; // rax
  LONG v11; // eax
  __int64 v12; // rdx
  int v13; // eax
  __int64 v14; // r9
  __int64 v15; // rdx
  HDSA v16; // rbx
  int v17; // r14d
  int v18; // eax
  struct _DSA **v19; // rax
  int j; // ebx
  struct _DSA *v21; // rcx
  int v22; // edx
  UINT32 *v23; // rax
  UINT32 *v24; // r15
  unsigned int DeviceInfo; // eax
  __int64 v26; // rdx
  __int64 v27; // rax
  _DWORD *v28; // r14
  unsigned int v29; // edx
  unsigned int v30; // ecx
  unsigned int v31; // edx
  unsigned int v32; // ecx
  HMONITOR v33; // rax
  int k; // r12d
  struct _DPA *v35; // rcx
  int v36; // edx
  HMONITOR v37; // rcx
  unsigned int v38; // eax
  HMONITOR v39; // rdx
  unsigned int v40; // ecx
  unsigned int v41; // eax
  int refreshed; // eax
  __int64 v43; // rax
  unsigned int v44; // edx
  unsigned int v45; // ecx
  unsigned int v46; // r10d
  unsigned int v47; // eax
  unsigned int v48; // r8d
  unsigned int v49; // eax
  unsigned int v50; // ecx
  int i; // r15d
  int v52; // eax
  struct _DSA **ItemPtr; // rax
  struct _DSA **v54; // r14
  struct _DSA *v55; // rcx
  struct _DSA *v56; // rcx
  struct _DSA *v57; // rcx
  struct _DSA *v58; // rcx
  int v59; // ecx
  bool v60; // al
  int v61; // edx
  bool v62; // al
  int SystemMetrics; // ebx
  int v64; // eax
  int v65; // ecx
  int v66; // eax
  unsigned int v67; // ebx
  unsigned int v68; // r9d
  int v69; // eax
  int m; // ebx
  struct _DPA *v71; // rcx
  int v72; // eax
  CTranscodedImage *Ptr; // rax
  int modeInfoArray; // [rsp+20h] [rbp-E0h]
  unsigned int modeInfoArraya; // [rsp+20h] [rbp-E0h]
  int currentTopologyId; // [rsp+28h] [rbp-D8h]
  int v78; // [rsp+50h] [rbp-B0h]
  POINT pt; // [rsp+58h] [rbp-A8h]
  HDSA hdsa; // [rsp+60h] [rbp-A0h] BYREF
  HMONITOR v81; // [rsp+68h] [rbp-98h]
  DISPLAYCONFIG_PATH_INFO *v82; // [rsp+70h] [rbp-90h]
  void *lpMem; // [rsp+78h] [rbp-88h]
  struct _DSA **v84; // [rsp+80h] [rbp-80h]
  bool *v85; // [rsp+88h] [rbp-78h]
  struct tagRECT v86; // [rsp+90h] [rbp-70h] BYREF
  UINT32 numPathArrayElements; // [rsp+A0h] [rbp-60h] BYREF
  UINT32 numModeInfoArrayElements[3]; // [rsp+A4h] [rbp-5Ch] BYREF
  LPARAM dwData; // [rsp+B0h] [rbp-50h] BYREF
  int v90; // [rsp+B8h] [rbp-48h]
  int v91; // [rsp+BCh] [rbp-44h]
  HRGN v92; // [rsp+C0h] [rbp-40h] BYREF
  char v93; // [rsp+C8h] [rbp-38h]
  int v94; // [rsp+DCh] [rbp-24h]
  int v95; // [rsp+E0h] [rbp-20h]
  unsigned int v96; // [rsp+E8h] [rbp-18h]
  unsigned int v97[4]; // [rsp+F0h] [rbp-10h] BYREF
  struct tagRECT v98; // [rsp+100h] [rbp+0h] BYREF
  DISPLAYCONFIG_DEVICE_INFO_HEADER requestPacket; // [rsp+110h] [rbp+10h] BYREF
  unsigned __int16 v100[134]; // [rsp+1B4h] [rbp+B4h] BYREF
  DISPLAYCONFIG_DEVICE_INFO_HEADER v101; // [rsp+2C0h] [rbp+1C0h] BYREF
  unsigned int v102; // [rsp+654h] [rbp+554h]
  unsigned int v103; // [rsp+658h] [rbp+558h]
  wil::details::in1diag3 *retaddr; // [rsp+6B8h] [rbp+5B8h]

  v85 = a2;
  v2 = a2;
  if ( a2 )
    *a2 = 0;
  memset_0(&dwData, 0, 0x40uLL);
  v4 = *(_DWORD **)this;
  dwData = (LPARAM)this;
  if ( v4 )
    LODWORD(v4) = *v4;
  v90 = (int)v4;
  v91 = (int)v4;
  v93 = 1;
  *((_QWORD *)this + 8) = 0LL;
  numPathArrayElements = 0;
  numModeInfoArrayElements[0] = 0;
  DisplayConfigBufferSizes = GetDisplayConfigBufferSizes(2u, &numPathArrayElements, numModeInfoArrayElements);
  v6 = DisplayConfigBufferSizes;
  if ( DisplayConfigBufferSizes < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1165,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)DisplayConfigBufferSizes);
    goto LABEL_104;
  }
  v7 = 72LL * numPathArrayElements;
  if ( !is_mul_ok(numPathArrayElements, 0x48uLL) )
    v7 = -1LL;
  v8 = (DISPLAYCONFIG_PATH_INFO *)operator new[](v7, (const struct std::nothrow_t *)&std::nothrow);
  v82 = v8;
  v9 = (unsigned __int64)numModeInfoArrayElements[0] << 6;
  if ( !is_mul_ok(numModeInfoArrayElements[0], 0x40uLL) )
    v9 = -1LL;
  v10 = (DISPLAYCONFIG_MODE_INFO *)operator new[](v9, (const struct std::nothrow_t *)&std::nothrow);
  lpMem = v10;
  if ( !v8 || !v10 )
  {
    v6 = -2147024882;
    v15 = 4458LL;
    v14 = 2147942414LL;
    goto LABEL_102;
  }
  v11 = QueryDisplayConfig(2u, &numPathArrayElements, v8, numModeInfoArrayElements, v10, 0LL);
  v6 = v11;
  if ( v11 > 0 )
    v6 = (unsigned __int16)v11 | 0x80070000;
  if ( v6 >= 0 )
  {
    hdsa = DSA_Create(32, 3);
    v13 = _BuildDisplayIndex(
            (__int64)v8,
            v12,
            numPathArrayElements,
            &hdsa,
            modeInfoArray,
            currentTopologyId,
            1,
            0LL,
            0LL);
    v6 = v13;
    if ( v13 < 0 )
    {
      v14 = (unsigned int)v13;
      v15 = 4467LL;
LABEL_102:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v15,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)v14);
      goto LABEL_103;
    }
    v6 = -2147467259;
    memset_0(&requestPacket, 0, 0x1A4uLL);
    v16 = hdsa;
    v17 = 0;
LABEL_19:
    v78 = v17;
    if ( v16 )
      v18 = *(_DWORD *)v16;
    else
      v18 = 0;
    if ( v17 >= v18 )
    {
      for ( i = 0; ; ++i )
      {
        v52 = v16 ? *(_DWORD *)v16 : 0;
        if ( i >= v52 )
          break;
        ItemPtr = (struct _DSA **)DSA_GetItemPtr(v16, i);
        v54 = ItemPtr;
        if ( ItemPtr )
        {
          v55 = ItemPtr[1];
          if ( v55 )
            DSA_DeleteAllItems(v55);
          v56 = v54[2];
          if ( v56 )
            DSA_DeleteAllItems(v56);
          v57 = v54[1];
          if ( v57 )
          {
            DSA_Destroy(v57);
            v54[1] = 0LL;
          }
          v58 = v54[2];
          if ( v58 )
          {
            DSA_Destroy(v58);
            v54[2] = 0LL;
          }
          *((_DWORD *)v54 + 6) = 0;
          *((_BYTE *)v54 + 28) = 0;
        }
      }
      CDSA_Base<CNotifySubclassWndProc::NOTIFYREGISTERDATA>::Destroy(&hdsa);
      v2 = v85;
      goto LABEL_103;
    }
    v19 = (struct _DSA **)DSA_GetItemPtr(v16, v17);
    v84 = v19;
    if ( !v19 )
      goto LABEL_80;
    for ( j = 0; ; ++j )
    {
      v21 = v19[2];
      if ( v21 )
        v22 = *(_DWORD *)v21;
      else
        v22 = 0;
      if ( j >= v22 )
      {
        v16 = hdsa;
        v17 = v78;
LABEL_80:
        ++v17;
        goto LABEL_19;
      }
      v23 = (UINT32 *)DSA_GetItemPtr(v21, j);
      v24 = v23;
      if ( v23[1] != -1 && *((_BYTE *)v23 + 8) )
      {
        memset_0(&requestPacket.adapterId, 0, 0x19CuLL);
        requestPacket.size = 420;
        requestPacket.type = DISPLAYCONFIG_DEVICE_INFO_GET_TARGET_NAME;
        requestPacket.adapterId = v8[v24[3]].targetInfo.adapterId;
        requestPacket.id = *v24;
        DeviceInfo = DisplayConfigGetDeviceInfo(&requestPacket);
        if ( DeviceInfo )
        {
          v26 = 4492LL;
LABEL_58:
          wil::details::in1diag3::_Log_Win32(
            retaddr,
            (void *)v26,
            (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
            (const char *)DeviceInfo,
            modeInfoArraya);
          goto LABEL_55;
        }
        v27 = (int)v24[3];
        v6 = 0;
        if ( v8[v27].sourceInfo.modeInfoIdx != -1 )
        {
          v28 = (char *)lpMem + 64 * (unsigned __int64)v8[v27].sourceInfo.modeInfoIdx;
          v29 = v28[4];
          if ( v29 )
          {
            v30 = v28[5];
            if ( v30 )
            {
              v31 = v29 >> 1;
              v32 = v30 >> 1;
              if ( ((v8[v27].targetInfo.rotation - 2) & 0xFFFFFFFD) != 0 )
              {
                pt.y = v28[8] + v32;
                pt.x = v28[7] + v31;
              }
              else
              {
                pt.y = v28[8] + v31;
                pt.x = v28[7] + v32;
              }
              v33 = MonitorFromPoint(pt, 0);
              v81 = v33;
              if ( v33 )
              {
                for ( k = 0; ; ++k )
                {
                  v35 = *(struct _DPA **)this;
                  v36 = *(_QWORD *)this ? *(_DWORD *)v35 : 0;
                  if ( k >= v36 )
                    break;
                  v37 = (HMONITOR)*((_QWORD *)DPA_GetPtr(v35, k) + 341);
                  v33 = v81;
                  if ( v37 && v37 == v81 )
                    goto LABEL_54;
                }
                v98 = 0LL;
                GetMonitorRects(v33, &v98, 0);
                v38 = *((_DWORD *)this + 16);
                v39 = v81;
                if ( v38 <= v98.right - v98.left )
                  v38 = v98.right - v98.left;
                v86 = v98;
                v40 = v98.bottom - v98.top;
                *((_DWORD *)this + 16) = v38;
                v41 = *((_DWORD *)this + 17);
                if ( v41 <= v40 )
                  v41 = v40;
                *((_DWORD *)this + 17) = v41;
                refreshed = CMultimonWallpaperState::_RefreshDisplayConfigForMonitor(
                              (struct CMultimonWallpaperState::REFRESH_DISPLAY_CONFIG_DATA *)&dwData,
                              v39,
                              &v86,
                              v100,
                              v24[1] + 1);
                v6 = refreshed;
                if ( refreshed < 0 )
                {
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    (void *)0x11B2,
                    (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                    (const char *)(unsigned int)refreshed);
LABEL_54:
                  v8 = v82;
                  goto LABEL_55;
                }
                memset_0(&v101.adapterId, 0, 0x3A8uLL);
                v43 = (int)v24[3];
                v8 = v82;
                v101.size = 944;
                v101.type = -7;
                v101.adapterId = v82[v43].targetInfo.adapterId;
                v101.id = *v24;
                DeviceInfo = DisplayConfigGetDeviceInfo(&v101);
                if ( DeviceInfo )
                {
                  v26 = 4537LL;
                  goto LABEL_58;
                }
                v44 = v103;
                v45 = v103;
                v46 = v28[4];
                v47 = v46;
                v48 = v28[5];
                if ( v102 > v103 )
                  v45 = v102;
                if ( v46 <= v48 )
                  v47 = v28[5];
                if ( v45 <= v47 )
                {
                  v49 = v28[5];
                  if ( v46 > v48 )
                    v49 = v28[4];
                }
                else
                {
                  v49 = v103;
                  if ( v102 > v103 )
                    v49 = v102;
                }
                if ( v96 <= v49 )
                {
                  v50 = v103;
                  if ( v102 > v103 )
                    v50 = v102;
                  if ( v50 <= *(_DWORD *)((char *)v28 + (-(__int64)(v48 < v46) & 0xFFFFFFFFFFFFFFFCuLL) + 20) )
                  {
                    if ( v46 > v48 )
                      v48 = v28[4];
                    v96 = v48;
                  }
                  else
                  {
                    if ( v102 > v103 )
                      v44 = v102;
                    v96 = v44;
                  }
                }
              }
            }
          }
        }
      }
LABEL_55:
      v19 = v84;
    }
  }
  if ( EnumDisplayMonitors(0LL, 0LL, CMultimonWallpaperState::s_RefreshDisplayMonitorEnumProc, (LPARAM)&dwData) )
    v6 = 0;
LABEL_103:
  CZeroInitNew::operator delete(v8);
  CZeroInitNew::operator delete(lpMem);
LABEL_104:
  if ( *(_QWORD *)this )
    DPA_Sort(*(HDPA *)this, CMultimonWallpaperState::CMultimonWallpaperEntry::s_MultimonWallpaperEntrySort, 0LL);
  CMultimonWallpaperState::CMultimonSpanLayout::AttachVisibleRegion((CMultimonWallpaperState *)((char *)this + 8), &v92);
  v59 = v94;
  v60 = v94 > 0 && v95 > 0;
  *((_BYTE *)this + 329) = v60;
  CMultimonWallpaperState::_CalculateImageOrientationThreshold(this, v59 > 0);
  v61 = v94 + v95;
  *((_DWORD *)this + 86) = v94 + v95;
  if ( *((_DWORD *)this + 87) >= v61 )
    *((_DWORD *)this + 87) = -1;
  v62 = v93 && *((_BYTE *)this + 40);
  *((_BYTE *)this + 328) = v62;
  if ( !v61 )
    *((_BYTE *)this + 328) = 0;
  SystemMetrics = GetSystemMetrics(79);
  v64 = GetSystemMetrics(78);
  v65 = 78;
  if ( v64 <= SystemMetrics )
    v65 = 79;
  v66 = GetSystemMetrics(v65);
  v97[0] = 0;
  v67 = v66;
  if ( v2 )
  {
    if ( (int)SHRegGetDWORD(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"MaxVirtualDesktopDimension", v97) < 0
      || v67 > v97[0] )
    {
      SHRegSetDWORD(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"MaxVirtualDesktopDimension", v67);
      *v2 = 1;
    }
    if ( (int)SHRegGetDWORD(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"MaxMonitorDimension", v97) < 0
      || v96 > v97[0] )
    {
      SHRegSetDWORD(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"MaxMonitorDimension", v96);
      *v2 = 1;
    }
  }
  if ( v6 >= 0 )
  {
    v68 = *(_QWORD *)this ? **(_DWORD **)this : 0;
    v69 = SHRegSetDWORD(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"TranscodedImageCount", v68);
    if ( v69 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x15A9,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v69);
  }
  for ( m = 0; ; ++m )
  {
    v71 = *(struct _DPA **)this;
    v72 = *(_QWORD *)this ? *(_DWORD *)v71 : 0;
    if ( m >= v72 )
      break;
    Ptr = (CTranscodedImage *)DPA_GetPtr(v71, m);
    CTranscodedImage::RemoveInvalidSurfaces(Ptr);
  }
  return (unsigned int)v6;
}
