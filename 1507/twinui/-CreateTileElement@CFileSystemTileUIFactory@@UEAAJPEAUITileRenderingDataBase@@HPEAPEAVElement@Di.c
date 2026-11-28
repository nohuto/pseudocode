/*
 * XREFs of ?CreateTileElement@CFileSystemTileUIFactory@@UEAAJPEAUITileRenderingDataBase@@HPEAPEAVElement@DirectUI@@@Z @ 0x18034B310
 * Callers:
 *     <none>
 * Callees:
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18005BE48 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x18005DC44 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@KKPEAPEAV12@@Z @ 0x1800C7B48 (-CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@KKPEAPEAV12@@Z.c)
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x18010F80C (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x18010F830 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 *     ?Assign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z @ 0x1801104EC (-Assign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$element_interface_cast@UIBaseTileElement@@@@YAPEAUIBaseTileElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBC80 (--$element_interface_cast@UIBaseTileElement@@@@YAPEAUIBaseTileElement@@PEAVElement@DirectUI@@@Z.c)
 *     ??$ElementCast@VCFileSystemElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCFileSystemElement@@@Z @ 0x18034B1D4 (--$ElementCast@VCFileSystemElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCFileSystemElement@@@Z.c)
 *     ?UpdateTileElement@CFileSystemTileUIFactory@@UEAAJPEAUITileRenderingDataBase@@HPEAVElement@DirectUI@@PEAPEAV34@@Z @ 0x18034B700 (-UpdateTileElement@CFileSystemTileUIFactory@@UEAAJPEAUITileRenderingDataBase@@HPEAVElement@Direc.c)
 *     ?_EnsureQueryParser@CFileSystemTileUIFactory@@AEAAJXZ @ 0x18034B788 (-_EnsureQueryParser@CFileSystemTileUIFactory@@AEAAJXZ.c)
 *     ?_GetTileInformation@CFileSystemTileUIFactory@@AEAAJW4TILE_LAYOUT_SIZE@@PEAUITileRenderingDataBase@@PEAPEBGPEA_NPEAW4FILE_REVEAL_MODE@@@Z @ 0x18034B7CC (-_GetTileInformation@CFileSystemTileUIFactory@@AEAAJW4TILE_LAYOUT_SIZE@@PEAUITileRenderingDataBa.c)
 *     ?SetNewTheme@CFileSystemElement@@QEAAXW4PICKER_COLOR_THEME@@@Z @ 0x180366BA0 (-SetNewTheme@CFileSystemElement@@QEAAXW4PICKER_COLOR_THEME@@@Z.c)
 *     ?SetSelectionRevealElement@CFileSystemElement@@UEAAXPEAV?$CSafeElementPtr@VElement@DirectUI@@@@@Z @ 0x180366FC0 (-SetSelectionRevealElement@CFileSystemElement@@UEAAXPEAV-$CSafeElementPtr@VElement@DirectUI@@@@@.c)
 *     ?SetTaskScheduler@CFileSystemElement@@QEAAJPEAUIShellTaskScheduler@@@Z @ 0x1803671B8 (-SetTaskScheduler@CFileSystemElement@@QEAAJPEAUIShellTaskScheduler@@@Z.c)
 *     ?SetViewMode@CFileSystemElement@@QEAAXW4TOUCHVIEW_VIEW_MODE@@@Z @ 0x1803672E0 (-SetViewMode@CFileSystemElement@@QEAAXW4TOUCHVIEW_VIEW_MODE@@@Z.c)
 *     ?_InitializePaintState@CFileSystemElement@@IEAAXXZ @ 0x1803682C4 (-_InitializePaintState@CFileSystemElement@@IEAAXXZ.c)
 *     ?GetItemImageRendererFlagsForTouchViewMode@@YA?AW4ITEM_IMAGE_RENDERER_FLAGS@@W4TOUCHVIEW_VIEW_MODE@@@Z @ 0x180513704 (-GetItemImageRendererFlagsForTouchViewMode@@YA-AW4ITEM_IMAGE_RENDERER_FLAGS@@W4TOUCHVIEW_VIEW_MO.c)
 *     ?ReloadParser@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x18051436C (-ReloadParser@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z.c)
 */

