/*
 * XREFs of ?_ScheduleAdds@CElementAnimationGroup@@AEAAJXZ @ 0x1802FF610
 * Callers:
 *     ?ScheduleAnimations@CElementAnimationGroup@@UEAAJPEA_N@Z @ 0x1802FE4F0 (-ScheduleAnimations@CElementAnimationGroup@@UEAAJPEA_N@Z.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18000FB64 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?Release@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAXXZ @ 0x180131CFC (-Release@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@DirectUI.c)
 *     ?Initialize@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJI_N@Z @ 0x180131D24 (-Initialize@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direc.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Add@?$CSet@I@@QEAAJAEBI@Z @ 0x1802B3EFC (-Add@-$CSet@I@@QEAAJAEBI@Z.c)
 *     ??$Enumerate@PEAVElement@DirectUI@@PEAV?$DynamicArray@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@$0A@@2@V_lambda_4f118ea78c984997b7e8570093643c42_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@PEAVElement@DirectUI@@PEAV?$DynamicArray@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@$0A@@2@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_4f118ea78c984997b7e8570093643c42_@@@Z @ 0x1802FC6DC (--$Enumerate@PEAVElement@DirectUI@@PEAV-$DynamicArray@PEAV-$CSafeElementPtr@VElement@DirectUI@@@.c)
 *     ??$SafeDestroy@V?$DynamicArray@PEAUElementIndexPair@DirectUI@@$0A@@DirectUI@@@@YAXPEAPEAV?$DynamicArray@PEAUElementIndexPair@DirectUI@@$0A@@DirectUI@@@Z @ 0x1802FCB58 (--$SafeDestroy@V-$DynamicArray@PEAUElementIndexPair@DirectUI@@$0A@@DirectUI@@@@YAXPEAPEAV-$Dynam.c)
 *     ?SwitchToHeap@?$DynamicArrayBase@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@V?$DoubleAllocationPolicy@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@@DirectUI@@$00$0A@@DirectUI@@AEAAJI@Z @ 0x1802FE678 (-SwitchToHeap@-$DynamicArrayBase@PEAV-$CSafeElementPtr@VElement@DirectUI@@@@V-$DoubleAllocationP.c)
 *     ?TriggerAddGroup@DuiPVLTrigger@DirectUI@@QEAAJPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@2@PEAV?$DynamicArray@PEAV?$DynamicArray@PEAUElementIndexPair@DirectUI@@$0A@@DirectUI@@$0A@@2@HPEAK@Z @ 0x1802FE720 (-TriggerAddGroup@DuiPVLTrigger@DirectUI@@QEAAJPEAV-$DynamicArray@PEAVElement@Direct_ea_1802FE720.c)
 *     ?TriggerSearchFilterAdd@DuiPVLTrigger@DirectUI@@QEAAJPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@2@PEAV?$DynamicArray@PEAV?$DynamicArray@PEAUElementIndexPair@DirectUI@@$0A@@DirectUI@@$0A@@2@HPEAK@Z @ 0x1802FE7F8 (-TriggerSearchFilterAdd@DuiPVLTrigger@DirectUI@@QEAAJPEAV-$DynamicArray@PEAVElement@DirectUI@@$0.c)
 */

