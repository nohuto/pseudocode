/*
 * XREFs of ?_ScheduleDeletes@CElementAnimationGroup@@AEAAJXZ @ 0x1802FFABC
 * Callers:
 *     ?ScheduleAnimations@CElementAnimationGroup@@UEAAJPEA_N@Z @ 0x1802FE4F0 (-ScheduleAnimations@CElementAnimationGroup@@UEAAJPEA_N@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Add@?$CSet@I@@QEAAJAEBI@Z @ 0x1802B3EFC (-Add@-$CSet@I@@QEAAJAEBI@Z.c)
 *     ??$element_interface_cast@UIRearrangableGridElement@@@@YAPEAUIRearrangableGridElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBFA0 (--$element_interface_cast@UIRearrangableGridElement@@@@YAPEAUIRearrangableGridElement@@PEAVEleme.c)
 *     ?TriggerDeleteGroup@DuiPVLTrigger@DirectUI@@QEAAJPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@2@_NPEAK@Z @ 0x1802E2ACC (-TriggerDeleteGroup@DuiPVLTrigger@DirectUI@@QEAAJPEAV-$DynamicArray@PEAVElement@DirectUI@@$0A@@2.c)
 *     ?DeleteItem@?$CSimpleHashTable@PEAVElement@DirectUI@@UElementUpdate@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAJAEBQEAVElement@DirectUI@@@Z @ 0x1802FE000 (-DeleteItem@-$CSimpleHashTable@PEAVElement@DirectUI@@UElementUpdate@@V-$CDefaultHashPolicy@PEAVE.c)
 *     ?TriggerSearchFilterDelete@DuiPVLTrigger@DirectUI@@QEAAJPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@2@_NPEAK@Z @ 0x1802FE870 (-TriggerSearchFilterDelete@DuiPVLTrigger@DirectUI@@QEAAJPEAV-$DynamicArray@PEAVElement@DirectUI@.c)
 *     ??$element_interface_cast@UIReusableElement@@@@YAPEAUIReusableElement@@PEAVElement@DirectUI@@@Z @ 0x18034A4DC (--$element_interface_cast@UIReusableElement@@@@YAPEAUIReusableElement@@PEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CElementAnimationGroup::_ScheduleDeletes(CElementAnimationGroup *this)
{
  __int64 v1; // rsi
  char *v2; // rdi
  DirectUI::Element **v4; // rcx
  __int64 v5; // rcx
  char *v6; // rax
  char *v7; // rcx
  __int64 v8; // rax
  __int64 v9; // r8
  void **v10; // rcx
  int v11; // eax
  int v12; // ebx
  DirectUI::Element *v13; // rcx
  __int64 v14; // rbp
  char *v15; // rbx
  DirectUI::Element *v16; // rbx
  __int64 v17; // r14
  DirectUI::Element *Parent; // rax
  DirectUI::Element *v20; // [rsp+20h] [rbp-48h]
  unsigned int v21[16]; // [rsp+28h] [rbp-40h] BYREF
  char v22; // [rsp+70h] [rbp+8h] BYREF
  __int64 v23; // [rsp+78h] [rbp+10h] BYREF

  v1 = 0LL;
  v2 = (char *)this + 48;
  if ( (*((_DWORD *)this + 12) & 0xFFFFFFF) != 0 )
  {
    v4 = (*(_DWORD *)v2 & 0x10000000) != 0
       ? (DirectUI::Element **)*((_QWORD *)this + 7)
       : (DirectUI::Element **)((char *)this + 56);
    if ( !DirectUI::Element::IsHosted(*v4) )
      goto LABEL_23;
    if ( !*((_DWORD *)this + 6) )
    {
      if ( (*(_DWORD *)v2 & 0xFFFFFFF) != 0 )
      {
        do
        {
          if ( (*(_DWORD *)v2 & 0x10000000) != 0 )
            v6 = (char *)*((_QWORD *)v2 + 1);
          else
            v6 = v2 + 8;
          v23 = *(_QWORD *)&v6[8 * v1];
          CSimpleHashTable<DirectUI::Element *,ElementUpdate,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::DeleteItem(
            (__int64)this + 72,
            (unsigned __int8 *)&v23);
          if ( (*(_DWORD *)v2 & 0x10000000) != 0 )
            v7 = (char *)*((_QWORD *)v2 + 1);
          else
            v7 = v2 + 8;
          v8 = element_interface_cast<IRearrangableGridElement>(*(_QWORD *)&v7[8 * v1]);
          if ( v8 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 56LL))(v8);
          v1 = (unsigned int)(v1 + 1);
        }
        while ( (unsigned int)v1 < (*(_DWORD *)v2 & 0xFFFFFFFu) );
      }
      LOBYTE(v5) = 1;
      ChangeCurrentAnimationScenario(v5, &unk_18068F2B0);
      v10 = (void **)((char *)this + 32);
      v11 = (*((_BYTE *)this + 204) & 1) != 0
          ? DirectUI::DuiPVLTrigger::TriggerSearchFilterDelete(v10, (__int64)v2)
          : DirectUI::DuiPVLTrigger::TriggerDeleteGroup(v10, (__int64)v2, v9, (__int64)&v22);
      v12 = v11;
      ChangeCurrentAnimationScenario(0LL, &unk_18068F2B0);
      if ( v12 < 0 )
        goto LABEL_23;
      LODWORD(v1) = CSet<unsigned int>::Add((__int64 *)this + 22, (__int64)&v22);
      if ( (int)v1 < 0 )
        goto LABEL_23;
    }
    if ( *((_DWORD *)this + 6) == 1 )
    {
LABEL_23:
      v13 = (DirectUI::Element *)*((_QWORD *)this + 2);
      v21[0] = 0;
      v20 = v13;
      DirectUI::Element::StartDefer(v13, v21);
      LODWORD(v1) = 0;
      v14 = 0LL;
      if ( (*(_DWORD *)v2 & 0xFFFFFFF) != 0 )
      {
        do
        {
          if ( (int)v1 < 0 )
            break;
          v15 = (*(_DWORD *)v2 & 0x10000000) != 0 ? (char *)*((_QWORD *)v2 + 1) : v2 + 8;
          v16 = *(DirectUI::Element **)&v15[8 * v14];
          LODWORD(v1) = 0;
          v17 = element_interface_cast<IReusableElement>(v16);
          if ( v17 )
          {
            Parent = DirectUI::Element::GetParent(v16);
            if ( Parent )
              DirectUI::Element::Remove(Parent, v16);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 40LL))(v17);
          }
          else
          {
            LODWORD(v1) = DirectUI::Element::Destroy(v16, 1);
          }
          v14 = (unsigned int)(v14 + 1);
        }
        while ( (unsigned int)v14 < (*(_DWORD *)v2 & 0xFFFFFFFu) );
      }
      if ( v21[0] )
        DirectUI::Element::EndDefer(v20, v21[0]);
    }
  }
  return (unsigned int)v1;
}
