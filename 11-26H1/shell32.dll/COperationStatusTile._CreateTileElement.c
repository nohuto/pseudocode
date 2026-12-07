/*
 * XREFs of ?_CreateTileElement@COperationStatusTile@@AEAAJKKPEAVElement@DirectUI@@@Z
 * Callers:
 *     ?_Initialize@COperationStatusTile@@AEAAJKKPEAVElement@DirectUI@@PEAVCAnimationCoordinator@CopyTileAnimationUtils@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_56369454@@@details@wil@@QEAA_NXZ
 *     ?_CreateProgressTimer@COperationStatusTile@@AEAAJPEAVOperationTileElement@@@Z
 *     ?_CreateRateChart@COperationStatusTile@@AEAAJKPEAVOperationTileElement@@@Z
 *     ?s_CreateInstance@OperationTileElement@@SAJAEBVCDUIResourceManager@@PEAVElement@DirectUI@@PEAKPEAPEAV34@@Z
 *     ?SetWidthChildElements@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@H@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     memset_0
 *     MicrosoftTelemetryAssertTriggeredNoArgs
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
  CopyTileAnimationUtils *Descendent; // rsi
  int SystemMetricsForDpi; // ebx
  float Width; // xmm6_4
  unsigned int v16; // edi
  struct OperationTileElement *Int; // r12
  __int64 v18; // rbx
  unsigned __int16 v19; // ax
  __int64 v20; // rax
  struct OperationTileElement *v22; // [rsp+28h] [rbp-E0h] BYREF
  unsigned int v23[2]; // [rsp+30h] [rbp-D8h]
  struct DirectUI::Element *v24; // [rsp+38h] [rbp-D0h]
  unsigned int v25; // [rsp+40h] [rbp-C8h] BYREF
  unsigned __int16 v26[264]; // [rsp+48h] [rbp-C0h] BYREF

  v23[0] = a2;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_56369454>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_56369454>::GetImpl'::`2'::impl)
    && !a4 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgs();
  }
  v22 = 0LL;
  RateChart = OperationTileElement::s_CreateInstance(v8, v7, v9, &v22);
  if ( RateChart >= 0 )
  {
    memset_0(v26, 0, 0x208uLL);
    RateChart = StringCchPrintfW(v26, 0x104uLL, L"eltTile%u", a3);
    v11 = v22;
    if ( RateChart >= 0 )
    {
      RateChart = DirectUI::Element::SetID((__int64)v22, (__int64)v26);
      if ( RateChart >= 0 )
      {
        v24 = a4;
        v25 = 0;
        DirectUI::Element::StartDefer((__int64)a4, (__int64)&v25);
        RateChart = DirectUI::Element::Add((__int64)a4, (__int64)v11);
        if ( RateChart >= 0 )
        {
          v12 = StrToID((__int64)L"eltTileContents");
          Descendent = (CopyTileAnimationUtils *)DirectUI::Element::FindDescendent((__int64)v11, v12);
          SystemMetricsForDpi = GetSystemMetricsForDpi(2, 0x60u);
          Width = (float)(int)DirectUI::Element::GetWidth((__int64)a4);
          v16 = (int)(float)(Width / DirectUI::Element::GetElementScaleFactor(a4)) - SystemMetricsForDpi;
          Int = (struct OperationTileElement *)DirectUI::Value::CreateInt(v16, 1LL);
          v22 = Int;
          DirectUI::Element::SetValue((__int64)Descendent, (__int64)DirectUI::Element::WidthProp, 1LL, (__int64)Int);
          CopyTileAnimationUtils::SetWidthChildElements(Descendent, (struct DirectUI::Element *)v16);
          RateChart = COperationStatusTile::_CreateRateChart(this, v23[0], v11);
          if ( RateChart >= 0 )
          {
            RateChart = COperationStatusTile::_CreateProgressTimer(
                          (struct COperationStatusTileProgressTimer **)this,
                          v11);
            if ( RateChart >= 0 )
            {
              DirectUI::Element::AddListener(
                (__int64)v11,
                ((unsigned __int64)this + 48) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
              *((_QWORD *)this + 19) = v11;
              v18 = (__int64)v11;
              v11 = 0LL;
              *((_DWORD *)this + 131) = a3;
              v19 = StrToID((__int64)L"eltPauseButton");
              v20 = DirectUI::Element::FindDescendent(v18, v19);
              if ( (*((_BYTE *)this + 168) & 2) != 0 )
              {
                if ( v20 )
                {
                  DirectUI::Element::SetVisible(v20, 0LL);
                }
              }
            }
          }
          if ( Int )
          {
            DirectUI::Value::Release((__int64)Int);
          }
        }
        if ( v25 )
        {
          DirectUI::Element::EndDefer((__int64)v24, v25);
        }
      }
    }
    if ( v11 )
    {
      DirectUI::Element::Destroy((__int64)v11, 0LL);
    }
  }
  return (unsigned int)RateChart;
}
