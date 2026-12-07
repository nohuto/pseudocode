/*
 * XREFs of ?_InitializeProgressSmoother@COperationStatusTile@@AEAAJXZ
 * Callers:
 *     ?s_CreateInstance@COperationStatusTile@@SAJPEAVElement@DirectUI@@PEAUHWND__@@KKKW4FILE_OPERATION_EXTENDED_FLAGS@@PEAUIOperationDataReader@@PEAVCTileNotificationsBase@@PEAVCAnimationCoordinator@CopyTileAnimationUtils@@1AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??$element_cast@VCChartView@@@@YAPEAVCChartView@@PEAVElement@DirectUI@@@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@details@wil@@QEAA_NXZ
 *     ?GetNext@CPhysicsSmoother@@QEAANN@Z
 *     ?s_CreateInstance@CPhysicsSmoother@@SAJNNNPEAPEAV1@@Z
 *     ?SetScale@CPhysicsSmoother@@QEAAJNNII@Z
 */

__int64 __fastcall COperationStatusTile::_InitializeProgressSmoother(__m128d **this)
{
  CPhysicsSmoother **v1; // rdi
  int Instance; // ebx
  __int64 v4; // rbx
  unsigned __int16 v5; // ax
  __int64 Descendent; // rax
  __int64 v7; // rsi
  __int64 v8; // rbx
  unsigned __int16 v9; // ax
  __int64 v10; // rax
  __int64 v11; // rax
  signed int Width; // eax
  __int64 v13; // r9
  int v14; // eax
  CPhysicsSmoother *v15; // rcx

  v1 = (CPhysicsSmoother **)(this + 67);
  Instance = CPhysicsSmoother::s_CreateInstance(100.0, 15.0, 100.0, this + 67);
  if ( Instance >= 0 )
  {
    v4 = (__int64)this[19];
    v5 = StrToID((__int64)L"eltRateChart");
    Descendent = DirectUI::Element::FindDescendent(v4, v5);
    v7 = element_cast<CChartView>(Descendent);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::GetImpl'::`2'::impl) )
    {
      v8 = (__int64)this[19];
      v9 = StrToID((__int64)L"eltRateChart_New");
      v10 = DirectUI::Element::FindDescendent(v8, v9);
      v11 = element_cast<CChartView>(v10);
      if ( v11 )
      {
        v7 = v11;
      }
    }
    Width = DirectUI::Element::GetWidth(v7);
    v14 = CPhysicsSmoother::SetScale(*v1, 0.0, 1000.0, v13, Width);
    v15 = *v1;
    Instance = v14;
    if ( v14 < 0 )
    {
      operator delete(v15, (const struct std::nothrow_t *)0x68);
      *v1 = 0LL;
    }
    else
    {
      CPhysicsSmoother::GetNext(v15, 0.0);
    }
  }
  return (unsigned int)Instance;
}
