/*
 * XREFs of ?FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z @ 0x1802F46D0
 * Callers:
 *     ?_HideRunningShares@FlowUIBase@@MEAAXPEAVElement@DirectUI@@0@Z @ 0x180308F30 (-_HideRunningShares@FlowUIBase@@MEAAXPEAVElement@DirectUI@@0@Z.c)
 *     ?_OnEntryCountChanged@FlowUIBase@@IEAAJXZ @ 0x18030910C (-_OnEntryCountChanged@FlowUIBase@@IEAAJXZ.c)
 *     ?_ShowRunningShares@FlowUIBase@@MEAAXKAEBU_GUID@@@Z @ 0x1803095C0 (-_ShowRunningShares@FlowUIBase@@MEAAXKAEBU_GUID@@@Z.c)
 *     ?_TransitionViewTo@SharingUI@@AEAAXPEAVElement@DirectUI@@_N@Z @ 0x1803122D4 (-_TransitionViewTo@SharingUI@@AEAAXPEAVElement@DirectUI@@_N@Z.c)
 *     ?_PlayToSyncUIToState@DevicesUI@@AEAAX_N@Z @ 0x1803B73E8 (-_PlayToSyncUIToState@DevicesUI@@AEAAX_N@Z.c)
 *     ?_PrintSyncUIToState@DevicesUI@@AEAAX_N@Z @ 0x1803B78D8 (-_PrintSyncUIToState@DevicesUI@@AEAAX_N@Z.c)
 *     ?_UpdateErrorDisplay@DevicesUI@@AEAAX_N@Z @ 0x1803B8688 (-_UpdateErrorDisplay@DevicesUI@@AEAAX_N@Z.c)
 *     ?OnEvent@DeviceHierarchy@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803B9430 (-OnEvent@DeviceHierarchy@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?s_ProxyWndProc@DeviceHierarchy@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1803BA400 (-s_ProxyWndProc@DeviceHierarchy@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18006247C (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ??1DuiPVLTrigger@DirectUI@@QEAA@XZ @ 0x1800B26A4 (--1DuiPVLTrigger@DirectUI@@QEAA@XZ.c)
 *     ?RelPixToPixel@DirectUI@@YAHH@Z @ 0x1800FDEAC (-RelPixToPixel@DirectUI@@YAHH@Z.c)
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x1800FF6C0 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     ?Initialize@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJI_N@Z @ 0x1802553BC (-Initialize@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direc.c)
 *     ?Insert@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAVElement@2@@Z @ 0x180255400 (-Insert@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@DirectUI@.c)
 *     ?Release@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAXXZ @ 0x180255960 (-Release@-$DynamicArrayBase@IV-$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAXXZ.c)
 *     ??$SafeRelease@VValue@DirectUI@@@@YAXPEAPEAVValue@DirectUI@@@Z @ 0x1802E5564 (--$SafeRelease@VValue@DirectUI@@@@YAXPEAPEAVValue@DirectUI@@@Z.c)
 *     ?TriggerContentTransition@DuiPVLTrigger@DirectUI@@QEAAJPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@2@0PEAVElement@2@UtagPOINT@@HPEAK@Z @ 0x1802E6398 (-TriggerContentTransition@DuiPVLTrigger@DirectUI@@QEAAJPEAV-$DynamicArray@PEAVElement@DirectUI@@.c)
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
  const struct tagSIZE *Extent; // rax
  const struct tagSIZE *v22; // rbx
  struct DirectUI::Element *Parent; // rax
  __int64 v24; // [rsp+40h] [rbp-38h]
  void *v25; // [rsp+48h] [rbp-30h] BYREF
  unsigned int v26; // [rsp+90h] [rbp+18h] BYREF
  struct DirectUI::Value *v27; // [rsp+98h] [rbp+20h] BYREF

  if ( a3 )
    *a3 = 0;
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
          (__int64)v8,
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
          (__int64)v18,
          0,
          0);
  if ( v10 < 0 )
  {
    DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::Release(v7, v19);
    DirectUI::HFree((DirectUI *)v7, v20);
    goto LABEL_14;
  }
  DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Insert(
    (__int64)v9,
    *v9 & 0xFFFFFFF,
    (__int64)a1);
  DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Insert(
    (__int64)v7,
    *v7 & 0xFFFFFFF,
    (__int64)a2);
  v27 = 0LL;
  Extent = DirectUI::Element::GetExtent(a1, &v27);
  v22 = Extent;
  if ( Extent )
  {
    DirectUI::Element::SetWidth(a1, Extent->cx);
    DirectUI::Element::SetHeight(a1, v22->cy);
  }
  SafeRelease<DirectUI::Value>(&v27);
  DirectUI::Element::SetLayoutPos(a2, -3);
  DirectUI::Element::RemoveLocalValue(a2, (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::WidthProp);
  DirectUI::Element::RemoveLocalValue(a2, (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::HeightProp);
  v24 = (unsigned int)DirectUI::RelPixToPixel((DirectUI *)0x28, v3);
  v26 = 0;
  Parent = DirectUI::Element::GetParent(a1);
  v10 = DirectUI::DuiPVLTrigger::TriggerContentTransition(
          &v25,
          v17,
          (__int64)v7,
          (__int64)Parent,
          v24,
          -1,
          (__int64)&v26);
  v9 = (int *)v17;
  if ( v10 < 0 )
  {
LABEL_5:
    DirectUI::Element::SetLayoutPos(a2, -1);
    DirectUI::Element::SetLayoutPos(a1, -3);
    if ( !v7 )
      goto LABEL_7;
    goto LABEL_6;
  }
  if ( a3 )
    *a3 = v26;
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