__int64 __fastcall CFileSystemTileUIFactory::CreateTileElement(
        CFileSystemTileUIFactory *this,
        struct ITileRenderingDataBase *a2,
        __int64 a3,
        struct DirectUI::Element **a4)
{
  int Instance; // edi
  DirectUI::DUIXmlParser *ParserForThread; // rax
  __int64 v9; // rcx
  int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // r8
  enum DEVICE_SCALE_FACTOR ScaleFactorForPart; // eax
  bool v14; // zf
  DirectUI::Element *v15; // rdx
  const unsigned __int16 *v16; // rdx
  int v17; // eax
  unsigned __int16 v18; // ax
  DirectUI::Element *Descendent; // rax
  __int64 v20; // r8
  CFileSystemElement *v21; // r14
  void (__fastcall ***v22)(_QWORD); // rax
  __int64 v23; // rdi
  __int64 v24; // rdi
  int ItemImageRendererFlagsForTouchViewMode; // eax
  char v26; // bl
  float v28; // [rsp+30h] [rbp-20h] BYREF
  int v29; // [rsp+34h] [rbp-1Ch] BYREF
  unsigned int v30; // [rsp+38h] [rbp-18h] BYREF
  struct DirectUI::Element *v31; // [rsp+40h] [rbp-10h] BYREF
  CFileSystemElement *v32; // [rsp+48h] [rbp-8h] BYREF
  struct DirectUI::Element *v33; // [rsp+90h] [rbp+40h] BYREF
  unsigned int v34; // [rsp+A8h] [rbp+58h] BYREF

