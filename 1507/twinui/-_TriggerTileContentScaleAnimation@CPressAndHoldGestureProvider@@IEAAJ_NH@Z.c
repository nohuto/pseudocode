/*
 * XREFs of ?_TriggerTileContentScaleAnimation@CPressAndHoldGestureProvider@@IEAAJ_NH@Z @ 0x18057DE3C
 * Callers:
 *     ?DoInvoke@?$InvokeHelper@V_lambda_98f49be2468af868adca6447bb15d45b_@@@SimpleTimer@DirectUI@@UEAAXXZ @ 0x18057D0E0 (-DoInvoke@-$InvokeHelper@V_lambda_98f49be2468af868adca6447bb15d45b_@@@SimpleTimer@DirectUI@@UEAA.c)
 *     ?_InternalTriggerTileContentScaleAnimation@CPressAndHoldGestureProvider@@AEAAJ_NH@Z @ 0x18057D744 (-_InternalTriggerTileContentScaleAnimation@CPressAndHoldGestureProvider@@AEAAJ_NH@Z.c)
 *     ?_ResetGestureDetection@CPressAndHoldGestureProvider@@MEAAXXZ @ 0x18057DD60 (-_ResetGestureDetection@CPressAndHoldGestureProvider@@MEAAXXZ.c)
 *     ?DoInvoke@?$InvokeHelper@V_lambda_05bd048345f8b434b6d62bfe79b1a19c_@@@SimpleTimer@DirectUI@@UEAAXXZ @ 0x18057EF80 (-DoInvoke@-$InvokeHelper@V_lambda_05bd048345f8b434b6d62bfe79b1a19c_@@@SimpleTimer@DirectUI@@UEAA.c)
 *     ?_CancelDwell@CTapAndDwellGestureProvider@@AEAAXXZ @ 0x18057F004 (-_CancelDwell@CTapAndDwellGestureProvider@@AEAAXXZ.c)
 *     ?_InteractionContextCallback@CTapAndDwellGestureProvider@@MEAAXPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x18057F0C0 (-_InteractionContextCallback@CTapAndDwellGestureProvider@@MEAAXPEBUINTERACTION_CONTEXT_OUTPUT@@@.c)
 *     ?_OnPointerUp@CTapAndDwellGestureProvider@@MEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x18057F4D0 (-_OnPointerUp@CTapAndDwellGestureProvider@@MEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18010FCC8 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$element_interface_cast@UIGridElement@@@@YAPEAUIGridElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBE10 (--$element_interface_cast@UIGridElement@@@@YAPEAUIGridElement@@PEAVElement@DirectUI@@@Z.c)
 *     ?TriggerBeginStoryboard@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@PEAHPEAK@Z @ 0x1802E295C (-TriggerBeginStoryboard@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@PEAHPEAK@Z.c)
 *     ?TriggerEndStoryboard@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@H@Z @ 0x1802E2B38 (-TriggerEndStoryboard@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@H@Z.c)
 *     ?AddScale@DuiPVLLauncherTrigger@DirectUI@@QEAAJHPEAVElement@2@U_POINTFLOAT@@1HH@Z @ 0x18057CFEC (-AddScale@DuiPVLLauncherTrigger@DirectUI@@QEAAJHPEAVElement@2@U_POINTFLOAT@@1HH@Z.c)
 *     ?_UpdateAttachedElementForGrowAnimation@CPressAndHoldGestureProvider@@IEAAX_N@Z @ 0x18057E0EC (-_UpdateAttachedElementForGrowAnimation@CPressAndHoldGestureProvider@@IEAAX_N@Z.c)
 */

