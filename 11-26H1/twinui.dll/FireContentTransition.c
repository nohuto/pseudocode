/*
 * XREFs of ?FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z
 * Callers:
 *     ?_HideRunningShares@FlowUIBase@@MEAAXPEAVElement@DirectUI@@0@Z
 *     ?_OnEntryCountChanged@FlowUIBase@@IEAAJXZ
 *     ?_PlayToSyncUIToState@DevicesUI@@AEAAX_N@Z
 *     ?_PrintSyncUIToState@DevicesUI@@AEAAX_N@Z
 *     ?_ShowRunningShares@FlowUIBase@@MEAAXKAEBU_GUID@@@Z
 *     ?_TransitionViewTo@SharingUI@@AEAAXPEAVElement@DirectUI@@_N@Z
 *     ?_UpdateErrorDisplay@DevicesUI@@AEAAX_N@Z
 *     ?OnEvent@DeviceHierarchy@@UEAAXPEAUEvent@DirectUI@@@Z
 *     ?s_ProxyWndProc@DeviceHierarchy@@CA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??$SafeRelease@VValue@DirectUI@@@@YAXPEAPEAVValue@DirectUI@@@Z
 *     ??1DuiPVLTrigger@DirectUI@@QEAA@XZ
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 *     ?HFree@DirectUI@@YAXPEAX@Z
 *     ?Initialize@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJI_N@Z
 *     ?Insert@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAVElement@2@@Z
 *     ?Release@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAXXZ
 *     ?RelPixToPixel@DirectUI@@YAHH@Z
 *     ?TriggerContentTransition@DuiPVLTrigger@DirectUI@@QEAAJPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@2@0PEAVElement@2@UtagPOINT@@HPEAK@Z
 */

__int64 __fastcall FireContentTransition(struct DirectUI::Element *a1, struct DirectUI::Element *a2, unsigned int *a3)
{
  float v3; // xmm1_4
  int *v7; // rdi
  int *v8; // rax
  int *v9; // rbx
  int v10; // esi
  void *v11; // rdx
  void *v12; // rdx
  void *v13; // rdx
  void *v15; // rdx
  void *v16; // rdx
  __int64 v17; // r15
  int *v18; // rax
  void *v19; // rdx
  void *v20; // rdx
  unsigned int *Extent; // rax
  unsigned int *v22; // rbx
  __int64 Parent; // rax
  __int64 v24; // [rsp+40h] [rbp-38h]
  void *v25; // [rsp+48h] [rbp-30h] BYREF
  unsigned int v26; // [rsp+90h] [rbp+18h] BYREF
  __int64 v27; // [rsp+98h] [rbp+20h] BYREF

  if ( a3 )
  {
    *a3 = 0;
  }
  v7 = 0LL;
  v25 = 0LL;
  v8 = (int *)wil::details::heap_allocator::allocate(0x18uLL);
  v9 = v8;
  if ( !v8 )
  {
    v10 = -2147024882;
    goto LABEL_5;
  }
  v10 = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Initialize(
          v8,
          0,
          0);
  if ( v10 < 0 )
  {
    DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::Release(v9, v15);
    DirectUI::HFree((DirectUI *)v9, v16);
    v9 = 0LL;
    goto LABEL_5;
  }
  v17 = (__int64)v9;
  v18 = (int *)wil::details::heap_allocator::allocate(0x18uLL);
  v7 = v18;
  if ( !v18 )
  {
    v10 = -2147024882;
LABEL_14:
    v7 = 0LL;
    goto LABEL_5;
  }
  v10 = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Initialize(
          v18,
          0,
          0);
  if ( v10 < 0 )
  {
    DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::Release(v7, v19);
    DirectUI::HFree((DirectUI *)v7, v20);
    goto LABEL_14;
  }
  DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Insert(
    v9,
    *v9 & 0xFFFFFFF,
    (__int64)a1);
  DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Insert(
    v7,
    *v7 & 0xFFFFFFF,
    (__int64)a2);
  v27 = 0LL;
  Extent = (unsigned int *)DirectUI::Element::GetExtent((__int64)a1, (__int64)&v27);
  v22 = Extent;
  if ( Extent )
  {
    DirectUI::Element::SetWidth((__int64)a1, *Extent);
    DirectUI::Element::SetHeight((__int64)a1, v22[1]);
  }
  SafeRelease<DirectUI::Value>(&v27);
  DirectUI::Element::SetLayoutPos((__int64)a2, 4294967293LL);
  DirectUI::Element::RemoveLocalValue((__int64)a2, (__int64)DirectUI::Element::WidthProp);
  DirectUI::Element::RemoveLocalValue((__int64)a2, (__int64)DirectUI::Element::HeightProp);
  v24 = (unsigned int)DirectUI::RelPixToPixel((DirectUI *)0x28, v3);
  v26 = 0;
  Parent = DirectUI::Element::GetParent((__int64)a1);
  v10 = DirectUI::DuiPVLTrigger::TriggerContentTransition(&v25, v17, (__int64)v7, Parent, v24, -1, (__int64)&v26);
  v9 = (int *)v17;
  if ( v10 < 0 )
  {
LABEL_5:
    DirectUI::Element::SetLayoutPos((__int64)a2, 0xFFFFFFFFLL);
    DirectUI::Element::SetLayoutPos((__int64)a1, 4294967293LL);
    if ( !v7 )
    {
      goto LABEL_7;
    }
    goto LABEL_6;
  }
  if ( a3 )
  {
    *a3 = v26;
  }
LABEL_6:
  DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::Release(v7, v11);
  DirectUI::HFree((DirectUI *)v7, v12);
LABEL_7:
  if ( v9 )
  {
    DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::Release(v9, v11);
    DirectUI::HFree((DirectUI *)v9, v13);
  }
  DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)&v25);
  return (unsigned int)v10;
}
