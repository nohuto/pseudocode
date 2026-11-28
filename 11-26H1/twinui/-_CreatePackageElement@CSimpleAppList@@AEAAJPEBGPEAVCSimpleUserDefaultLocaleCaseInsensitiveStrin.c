/*
 * XREFs of ?_CreatePackageElement@CSimpleAppList@@AEAAJPEBGPEAVCSimpleUserDefaultLocaleCaseInsensitiveStringArray@@PEAPEAVElement@DirectUI@@@Z @ 0x180253CB8
 * Callers:
 *     ?WndProc@CSimpleAppList@@QEAA_NI_K_J@Z @ 0x1802537CC (-WndProc@CSimpleAppList@@QEAA_NI_K_J@Z.c)
 * Callees:
 *     ?DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANCE__@@@Z @ 0x1800AED08 (-DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANC.c)
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x1801045FC (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 *     _Init_thread_footer @ 0x18010837C (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1801083E4 (_Init_thread_header.c)
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x180250918 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ?ConvertWICBitmapToHBITMAP@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@Z @ 0x180253070 (-ConvertWICBitmapToHBITMAP@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@.c)
 *     ?LoadImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHINSTANCE__@@PEBGW4LOAD_IMAGE_WITH_WIC_OPTION@@PEAPEAUIWICBitmapSource@@@Z @ 0x180377D94 (-LoadImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHINSTANCE__@@PEBGW4LOAD_IMAGE_WITH_WIC_OPTION@.c)
 *     ?DUI_SafeDestroyElement@@YAXPEAPEAVElement@DirectUI@@@Z @ 0x180378BC8 (-DUI_SafeDestroyElement@@YAXPEAPEAVElement@DirectUI@@@Z.c)
 *     ?DUI_SetDescendentElementBitmap@@YAJPEAVElement@DirectUI@@PEBGPEAUHBITMAP__@@EIW4ImageRtlMode@@@Z @ 0x180378C30 (-DUI_SetDescendentElementBitmap@@YAJPEAVElement@DirectUI@@PEBGPEAUHBITMAP__@@EIW4ImageRtlMode@@@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSimpleAppList::_CreatePackageElement(
        CSimpleAppList *this,
        const unsigned __int16 *a2,
        struct CSimpleUserDefaultLocaleCaseInsensitiveStringArray *a3,
        struct DirectUI::Element **a4)
{
  DirectUI::DUIXmlParser *ParserForThread; // rax
  int Instance; // ebx
  __int64 v9; // rdi
  __int64 v10; // r9
  __int64 v11; // rdi
  DirectUI::DUIXmlParser *v12; // rax
  struct IWICBitmapSource **ppv; // [rsp+20h] [rbp-20h]
  struct IWICImagingFactory *v15; // [rsp+30h] [rbp-10h] BYREF
  struct IWICBitmapSource *v16; // [rsp+38h] [rbp-8h] BYREF
  struct DirectUI::Element *v17; // [rsp+70h] [rbp+30h] BYREF
  HGDIOBJ ho; // [rsp+88h] [rbp+48h] BYREF

  *a4 = 0LL;
  v17 = 0LL;
  ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)g_resmgrLockScreenFlyoutDUI);
  Instance = DirectUI::DUIXmlParser::CreateElement(ParserForThread, L"LockScreenPackage", 0LL, 0LL, 0LL, &v17);
  if ( Instance >= 0 )
  {
    Instance = DirectUI::Element::SetAccName(v17, a2);
    if ( Instance >= 0 )
    {
      if ( dword_1804E1200 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                       + 4LL) )
      {
        Init_thread_header(&dword_1804E1200);
        if ( dword_1804E1200 == -1 )
        {
          dword_1804E1204 = CLauncherSettings::GetScaleFactorForPart();
          Init_thread_footer(&dword_1804E1200);
        }
      }
      v9 = 10410LL;
      if ( dword_1804E1204 == 140 )
      {
        v9 = 10411LL;
      }
      else if ( dword_1804E1204 == 180 )
      {
        v9 = 10412LL;
      }
      v15 = 0LL;
      Instance = CoCreateInstance(
                   &CLSID_WICImagingFactory2,
                   0LL,
                   1u,
                   &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                   (LPVOID *)&v15);
      if ( Instance >= 0 )
      {
        ppv = &v16;
        v16 = 0LL;
        Instance = LoadImageWithWIC(v15, &_ImageBase, v9);
        if ( Instance >= 0 )
        {
          ho = 0LL;
          Instance = ConvertWICBitmapToHBITMAP(v15, v16, (HBITMAP *)&ho);
          if ( Instance >= 0 )
          {
            LOBYTE(v10) = 2;
            LODWORD(ppv) = -1;
            Instance = DUI_SetDescendentElementBitmap(v17, L"LockScreenPackageImage", ho, v10, ppv);
            DeleteObject(ho);
          }
          ((void (__fastcall *)(struct IWICBitmapSource *))v16->lpVtbl->Release)(v16);
        }
        ((void (__fastcall *)(struct IWICImagingFactory *))v15->lpVtbl->Release)(v15);
        if ( Instance >= 0 )
        {
          v11 = 0LL;
          while ( (unsigned __int64)(unsigned int)v11 < *((_QWORD *)a3 + 1) )
          {
            ho = 0LL;
            v12 = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)g_resmgrLockScreenFlyoutDUI);
            Instance = DirectUI::DUIXmlParser::CreateElement(
                         v12,
                         L"LockScreenPackageApp",
                         0LL,
                         0LL,
                         0LL,
                         (struct DirectUI::Element **)&ho);
            if ( Instance >= 0 )
            {
              Instance = DUI_SetElementStringProperty(
                           (struct DirectUI::Element *)ho,
                           DirectUI::Element::ContentProp,
                           *(const unsigned __int16 **)(*(_QWORD *)a3 + 8 * v11),
                           (unsigned __int64)&_ImageBase);
              if ( Instance >= 0 )
              {
                Instance = DirectUI::Element::Add(v17, (struct DirectUI::Element *)ho);
                if ( Instance >= 0 )
                  ho = 0LL;
              }
              DUI_SafeDestroyElement((struct DirectUI::Element **)&ho);
            }
            v11 = (unsigned int)(v11 + 1);
            if ( Instance < 0 )
              goto LABEL_26;
          }
          *a4 = v17;
          v17 = 0LL;
        }
      }
    }
LABEL_26:
    DUI_SafeDestroyElement(&v17);
  }
  return (unsigned int)Instance;
}