__int64 __fastcall CElementAnimationGroup::_ScheduleAdds(CElementAnimationGroup *this)
{
  unsigned int *v2; // rbx
  unsigned __int64 v3; // rdx
  int v4; // eax
  __int64 v5; // rcx
  char v6; // bl
  __int64 v7; // r9
  void **v8; // rcx
  int v9; // eax
  __int64 v10; // rbx
  void *v11; // rdx
  DirectUI **v12; // rcx
  __int64 v13; // r15
  DirectUI *v14; // r14
  int v15; // ecx
  _QWORD *v16; // rax
  unsigned int v17; // ebx
  void *v19; // [rsp+30h] [rbp-50h] BYREF
  DirectUI *v20[2]; // [rsp+38h] [rbp-48h] BYREF
  _DWORD v21[6]; // [rsp+48h] [rbp-38h] BYREF
  _QWORD v22[4]; // [rsp+60h] [rbp-20h] BYREF
  int v23; // [rsp+C0h] [rbp+40h] BYREF
  DirectUI *v24; // [rsp+C8h] [rbp+48h] BYREF
  unsigned int v25; // [rsp+D0h] [rbp+50h] BYREF

  v23 = 0;
  v25 = 0;
  if ( *((_DWORD *)this + 6) == 1 )
    DirectUI::Element::StartDefer(*((DirectUI::Element **)this + 2), &v25);
  v2 = (unsigned int *)((char *)this + 96);
  v23 = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Initialize(
          (__int64)v21,
          *((_DWORD *)this + 24),
          0);
  if ( v23 >= 0 )
  {
    v4 = 0;
    v3 = (unsigned int)v19 & 0x80000000;
    v20[0] = 0LL;
    LODWORD(v19) = (unsigned int)v19 & 0x80000000;
    v20[1] = 0LL;
    if ( *v2 <= 0xFFFFFFF )
    {
      if ( *v2 > 2 )
      {
        v4 = DirectUI::DynamicArrayBase<CSafeElementPtr<DirectUI::Element> *,DirectUI::DoubleAllocationPolicy<CSafeElementPtr<DirectUI::Element> *>,1,0>::SwitchToHeap(
               &v19,
               *v2);
        v3 = (unsigned int)v19;
      }
      v23 = v4;
      if ( v4 >= 0 )
      {
        v22[0] = this;
        v22[1] = &v23;
        v22[2] = v21;
        v22[3] = &v19;
        SimpleHashTableHelpers::Enumerate<DirectUI::Element *,DirectUI::DynamicArray<CSafeElementPtr<DirectUI::Element> *,0> *,_lambda_4f118ea78c984997b7e8570093643c42_>(
          (__int64)this + 96,
          (__int64)v22);
        if ( v23 >= 0 && (v21[0] & 0xFFFFFFF) != 0 )
        {
          v6 = *((_BYTE *)this + 204);
          LOBYTE(v5) = 1;
          ChangeCurrentAnimationScenario(v5, &unk_18068F2B0);
          v8 = (void **)((char *)this + 32);
          v9 = (v6 & 1) != 0
             ? DirectUI::DuiPVLTrigger::TriggerSearchFilterAdd(v8, (__int64)v21, (__int64)&v19, v7, (__int64)&v24)
             : DirectUI::DuiPVLTrigger::TriggerAddGroup(v8, (__int64)v21, (__int64)&v19, v7, (__int64)&v24);
          v23 = v9;
          ChangeCurrentAnimationScenario(0LL, &unk_18068F2B0);
          if ( v23 >= 0 )
            CSet<unsigned int>::Add((__int64 *)this + 22, (__int64)&v24);
        }
        v3 = (unsigned int)v19;
        v10 = 0LL;
        if ( ((unsigned int)v19 & 0xFFFFFFF) != 0 )
        {
          do
          {
            v11 = (void *)(v3 & 0x10000000);
            v12 = v20;
            if ( (_DWORD)v11 )
              v12 = (DirectUI **)v20[0];
            v13 = 0LL;
            v14 = v12[v10];
            v24 = v14;
            v15 = *(_DWORD *)v14;
            if ( (*(_DWORD *)v14 & 0xFFFFFFF) != 0 )
            {
              do
              {
                if ( (v15 & 0x10000000) != 0 )
                  v16 = (_QWORD *)*((_QWORD *)v14 + 1);
                else
                  v16 = (_QWORD *)((char *)v14 + 8);
                DirectUI::HFree((DirectUI *)v16[v13], v11);
                v15 = *(_DWORD *)v14;
                v13 = (unsigned int)(v13 + 1);
              }
              while ( (unsigned int)v13 < (*(_DWORD *)v14 & 0xFFFFFFFu) );
            }
            SafeDestroy<DirectUI::DynamicArray<DirectUI::ElementIndexPair *,0>>(&v24, v11);
            v3 = (unsigned int)v19;
            v10 = (unsigned int)(v10 + 1);
          }
          while ( (unsigned int)v10 < ((unsigned int)v19 & 0xFFFFFFF) );
        }
        if ( v23 >= 0 && (*((_DWORD *)this + 30) & 0xFFFFFFF) != 0 )
        {
          (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 34) + 24LL))(
            *((_QWORD *)this + 34),
            (char *)this + 120);
          v3 = (unsigned int)v19;
        }
      }
    }
    else
    {
      v23 = -2147024809;
    }
    if ( (v3 & 0x10000000) != 0 && v20[0] )
      DirectUI::HFree(v20[0], (void *)v3);
  }
  if ( *((_DWORD *)this + 6) == 1 )
    DirectUI::Element::EndDefer(*((DirectUI::Element **)this + 2), v25);
  v17 = v23;
  DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Release(
    (__int64)v21,
    (void *)v3);
  return v17;
}
