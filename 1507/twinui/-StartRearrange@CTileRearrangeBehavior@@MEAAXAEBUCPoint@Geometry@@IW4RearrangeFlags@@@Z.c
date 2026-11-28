/*
 * XREFs of ?StartRearrange@CTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z @ 0x1803446F0
 * Callers:
 *     ?StartRearrange@CTileDragDropRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z @ 0x180357DD0 (-StartRearrange@CTileDragDropRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z.c)
 * Callees:
 *     Template_zq @ 0x180028B14 (Template_zq.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?StartRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z @ 0x18027ECC0 (-StartRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z.c)
 *     ??$element_interface_cast@UIAppSpaceAnimatorCallback@@@@YAPEAUIAppSpaceAnimatorCallback@@PEAVElement@DirectUI@@@Z @ 0x1802CBC1C (--$element_interface_cast@UIAppSpaceAnimatorCallback@@@@YAPEAUIAppSpaceAnimatorCallback@@PEAVEle.c)
 *     ??$element_interface_cast@UIBaseTileElement@@@@YAPEAUIBaseTileElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBC80 (--$element_interface_cast@UIBaseTileElement@@@@YAPEAUIBaseTileElement@@PEAVElement@DirectUI@@@Z.c)
 *     ??$element_interface_cast@UIRearrangableGridElement@@@@YAPEAUIRearrangableGridElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBFA0 (--$element_interface_cast@UIRearrangableGridElement@@@@YAPEAUIRearrangableGridElement@@PEAVEleme.c)
 *     ?_FireEditModeEvent@CTileRearrangeBehavior@@AEAAXW4Change@ChangeEditModeEvent@@W4ChangeInitiator@3@@Z @ 0x180344B88 (-_FireEditModeEvent@CTileRearrangeBehavior@@AEAAXW4Change@ChangeEditModeEvent@@W4ChangeInitiator.c)
 */

void __fastcall CTileRearrangeBehavior::StartRearrange(__int64 a1, _QWORD *a2, __int64 a3, char a4)
{
  int v5; // ebp
  __int64 v8; // rax
  const wchar_t *v9; // rax
  __int64 v10; // rcx
  int TickCount64; // eax
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  DirectUI::Element *v16; // rax
  struct HGADGET__ *DisplayNode; // rax
  __int128 v18; // [rsp+20h] [rbp-58h]
  _BYTE v19[16]; // [rsp+30h] [rbp-48h] BYREF

  *(_DWORD *)(a1 + 204) = a3;
  v5 = a3;
  if ( (_DWORD)a3 )
  {
    if ( (_DWORD)a3 != 3 )
      goto LABEL_5;
  }
  else
  {
    a3 = 1LL;
  }
  CTileRearrangeBehavior::_FireEditModeEvent(a1, 0LL, a3);
LABEL_5:
  DirectUI::Element::SetTooltip(*(DirectUI::Element **)(a1 + 40), 0);
  v8 = element_interface_cast<IBaseTileElement>(*(_QWORD *)(a1 + 40));
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
  {
    v9 = (const wchar_t *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    Template_zq(v10, &TileUI_TileRearrangeEvent_Fired, v9, 3);
  }
  *(_DWORD *)(a1 + 157) = 0;
  *(_BYTE *)(a1 + 161) = 1;
  *(_BYTE *)(a1 + 162) = (unsigned __int8)(~a4 & 2) >> 1;
  TickCount64 = GetTickCount64();
  v12 = *(_QWORD *)(a1 + 40);
  *(_DWORD *)(a1 + 208) = TickCount64;
  v13 = element_interface_cast<IRearrangableGridElement>(v12);
  v18 = *(_OWORD *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v13 + 16LL))(v13, v19);
  v14 = *(_QWORD *)(a1 + 40);
  *(_OWORD *)(a1 + 188) = v18;
  v15 = element_interface_cast<IAppSpaceAnimatorCallback>(v14);
  if ( v15 )
  {
    v16 = (DirectUI::Element *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
    if ( v16 )
    {
      DisplayNode = DirectUI::Element::GetDisplayNode(v16);
      AddLayeredRef(DisplayNode);
    }
  }
  CRearrangeBehavior::StartRearrange((__int64 *)a1, a2, v5, a4);
}
