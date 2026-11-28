/*
 * XREFs of ?_TriggerDropAnimation@CTileRearrangeEngine@@AEAAXIPEAVElement@DirectUI@@W4RearrangeCancelDropPosition@@@Z @ 0x1802FBF64
 * Callers:
 *     ?_HandleRearrangeCancel@CTileRearrangeEngine@@AEAAJW4RearrangeCancelDropPosition@@@Z @ 0x1802F919C (-_HandleRearrangeCancel@CTileRearrangeEngine@@AEAAJW4RearrangeCancelDropPosition@@@Z.c)
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18010FCC8 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?Assign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z @ 0x1801104EC (-Assign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$element_interface_cast@UIGridElement@@@@YAPEAUIGridElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBE10 (--$element_interface_cast@UIGridElement@@@@YAPEAUIGridElement@@PEAVElement@DirectUI@@@Z.c)
 *     ??$element_interface_cast@UIRearrangableGridElement@@@@YAPEAUIRearrangableGridElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBFA0 (--$element_interface_cast@UIRearrangableGridElement@@@@YAPEAUIRearrangableGridElement@@PEAVEleme.c)
 *     ?GetElementBounds@DuiExtensions@@YA?AUCRect@Geometry@@PEAVElement@DirectUI@@@Z @ 0x1802F3F34 (-GetElementBounds@DuiExtensions@@YA-AUCRect@Geometry@@PEAVElement@DirectUI@@@Z.c)
 *     ?TriggerDrop@DuiPVLLauncherTrigger@DirectUI@@QEAAJPEAVElement@2@PEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@2@00PEAV?$DynamicArray@PEAUClipRectWithElement@DirectUI@@$0A@@2@0HHUtagPOINT@@PEAK@Z @ 0x1802F7748 (-TriggerDrop@DuiPVLLauncherTrigger@DirectUI@@QEAAJPEAVElement@2@PEAV-$DynamicArray@PEAVElement@D.c)
 */

struct DirectUI::Element *__fastcall CTileRearrangeEngine::_TriggerDropAnimation(
        __int64 a1,
        unsigned int a2,
        DirectUI::Element *a3,
        int a4)
{
  struct DirectUI::Element *result; // rax
  int v9; // ebx
  __int64 v10; // r8
  __int64 v11; // rax
  __int64 v12; // r15
  __int64 v13; // r12
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rdi
  struct DirectUI::Element *Parent; // rax
  __int64 v18; // [rsp+60h] [rbp-9h]
  void *v19[2]; // [rsp+68h] [rbp-1h] BYREF
  __int128 v20; // [rsp+78h] [rbp+Fh]

  result = DirectUI::Element::GetParent(a3);
  if ( result )
  {
    v9 = 0;
    v20 = 0LL;
    if ( a4 )
    {
      result = (struct DirectUI::Element *)DuiExtensions::GetElementBounds(v19, a3);
      v20 = *(_OWORD *)result;
    }
    else
    {
      result = (struct DirectUI::Element *)(*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 224)
                                                                                              + 32LL))(
                                             *(_QWORD *)(a1 + 224),
                                             a2,
                                             2LL);
      v9 = (int)result;
    }
    if ( v9 >= 0 )
    {
      LOBYTE(v10) = 1;
      (*(void (__fastcall **)(_QWORD, DirectUI::Element *, __int64))(**(_QWORD **)(a1 + 24) + 208LL))(
        *(_QWORD *)(a1 + 24),
        a3,
        v10);
      CSafeElementPtr<DirectUI::Element>::Assign(a1 + 576, a3);
      v11 = element_interface_cast<IRearrangableGridElement>((__int64)a3);
      if ( v11 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 32LL))(v11);
      v12 = 0LL;
      v13 = 0LL;
      v14 = element_interface_cast<IGridElement>((__int64)a3);
      v16 = v14;
      if ( v14 )
      {
        v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 184LL))(v14);
        v13 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 192LL))(v16);
      }
      v19[0] = 0LL;
      LOBYTE(v15) = 1;
      ChangeCurrentAnimationScenario(v15, &unk_18068F270);
      v18 = v20;
      Parent = DirectUI::Element::GetParent(a3);
      DirectUI::DuiPVLLauncherTrigger::TriggerDrop(
        v19,
        (__int64)a3,
        0LL,
        v12,
        v13,
        0LL,
        (__int64)Parent,
        0,
        -2,
        v18,
        a1 + 456);
      ChangeCurrentAnimationScenario(0LL, &unk_18068F270);
      return (struct DirectUI::Element *)XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(v19);
    }
  }
  return result;
}
