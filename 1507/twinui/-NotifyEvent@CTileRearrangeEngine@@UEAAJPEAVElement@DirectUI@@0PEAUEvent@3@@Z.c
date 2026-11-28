/*
 * XREFs of ?NotifyEvent@CTileRearrangeEngine@@UEAAJPEAVElement@DirectUI@@0PEAUEvent@3@@Z @ 0x18011D2D0
 * Callers:
 *     ?OnListenedEvent@CTileView@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18011B920 (-OnListenedEvent@CTileView@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18010F260 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x180110540 (-Unassign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 *     ?_GetTiles@CTileRearrangeEngine@@AEAAPEAV?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@XZ @ 0x18011D164 (-_GetTiles@CTileRearrangeEngine@@AEAAPEAV-$CSimpleHashTable@IPEAVElement@DirectUI@@V-$CDefaultHa.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x18012739C (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ?Unassign@?$CSafeElementPtr@VCSubView@@@@QEAAXXZ @ 0x180134834 (-Unassign@-$CSafeElementPtr@VCSubView@@@@QEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$element_interface_cast@UIRearrangableGridElement@@@@YAPEAUIRearrangableGridElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBFA0 (--$element_interface_cast@UIRearrangableGridElement@@@@YAPEAUIRearrangableGridElement@@PEAVEleme.c)
 *     ?_GetTileIDFromElement@CTileRearrangeEngine@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x1802F8EFC (-_GetTileIDFromElement@CTileRearrangeEngine@@AEAAJPEAVElement@DirectUI@@PEAI@Z.c)
 *     ?_HandlePressAndHoldGrow@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@@Z @ 0x1802F9148 (-_HandlePressAndHoldGrow@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@@Z.c)
 *     ?_HandleRearrangeCancel@CTileRearrangeEngine@@AEAAJW4RearrangeCancelDropPosition@@@Z @ 0x1802F919C (-_HandleRearrangeCancel@CTileRearrangeEngine@@AEAAJW4RearrangeCancelDropPosition@@@Z.c)
 *     ?_HandleRearrangeComplete@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@_N@Z @ 0x1802F9538 (-_HandleRearrangeComplete@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@_N@Z.c)
 *     ?_HandleRearrangeInitialize@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@@Z @ 0x1802F9E24 (-_HandleRearrangeInitialize@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@@Z.c)
 *     ?_HandleRearrangeMove@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@@Z @ 0x1802F9E7C (-_HandleRearrangeMove@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@@Z.c)
 *     ?_HandleRearrangeStart@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@@Z @ 0x1802FA32C (-_HandleRearrangeStart@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@@Z.c)
 *     ?_RemoveMultiTileAdornment@CTileRearrangeEngine@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1802FB734 (-_RemoveMultiTileAdornment@CTileRearrangeEngine@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?_UnscalePointBasedOnScaledUnderTower@CTileRearrangeEngine@@AEAAJPEAVElement@DirectUI@@PEAUCPoint@Geometry@@@Z @ 0x1802FC1B8 (-_UnscalePointBasedOnScaledUnderTower@CTileRearrangeEngine@@AEAAJPEAVElement@DirectUI@@PEAUCPoin.c)
 */

__int64 __fastcall CTileRearrangeEngine::NotifyEvent(
        CTileRearrangeEngine *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3,
        struct DirectUI::Event *a4)
{
  unsigned int v4; // r14d
  unsigned __int64 *v9; // rbx
  unsigned int v10; // eax
  CTileRearrangeEngine *v11; // rcx
  CTileRearrangeEngine *v12; // rcx
  unsigned __int64 *v13; // rdi
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  int v21; // eax
  DirectUI::Element *v22; // rcx
  struct HGADGET__ *DisplayNode; // rax
  __int64 v24; // rax
  int v25; // eax
  __int64 v26; // rax
  unsigned __int64 v27; // [rsp+68h] [rbp+48h] BYREF

