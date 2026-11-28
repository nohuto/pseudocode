/*
 * XREFs of ?_InitializeProgressSmoother@COperationStatusTile@@AEAAJXZ @ 0x18033D3A8
 * Callers:
 *     ?s_CreateInstance@COperationStatusTile@@SAJPEAVElement@DirectUI@@PEAUHWND__@@KKKPEAUIOperationDataReader@@PEAVCTileNotificationsBase@@PEAVCAnimationCoordinator@CopyTileAnimationUtils@@1AEBU_GUID@@PEAPEAX@Z @ 0x180344E24 (-s_CreateInstance@COperationStatusTile@@SAJPEAVElement@DirectUI@@PEAUHWND__@@KKKPEAUIOperationDa.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$element_cast@VCChartView@@@@YAPEAVCChartView@@PEAVElement@DirectUI@@@Z @ 0x18032EF14 (--$element_cast@VCChartView@@@@YAPEAVCChartView@@PEAVElement@DirectUI@@@Z.c)
 *     ?GetNext@CPhysicsSmoother@@QEAANN@Z @ 0x180457414 (-GetNext@CPhysicsSmoother@@QEAANN@Z.c)
 *     ?SetScale@CPhysicsSmoother@@QEAAJNNII@Z @ 0x180457490 (-SetScale@CPhysicsSmoother@@QEAAJNNII@Z.c)
 *     ?s_CreateInstance@CPhysicsSmoother@@SAJNNNPEAPEAV1@@Z @ 0x18045770C (-s_CreateInstance@CPhysicsSmoother@@SAJNNNPEAPEAV1@@Z.c)
 */

__int64 __fastcall COperationStatusTile::_InitializeProgressSmoother(struct CPhysicsSmoother **this)
{
  CPhysicsSmoother **v1; // rbx
  __int64 v3; // rdx
  int Instance; // edi
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v7; // rax
  unsigned int v8; // eax
  unsigned int v9; // r9d
  int v10; // eax
  CPhysicsSmoother *v11; // rcx

  v1 = this + 68;
  Instance = CPhysicsSmoother::s_CreateInstance(100.0, 15.0, 100.0, this + 68);
  if ( Instance >= 0 )
  {
    v5 = StrToID(L"eltRateChart", v3);
    Descendent = DirectUI::Element::FindDescendent(this[19], v5);
    v7 = (DirectUI::Element *)element_cast<CChartView>((__int64)Descendent);
    DirectUI::Element::GetWidth(v7);
    v10 = CPhysicsSmoother::SetScale(*v1, 0.0, 1000.0, v9, v8);
    v11 = *v1;
    Instance = v10;
    if ( v10 < 0 )
    {
      CZeroInitNew::operator delete(v11);
      *v1 = 0LL;
    }
    else
    {
      CPhysicsSmoother::GetNext(v11, 0.0);
    }
  }
  return (unsigned int)Instance;
}
