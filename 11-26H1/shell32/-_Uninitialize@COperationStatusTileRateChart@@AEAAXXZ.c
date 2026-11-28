/*
 * XREFs of ?_Uninitialize@COperationStatusTileRateChart@@AEAAXXZ @ 0x1801B46F8
 * Callers:
 *     ??1COperationStatusTileRateChart@@QEAA@XZ @ 0x1803F22D4 (--1COperationStatusTileRateChart@@QEAA@XZ.c)
 * Callees:
 *     ?_TryStopRefreshing@COperationStatusTileRateChart@@AEAA_NXZ @ 0x18015EB50 (-_TryStopRefreshing@COperationStatusTileRateChart@@AEAA_NXZ.c)
 *     ??_GCFilterSmoother@@QEAAPEAXI@Z @ 0x1801A5BD8 (--_GCFilterSmoother@@QEAAPEAXI@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@details@wil@@QEAA_NXZ @ 0x180242E34 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperation_ea_180242E34.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_GSimpleTimer@DirectUI@@QEAAPEAXI@Z @ 0x1803F2A1C (--_GSimpleTimer@DirectUI@@QEAAPEAXI@Z.c)
 */

void __fastcall COperationStatusTileRateChart::_Uninitialize(COperationStatusTileRateChart *this, unsigned int a2)
{
  DirectUI::SimpleTimer *v3; // rcx
  void *v4; // rcx
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rcx
  void *v8; // rcx
  void *v9; // rcx
  void *v10; // rcx
  void *v11; // rcx
  void *v12; // rcx
  CFilterSmoother *v13; // rcx
  void *v14; // rcx

  if ( *((_QWORD *)this + 258) )
    COperationStatusTileRateChart::_TryStopRefreshing(this);
  v3 = (DirectUI::SimpleTimer *)*((_QWORD *)this + 258);
  if ( v3 )
    DirectUI::SimpleTimer::`scalar deleting destructor'(v3, a2);
  v4 = (void *)*((_QWORD *)this + 5);
  *((_QWORD *)this + 258) = 0LL;
  if ( v4 )
  {
    DeleteObject(v4);
    *((_QWORD *)this + 5) = 0LL;
  }
  v5 = *((_QWORD *)this + 22);
  if ( v5 )
  {
    CvCloseDataSource(v5);
    *((_QWORD *)this + 22) = 0LL;
  }
  v6 = *((_QWORD *)this + 23);
  if ( v6 )
  {
    CvCloseDataSource(v6);
    *((_QWORD *)this + 23) = 0LL;
  }
  v7 = *((_QWORD *)this + 24);
  if ( v7 )
  {
    CvCloseDataSource(v7);
    *((_QWORD *)this + 24) = 0LL;
  }
  v8 = (void *)*((_QWORD *)this + 183);
  if ( v8 )
    CloseThemeData(v8);
  v9 = (void *)*((_QWORD *)this + 184);
  if ( v9 )
    CloseThemeData(v9);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::GetImpl'::`2'::impl) )
  {
    v10 = (void *)*((_QWORD *)this + 185);
    if ( v10 )
      CloseThemeData(v10);
  }
  v11 = (void *)*((_QWORD *)this + 266);
  if ( v11 )
  {
    operator delete(v11, (const struct std::nothrow_t *)0x68);
    *((_QWORD *)this + 266) = 0LL;
  }
  v12 = (void *)*((_QWORD *)this + 267);
  if ( v12 )
  {
    operator delete(v12, (const struct std::nothrow_t *)0x68);
    *((_QWORD *)this + 267) = 0LL;
  }
  v13 = (CFilterSmoother *)*((_QWORD *)this + 269);
  if ( v13 )
  {
    CFilterSmoother::`scalar deleting destructor'(v13);
    *((_QWORD *)this + 269) = 0LL;
  }
  v14 = (void *)*((_QWORD *)this + 270);
  if ( v14 )
  {
    operator delete(v14, (const struct std::nothrow_t *)0x68);
    *((_QWORD *)this + 270) = 0LL;
  }
  COperationStatusTileRateChart::_DeleteChartSnapshot(this);
}