  v4 = 0;
  if ( *((_DWORD *)a4 + 5) == 1 )
  {
    if ( *((_QWORD *)a4 + 1) == RearrangeEvent::Rearrange && a2 == a3 )
    {
      if ( (unsigned int)(*((_DWORD *)a4 + 16) - 3) <= 3 )
      {
        *(_OWORD *)((char *)this + 264) = *(_OWORD *)a4;
        *(_OWORD *)((char *)this + 280) = *((_OWORD *)a4 + 1);
        *(_OWORD *)((char *)this + 296) = *((_OWORD *)a4 + 2);
        *(_OWORD *)((char *)this + 312) = *((_OWORD *)a4 + 3);
        *((_QWORD *)this + 41) = *((_QWORD *)a4 + 8);
      }
      if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 184LL))(*((_QWORD *)this + 3)) )
      {
        v9 = (unsigned __int64 *)((char *)a4 + 32);
        v10 = *((_DWORD *)a4 + 8);
        v11 = (CTileRearrangeEngine *)*((unsigned int *)a4 + 9);
        if ( *(_QWORD *)((char *)this + 652) == __PAIR64__((unsigned int)v11, v10) )
        {
          *v9 = *(_QWORD *)((char *)this + 660);
          *((_QWORD *)a4 + 5) = *(_QWORD *)((char *)this + 668);
        }
        else
        {
          v27 = __PAIR64__((unsigned int)v11, v10);
          *(_QWORD *)((char *)this + 652) = __PAIR64__((unsigned int)v11, v10);
          CTileRearrangeEngine::_UnscalePointBasedOnScaledUnderTower(
            v11,
            a3,
            (struct DirectUI::Event *)((char *)a4 + 32));
          v13 = (unsigned __int64 *)((char *)a4 + 40);
          if ( *((_DWORD *)a4 + 16) == 5 )
          {
            CTileRearrangeEngine::_UnscalePointBasedOnScaledUnderTower(
              v12,
              a3,
              (struct DirectUI::Event *)((char *)a4 + 40));
          }
          else
          {
            v27 = -1LL;
            *v13 = -1LL;
          }
          v27 = *v9;
          *(_QWORD *)((char *)this + 660) = v27;
          v27 = *v13;
          *(_QWORD *)((char *)this + 668) = v27;
        }
      }
      v14 = *((_DWORD *)a4 + 16);
      if ( !v14 )
        return (unsigned int)CTileRearrangeEngine::_HandlePressAndHoldGrow(this, a4);
      v15 = v14 - 1;
      if ( v15 )
      {
        v16 = v15 - 1;
        if ( !v16 )
          return (unsigned int)CTileRearrangeEngine::_HandleRearrangeInitialize(this, a4);
        v17 = v16 - 1;
        if ( !v17 )
          return (unsigned int)CTileRearrangeEngine::_HandleRearrangeStart(this, a4);
        v18 = v17 - 1;
        if ( !v18 )
          return (unsigned int)CTileRearrangeEngine::_HandleRearrangeMove(this, a4);
        v19 = v18 - 1;
        if ( !v19 )
        {
          if ( *(_DWORD *)CTileRearrangeEngine::_GetTiles((__int64)this) > 1u )
            return (unsigned int)CTileRearrangeEngine::_HandleRearrangeComplete(this, a4, 0);
          CTileRearrangeEngine::_GetTileIDFromElement(
            this,
            *((struct DirectUI::Element **)a4 + 7),
            (unsigned int *)&v27);
          (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 29) + 104LL))(
            *((_QWORD *)this + 29),
            (unsigned int)v27);
          return (unsigned int)CTileRearrangeEngine::_HandleRearrangeCancel(this, 0LL);
        }
        if ( v19 == 1 )
          return (unsigned int)CTileRearrangeEngine::_HandleRearrangeCancel(this, 0LL);
      }
      else
      {
        *((_DWORD *)this + 62) = -1;
        if ( !*((_DWORD *)this + 153) )
        {
          CTileRearrangeEngine::_RemoveMultiTileAdornment(this, *((struct DirectUI::Element **)a4 + 7));
          CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((char *)this + 496);
        }
      }
    }
  }
  else if ( *((_DWORD *)a4 + 5) == 4 )
  {
    v27 = (unsigned __int64)DirectUI::PVLAnimation::TriggeredAnimationComplete;
    if ( operator==((_QWORD *)a4 + 1, (__int64 (__fastcall **)(char *))&v27) )
    {
      v21 = *((_DWORD *)this + 114);
      if ( v21 && *((_DWORD *)a4 + 9) == v21 )
      {
        v22 = (DirectUI::Element *)*((_QWORD *)this + 59);
        *((_DWORD *)this + 114) = 0;
        if ( v22 && DirectUI::Element::IsHosted(v22) )
        {
          DisplayNode = DirectUI::Element::GetDisplayNode(*((DirectUI::Element **)this + 59));
          SetGadgetFlags(DisplayNode, 0LL, 32LL);
          CSafeElementPtr<DirectUI::Element>::Unassign((__int64)this + 464);
        }
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 3) + 208LL))(
          *((_QWORD *)this + 3),
          *((_QWORD *)this + 73),
          0LL);
        v24 = element_interface_cast<IRearrangableGridElement>(*((_QWORD *)this + 73));
        if ( v24 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 40LL))(v24);
      }
      else
      {
        v25 = *((_DWORD *)this + 115);
        if ( v25 )
        {
          if ( *((_DWORD *)a4 + 9) == v25 )
          {
            v26 = *((_QWORD *)this + 61);
            *((_DWORD *)this + 115) = 0;
            if ( v26 )
            {
              *(_BYTE *)(v26 + 267) = 0;
              CSafeElementPtr<CSubView>::Unassign((char *)this + 480);
            }
          }
        }
      }
    }
  }
  return v4;
}