__int64 __fastcall CPressAndHoldGestureProvider::_TriggerTileContentScaleAnimation(
        CPressAndHoldGestureProvider *this,
        char a2,
        int a3)
{
  int v7; // ebx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // r14
  DirectUI::Element *v11; // r15
  __int64 v12; // rax
  DirectUI::Element *v13; // r14
  unsigned int *v14; // rbx
  struct DirectUI::Element *Parent; // rax
  __m128 v16; // xmm11
  __m128 v17; // xmm1
  __m128 v18; // xmm10
  __m128 v19; // xmm9
  float v20; // xmm7_4
  float v21; // xmm8_4
  struct DirectUI::Element *v22; // rax
  int v23; // [rsp+30h] [rbp-51h]
  int v24; // [rsp+30h] [rbp-51h]
  void *v25; // [rsp+E8h] [rbp+67h] BYREF
  int v26; // [rsp+F0h] [rbp+6Fh] BYREF
  void *v27; // [rsp+100h] [rbp+7Fh] BYREF

  if ( a2 == *((_BYTE *)this + 285) )
    return 0LL;
  v7 = -2147467259;
  if ( a2 )
  {
    *((_DWORD *)this + 63) = 0;
    CPressAndHoldGestureProvider::_UpdateAttachedElementForGrowAnimation(this, 1);
  }
  v8 = *((_QWORD *)this + 21);
  v27 = 0LL;
  v25 = 0LL;
  v9 = element_interface_cast<IGridElement>(v8);
  v10 = v9;
  if ( !v9 )
    goto LABEL_21;
  v11 = (DirectUI::Element *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 184LL))(v9);
  v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 192LL))(v10);
  v26 = 0;
  v13 = (DirectUI::Element *)v12;
  v14 = a2 ? 0LL : (unsigned int *)((char *)this + 252);
  Parent = DirectUI::Element::GetParent(v11);
  v7 = DirectUI::DuiPVLTrigger::TriggerBeginStoryboard(&v27, Parent, &v26, v14);
  if ( v7 < 0 )
    goto LABEL_21;
  v16 = (__m128)LODWORD(FLOAT_1_0);
  v17 = (__m128)(a2 ? LODWORD(FLOAT_1_1290323) : LODWORD(FLOAT_1_0));
  v7 = DirectUI::DuiPVLLauncherTrigger::AddScale(
         &v25,
         v26,
         v11,
         (struct _POINTFLOAT)*(_OWORD *)&_mm_unpacklo_ps((__m128)LODWORD(FLOAT_0_5), (__m128)LODWORD(FLOAT_0_5)),
         (struct _POINTFLOAT)*(_OWORD *)&_mm_unpacklo_ps(v17, v17),
         v23,
         a3);
  if ( v7 < 0 )
    goto LABEL_21;
  if ( v13 )
  {
    if ( a2 )
      v16 = (__m128)LODWORD(FLOAT_1_1290323);
    v18 = (__m128)COERCE_UNSIGNED_INT((float)(int)DirectUI::Element::GetWidth(*((DirectUI::Element **)this + 21)));
    v19 = (__m128)COERCE_UNSIGNED_INT((float)(int)DirectUI::Element::GetHeight(*((DirectUI::Element **)this + 21)));
    v20 = (float)(int)DirectUI::Element::GetX(v13);
    v21 = (float)(int)DirectUI::Element::GetY(v13);
    v18.m128_f32[0] = (float)((float)(v18.m128_f32[0] * 0.5) - v20) / (float)(int)DirectUI::Element::GetWidth(v13);
    v19.m128_f32[0] = (float)((float)(v19.m128_f32[0] * 0.5) - v21) / (float)(int)DirectUI::Element::GetHeight(v13);
    v7 = DirectUI::DuiPVLLauncherTrigger::AddScale(
           &v25,
           v26,
           v13,
           (struct _POINTFLOAT)*(_OWORD *)&_mm_unpacklo_ps(v18, v19),
           (struct _POINTFLOAT)*(_OWORD *)&_mm_unpacklo_ps(v16, v16),
           v24,
           a3);
  }
  if ( v7 >= 0
    && (v22 = DirectUI::Element::GetParent(v11),
        v7 = DirectUI::DuiPVLTrigger::TriggerEndStoryboard(&v27, v22, v26),
        v7 >= 0) )
  {
    *((_BYTE *)this + 285) = a2;
  }
  else
  {
LABEL_21:
    if ( a2 )
      CPressAndHoldGestureProvider::_UpdateAttachedElementForGrowAnimation(this, 0);
  }
  XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v25);
  XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v27);
  return (unsigned int)v7;
}
