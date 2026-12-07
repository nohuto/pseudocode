/*
 * XREFs of ?_Uninitialize@COperationStatusTileRateChart@@AEAAXXZ
 * Callers:
 *     ??1COperationStatusTileRateChart@@QEAA@XZ
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??_GCFilterSmoother@@QEAAPEAXI@Z
 *     ??_GSimpleTimer@DirectUI@@QEAAPEAXI@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@details@wil@@QEAA_NXZ
 *     ?_DeleteChartSnapshot@COperationStatusTileRateChart@@AEAAXXZ
 *     ?_TryStopRefreshing@COperationStatusTileRateChart@@AEAA_NXZ
 */

void __fastcall COperationStatusTileRateChart::_Uninitialize(COperationStatusTileRateChart *this)
{
  DirectUI::SimpleTimer *v2; // rcx
  void *v3; // rcx
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rcx
  void *v7; // rcx
  void *v8; // rcx
  void *v9; // rcx
  void *v10; // rcx
  void *v11; // rcx
  CFilterSmoother *v12; // rcx
  void *v13; // rcx

  if ( *((_QWORD *)this + 258) )
  {
    COperationStatusTileRateChart::_TryStopRefreshing(this);
  }
  v2 = (DirectUI::SimpleTimer *)*((_QWORD *)this + 258);
  if ( v2 )
  {
    DirectUI::SimpleTimer::`scalar deleting destructor'(v2);
  }
  v3 = (void *)*((_QWORD *)this + 5);
  *((_QWORD *)this + 258) = 0LL;
  if ( v3 )
  {
    DeleteObject(v3);
    *((_QWORD *)this + 5) = 0LL;
  }
  v4 = *((_QWORD *)this + 22);
  if ( v4 )
  {
    CvCloseDataSource(v4);
    *((_QWORD *)this + 22) = 0LL;
  }
  v5 = *((_QWORD *)this + 23);
  if ( v5 )
  {
    CvCloseDataSource(v5);
    *((_QWORD *)this + 23) = 0LL;
  }
  v6 = *((_QWORD *)this + 24);
  if ( v6 )
  {
    CvCloseDataSource(v6);
    *((_QWORD *)this + 24) = 0LL;
  }
  v7 = (void *)*((_QWORD *)this + 183);
  if ( v7 )
  {
    CloseThemeData(v7);
  }
  v8 = (void *)*((_QWORD *)this + 184);
  if ( v8 )
  {
    CloseThemeData(v8);
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::GetImpl'::`2'::impl) )
  {
    v9 = (void *)*((_QWORD *)this + 185);
    if ( v9 )
    {
      CloseThemeData(v9);
    }
  }
  v10 = (void *)*((_QWORD *)this + 266);
  if ( v10 )
  {
    operator delete(v10, (const struct std::nothrow_t *)0x68);
    *((_QWORD *)this + 266) = 0LL;
  }
  v11 = (void *)*((_QWORD *)this + 267);
  if ( v11 )
  {
    operator delete(v11, (const struct std::nothrow_t *)0x68);
    *((_QWORD *)this + 267) = 0LL;
  }
  v12 = (CFilterSmoother *)*((_QWORD *)this + 269);
  if ( v12 )
  {
    CFilterSmoother::`scalar deleting destructor'(v12);
    *((_QWORD *)this + 269) = 0LL;
  }
  v13 = (void *)*((_QWORD *)this + 270);
  if ( v13 )
  {
    operator delete(v13, (const struct std::nothrow_t *)0x68);
    *((_QWORD *)this + 270) = 0LL;
  }
  COperationStatusTileRateChart::_DeleteChartSnapshot(this);
}
