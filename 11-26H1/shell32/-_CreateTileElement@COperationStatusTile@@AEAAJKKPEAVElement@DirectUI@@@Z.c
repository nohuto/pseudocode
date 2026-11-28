/*
 * XREFs of ?_CreateTileElement@COperationStatusTile@@AEAAJKKPEAVElement@DirectUI@@@Z @ 0x1801C8BA0
 * Callers:
 *     ?_Initialize@COperationStatusTile@@AEAAJKKPEAVElement@DirectUI@@PEAVCAnimationCoordinator@CopyTileAnimationUtils@@@Z @ 0x1803FA6B4 (-_Initialize@COperationStatusTile@@AEAAJKKPEAVElement@DirectUI@@PEAVCAnimationCoordinator@CopyTi.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SetWidthChildElements@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@H@Z @ 0x1801C8E78 (-SetWidthChildElements@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@H@Z.c)
 *     ?_CreateRateChart@COperationStatusTile@@AEAAJKPEAVOperationTileElement@@@Z @ 0x1801C8FA0 (-_CreateRateChart@COperationStatusTile@@AEAAJKPEAVOperationTileElement@@@Z.c)
 *     ?s_CreateInstance@OperationTileElement@@SAJAEBVCDUIResourceManager@@PEAVElement@DirectUI@@PEAKPEAPEAV34@@Z @ 0x180226604 (-s_CreateInstance@OperationTileElement@@SAJAEBVCDUIResourceManager@@PEAVElement@DirectUI@@PEAKPE.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x18023068C (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_56369454@@@details@wil@@QEAA_NXZ @ 0x1802449C4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_56369454@@@details@wil@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?_CreateProgressTimer@COperationStatusTile@@AEAAJPEAVOperationTileElement@@@Z @ 0x1803F93E4 (-_CreateProgressTimer@COperationStatusTile@@AEAAJPEAVOperationTileElement@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall COperationStatusTile::_CreateTileElement(
        COperationStatusTile *this,
        unsigned int a2,
        unsigned int a3,
        struct DirectUI::Element *a4)
{
  struct DirectUI::Element *v7; // rdx
  const struct CDUIResourceManager *v8; // rcx
  unsigned int *v9; // r8
  int RateChart; // edi
  struct OperationTileElement *v11; // r14
  unsigned __int16 v12; // ax
  DirectUI::Element *Descendent; // rsi
  int SystemMetricsForDpi; // ebx
  float Width; // xmm6_4
  unsigned int v16; // edi
  struct OperationTileElement *Int; // r12
  int v18; // r8d
  DirectUI::Element *v19; // rbx
  unsigned __int16 v20; // ax
  DirectUI::Element *v21; // rax
  struct OperationTileElement *v23; // [rsp+28h] [rbp-E0h] BYREF
  unsigned int v24[2]; // [rsp+30h] [rbp-D8h]
  DirectUI::Element *v25; // [rsp+38h] [rbp-D0h]
  unsigned int v26; // [rsp+40h] [rbp-C8h] BYREF
  unsigned __int16 v27[264]; // [rsp+48h] [rbp-C0h] BYREF

  v24[0] = a2;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_56369454>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_56369454>::GetImpl'::`2'::impl)
    && !a4 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgs(v8);
  }
  v23 = 0LL;
  RateChart = OperationTileElement::s_CreateInstance(v8, v7, v9, &v23);
  if ( RateChart >= 0 )
  {
    memset_0(v27, 0, 0x208uLL);
    RateChart = StringCchPrintfW(v27, 0x104uLL, L"eltTile%u", a3);
    v11 = v23;
    if ( RateChart >= 0 )
    {
      RateChart = DirectUI::Element::SetID(v23, v27);
      if ( RateChart >= 0 )
      {
        v25 = a4;
        v26 = 0;
        DirectUI::Element::StartDefer(a4, &v26);
        RateChart = DirectUI::Element::Add(a4, v11);
        if ( RateChart >= 0 )
        {
          v12 = StrToID(L"eltTileContents");
          Descendent = DirectUI::Element::FindDescendent(v11, v12);
          SystemMetricsForDpi = GetSystemMetricsForDpi(2, 0x60u);
          Width = (float)(int)DirectUI::Element::GetWidth(a4);
          v16 = (int)(float)(Width / DirectUI::Element::GetElementScaleFactor(a4)) - SystemMetricsForDpi;
          Int = (struct OperationTileElement *)DirectUI::Value::CreateInt(v16, 1LL);
          v23 = Int;
          DirectUI::Element::SetValue(
            Descendent,
            (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::WidthProp,
            1,
            Int);
          CopyTileAnimationUtils::SetWidthChildElements(Descendent, (struct DirectUI::Element *)v16, v18);
          RateChart = COperationStatusTile::_CreateRateChart(this, v24[0], v11);
          if ( RateChart >= 0 )
          {
            RateChart = COperationStatusTile::_CreateProgressTimer(this, v11);
            if ( RateChart >= 0 )
            {
              DirectUI::Element::AddListener(
                v11,
                (struct DirectUI::IElementListener *)(((unsigned __int64)this + 48) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
              *((_QWORD *)this + 19) = v11;
              v19 = v11;
              v11 = 0LL;
              *((_DWORD *)this + 131) = a3;
              v20 = StrToID(L"eltPauseButton");
              v21 = DirectUI::Element::FindDescendent(v19, v20);
              if ( (*((_BYTE *)this + 168) & 2) != 0 )
              {
                if ( v21 )
                  DirectUI::Element::SetVisible(v21, 0);
              }
            }
          }
          if ( Int )
            DirectUI::Value::Release(Int);
        }
        if ( v26 )
          DirectUI::Element::EndDefer(v25, v26);
      }
    }
    if ( v11 )
      DirectUI::Element::Destroy(v11, 0);
  }
  return (unsigned int)RateChart;
}
