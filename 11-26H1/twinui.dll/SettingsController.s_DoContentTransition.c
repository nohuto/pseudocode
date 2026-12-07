/*
 * XREFs of ?s_DoContentTransition@SettingsController@@SAXPEAVElement@DirectUI@@0@Z
 * Callers:
 *     ?_TransitionApplicationPaneContent@AccountsSettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z
 *     ?_TransitionApplicationPaneContent@SettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z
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

void __fastcall SettingsController::s_DoContentTransition(struct DirectUI::Element *a1, struct DirectUI::Element *a2)
{
  float v2; // xmm1_4
  int *v4; // rsi
  int *v6; // rax
  int *v7; // rdi
  void *v8; // rdx
  void *v9; // rdx
  int *v10; // rax
  int *v11; // r14
  void *v12; // rdx
  void *v13; // rdx
  unsigned int *Extent; // rax
  unsigned int *v15; // rbx
  __int64 v16; // rcx
  __int64 Parent; // rax
  int v18; // ebx
  void *v19; // rdx
  void *v20; // rdx
  void *v21; // rdx
  __int64 v22; // [rsp+40h] [rbp-38h]
  void *v23; // [rsp+48h] [rbp-30h] BYREF
  int v24; // [rsp+90h] [rbp+18h] BYREF
  __int64 v25; // [rsp+98h] [rbp+20h] BYREF

  v23 = 0LL;
  v4 = 0LL;
  v6 = (int *)wil::details::heap_allocator::allocate(0x18uLL);
  v7 = v6;
  if ( !v6 )
  {
    goto LABEL_2;
  }
  if ( (int)DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Initialize(
              v6,
              0,
              0) < 0 )
  {
    DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::Release(v7, v8);
    DirectUI::HFree((DirectUI *)v7, v9);
LABEL_2:
    v7 = 0LL;
    goto LABEL_13;
  }
  v10 = (int *)wil::details::heap_allocator::allocate(0x18uLL);
  v11 = v10;
  if ( !v10 )
  {
    goto LABEL_13;
  }
  if ( (int)DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Initialize(
              v10,
              0,
              0) < 0 )
  {
    DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::Release(v11, v12);
    DirectUI::HFree((DirectUI *)v11, v13);
    goto LABEL_13;
  }
  v4 = v11;
  if ( (int)DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Insert(
              v7,
              *v7 & 0xFFFFFFF,
              (__int64)a1) < 0
    || (int)DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Insert(
              v11,
              *v11 & 0xFFFFFFF,
              (__int64)a2) < 0 )
  {
    goto LABEL_13;
  }
  v25 = 0LL;
  Extent = (unsigned int *)DirectUI::Element::GetExtent((__int64)a1, (__int64)&v25);
  v15 = Extent;
  if ( Extent )
  {
    DirectUI::Element::SetWidth((__int64)a1, *Extent);
    DirectUI::Element::SetHeight((__int64)a1, v15[1]);
  }
  SafeRelease<DirectUI::Value>(&v25);
  v22 = (unsigned int)DirectUI::RelPixToPixel((DirectUI *)0x28, v2);
  LOBYTE(v16) = 1;
  v24 = 0;
  ChangeCurrentAnimationScenario(v16, (__int64)&unk_18044AA78);
  Parent = DirectUI::Element::GetParent((__int64)a1);
  v18 = DirectUI::DuiPVLTrigger::TriggerContentTransition(
          &v23,
          (__int64)v7,
          (__int64)v11,
          Parent,
          v22,
          4,
          (__int64)&v24);
  ChangeCurrentAnimationScenario(0LL, (__int64)&unk_18044AA78);
  if ( v18 < 0 )
  {
LABEL_13:
    DirectUI::Element::SetLayoutPos((__int64)a2, 4LL);
    DirectUI::Element::SetLayoutPos((__int64)a1, 4294967293LL);
    if ( !v4 )
    {
      goto LABEL_15;
    }
  }
  DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::Release(v4, v19);
  DirectUI::HFree((DirectUI *)v4, v20);
LABEL_15:
  if ( v7 )
  {
    DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::Release(v7, v19);
    DirectUI::HFree((DirectUI *)v7, v21);
  }
  DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)&v23);
}
