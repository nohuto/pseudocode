/*
 * XREFs of ?Create@CCommandModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x180111970
 * Callers:
 *     ??$FrameModule_CreateInnerObjectImpl@VCCommandModuleInner@@$1?g_szFolderBandModuleInner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z @ 0x1801C2FE0 (--$FrameModule_CreateInnerObjectImpl@VCCommandModuleInner@@$1-g_szFolderBandModuleInner@@3QBGB@@.c)
 *     ?CreateInstance@?$ClassInfo@VCCommandModuleInner@@VCElementWithSite@@V?$StandardCreator@VCCommandModuleInner@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1803A0AB0 (-CreateInstance@-$ClassInfo@VCCommandModuleInner@@VCElementWithSite@@V-$StandardCreator@VCComman.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x18007C24C (--0CObjectWithSite@@QEAA@XZ.c)
 *     ?DUI_CreateElementFromResource@@YAJPEAUHINSTANCE__@@IPEBGPEAVElement@DirectUI@@2PEAUHWND__@@PEAKPEAPEAV23@PEAUIUnknown@@W4DUI_PARSER_LOAD_FLAGS@@@Z @ 0x1800A9014 (-DUI_CreateElementFromResource@@YAJPEAUHINSTANCE__@@IPEBGPEAVElement@DirectUI@@2PEAUHWND__@@PEAK.c)
 *     ??$FrameModule_CreateImpl@VCCommandModuleInner@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x18011246C (--$FrameModule_CreateImpl@VCCommandModuleInner@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEA.c)
 *     ?Create@OverflowLayout@DirectUI@@SAJPEAPEAVLayout@2@@Z @ 0x180112564 (-Create@OverflowLayout@DirectUI@@SAJPEAPEAVLayout@2@@Z.c)
 */

__int64 __fastcall CCommandModuleInner::Create(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element **a3)
{
  int ElementFromResource; // ebx
  CObjectWithSite *v5; // rcx
  __int64 v6; // rcx
  struct DirectUI::Layout *v7; // rdi
  __int64 v9; // [rsp+28h] [rbp-40h]
  __int64 v10; // [rsp+30h] [rbp-38h]
  struct DirectUI::Layout *v11; // [rsp+88h] [rbp+20h] BYREF

  v11 = 0LL;
  ElementFromResource = FrameModule_CreateImpl<CCommandModuleInner,0,0,1>(a1, a2, &v11);
  if ( ElementFromResource >= 0 )
  {
    v5 = (CObjectWithSite *)operator new(0x30uLL);
    if ( v5 )
    {
      CObjectWithSite::CObjectWithSite(v5);
      *(_DWORD *)(v6 + 32) = 1;
      *(_QWORD *)(v6 + 16) = &CCommandModuleSite::`vftable'{for `IServiceProvider'};
      *(_QWORD *)v6 = &CCommandModuleSite::`vftable'{for `CObjectWithSite'};
      *(_QWORD *)(v6 + 24) = &CCommandModuleSite::`vftable'{for `IOleWindow'};
      *(_QWORD *)(v6 + 40) = 0LL;
    }
    else
    {
      v6 = 0LL;
    }
    v7 = v11;
    *((_QWORD *)v11 + 36) = v6;
    if ( v6 )
    {
      ElementFromResource = DUI_CreateElementFromResource((__int64)g_hinst, 32LL, L"FolderBand", v7, 0LL, v9, v10, a3);
      if ( ElementFromResource >= 0 )
      {
        v11 = 0LL;
        ElementFromResource = DirectUI::OverflowLayout::Create(&v11);
        if ( ElementFromResource >= 0 )
        {
          ElementFromResource = DirectUI::Element::SetLayout(*a3, v11);
          if ( ElementFromResource >= 0 )
          {
            *((_QWORD *)v7 + 33) = SHCreateWorkerWindowW(CCommandModuleInner::s_WndProc, -3LL, 0LL);
            return (unsigned int)ElementFromResource;
          }
          DirectUI::Layout::Destroy(v11);
        }
        *a3 = 0LL;
      }
    }
    else
    {
      ElementFromResource = -2147024882;
    }
    DirectUI::Element::Destroy(v7, 0);
  }
  return (unsigned int)ElementFromResource;
}