  *a4 = 0LL;
  if ( *((_DWORD *)this + 6) == -2147024875 )
    *((_DWORD *)this + 6) = CDUIResourceManager::InitThread(
                              (__int64)g_DUIresmgrFileSystemTileUIFactory,
                              *((_DWORD *)this + 7));
  Instance = *((_DWORD *)this + 6);
  if ( Instance >= 0 )
  {
    ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)g_DUIresmgrFileSystemTileUIFactory);
    if ( !DirectUI::DUIXmlParser::GetOverrideScaleFactor(ParserForThread, &v28)
      || (v10 = (int)(float)((float)(v28 * 100.0) + 0.5),
          v10 != (unsigned int)CLauncherSettings::GetScaleFactorForPart(v9, 0)) )
    {
      ScaleFactorForPart = (unsigned int)CLauncherSettings::GetScaleFactorForPart(v9, 0);
      Instance = CDUIResourceManager::ReloadParser(
                   (CDUIResourceManager *)g_DUIresmgrFileSystemTileUIFactory,
                   ScaleFactorForPart,
                   &v33);
    }
    if ( Instance >= 0 )
    {
      if ( !*((_QWORD *)this + 7) )
        Instance = shell::TaskScheduler::CreateInstance(&GUID_NULL, v11, v12, (struct TaskScheduler **)this + 7);
      if ( Instance >= 0 )
      {
        if ( *((_QWORD *)this + 10) )
        {
LABEL_21:
          Instance = (*(__int64 (__fastcall **)(struct ITileRenderingDataBase *, unsigned int *))(*(_QWORD *)a2 + 48LL))(
                       a2,
                       &v34);
          if ( Instance >= 0 )
          {
            Instance = CFileSystemTileUIFactory::_GetTileInformation(this, v34, v20, &v32, &v33, &v29);
            if ( Instance >= 0 )
            {
              Instance = CDUIResourceManager::CreateElement(
                           (CDUIResourceManager *)g_DUIresmgrFileSystemTileUIFactory,
                           (const unsigned __int16 *)v32,
                           0LL,
                           0LL,
                           &v30,
                           &v31);
              if ( Instance >= 0 )
              {
                Instance = ElementCast<CFileSystemElement>((__int64)v31, &v32);
                if ( Instance >= 0 )
                {
                  v21 = v32;
                  CFileSystemElement::SetViewMode(v32, *((unsigned int *)this + 10));
                  v22 = (void (__fastcall ***)(_QWORD))element_interface_cast<IBaseTileElement>((__int64)v31);
                  (**v22)(v22);
                  Instance = CFileSystemTileUIFactory::_EnsureQueryParser(this);
                  if ( Instance >= 0 )
                  {
                    *((_DWORD *)v21 + 224) = v29;
                    v23 = *((_QWORD *)this + 8);
                    if ( *((_QWORD *)v21 + 95) != v23 )
                    {
                      if ( v23 )
                        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v23 + 8LL))(*((_QWORD *)this + 8));
                      v32 = (CFileSystemElement *)*((_QWORD *)v21 + 95);
                      *((_QWORD *)v21 + 95) = v23;
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
                    }
                    *((_QWORD *)v21 + 106) = (char *)this + 88;
                    v24 = *((_QWORD *)this + 6);
                    if ( *((_QWORD *)v21 + 97) != v24 )
                    {
                      if ( v24 )
                        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v24 + 8LL))(*((_QWORD *)this + 6));
                      v32 = (CFileSystemElement *)*((_QWORD *)v21 + 97);
                      *((_QWORD *)v21 + 97) = v24;
                      Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v32);
                    }
                    Instance = CFileSystemElement::SetTaskScheduler(
                                 v21,
                                 *(struct IShellTaskScheduler **)(*((_QWORD *)this + 7) + 16LL));
                    if ( Instance >= 0 )
                    {
                      ItemImageRendererFlagsForTouchViewMode = GetItemImageRendererFlagsForTouchViewMode(*((unsigned int *)this + 10));
                      if ( v34 )
                      {
                        v26 = (char)v33;
                      }
                      else
                      {
                        v26 = (char)v33;
                        if ( (*((_BYTE *)this + 44) & 4) != 0 )
                          v26 = 0;
                      }
                      if ( (*((_BYTE *)this + 44) & 0x20) != 0 )
                        ItemImageRendererFlagsForTouchViewMode |= 0x20u;
                      *((_DWORD *)v21 + 218) = ItemImageRendererFlagsForTouchViewMode;
                      CFileSystemElement::_InitializePaintState(v21);
                      CFileSystemElement::SetNewTheme(v21, *((unsigned int *)this + 23));
                      if ( v26 )
                        CFileSystemElement::SetSelectionRevealElement((char *)v21 + 392, (char *)this + 72);
                      Instance = CFileSystemTileUIFactory::UpdateTileElement(this, a2, 0, v31, &v33);
                    }
                  }
                }
                DirectUI::Element::EndDefer(v31, v30);
                if ( Instance < 0 )
                  DirectUI::Element::Destroy(v31, 0);
                else
                  *a4 = v31;
              }
            }
          }
          return (unsigned int)Instance;
        }
        v14 = *((_DWORD *)this + 10) == 1;
        v15 = 0LL;
        v33 = 0LL;
        if ( v14 )
        {
          v16 = L"RevealedCheckmarkPhoto";
        }
        else
        {
          if ( *((_DWORD *)this + 10) != 2 )
          {
LABEL_17:
            if ( Instance < 0 )
              return (unsigned int)Instance;
            if ( v15 )
            {
              CSafeElementPtr<DirectUI::Element>::Assign((__int64)this + 72, v15);
              v18 = StrToID(L"RevealedCheckmarkGlyph");
              Descendent = DirectUI::Element::FindDescendent(v33, v18);
              if ( Descendent )
                DirectUI::Element::SetContentString(Descendent, word_18068B584);
            }
            goto LABEL_21;
          }
          v16 = L"RevealedCheckmarkGeneral";
        }
        v17 = CDUIResourceManager::CreateElement(
                (CDUIResourceManager *)g_DUIresmgrFileSystemTileUIFactory,
                v16,
                0LL,
                0LL,
                0LL,
                &v33);
        v15 = v33;
        Instance = v17;
        goto LABEL_17;
      }
    }
  }
  return (unsigned int)Instance;
}
