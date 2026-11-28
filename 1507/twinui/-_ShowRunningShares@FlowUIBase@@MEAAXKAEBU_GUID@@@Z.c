/*
 * XREFs of ?_ShowRunningShares@FlowUIBase@@MEAAXKAEBU_GUID@@@Z @ 0x180489990
 * Callers:
 *     ?_ShowRunningShares@DeviceHierarchy@@EEAAXKAEBU_GUID@@@Z @ 0x1805A75B0 (-_ShowRunningShares@DeviceHierarchy@@EEAAXKAEBU_GUID@@@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIImmersiveUpdateNotificationDialog@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180110570 (-Release@-$RuntimeClass@U-$InterfaceList@UIImmersiveUpdateNotificationDialog@@VNil@Details@WRL@M.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z @ 0x1804699FC (-FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z.c)
 *     ??$Make@U?$InvokeHelper@UIPopupEventHandler@@V_lambda_3fa529367501c097da4f12f0b5d86709_@@$00@Details@WRL@Microsoft@@AEAV_lambda_3fa529367501c097da4f12f0b5d86709_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@UIPopupEventHandler@@V_lambda_3fa529367501c097da4f12f0b5d86709_@@$00@Details@WRL@Microsoft@@@12@AEAV_lambda_3fa529367501c097da4f12f0b5d86709_@@@Z @ 0x180485E84 (--$Make@U-$InvokeHelper@UIPopupEventHandler@@V_lambda_3fa529367501c097da4f12f0b5d86709_@@$00@Det.c)
 *     ??$element_cast@VProgressTile@@@@YAPEAVProgressTile@@PEAVElement@DirectUI@@@Z @ 0x180486270 (--$element_cast@VProgressTile@@@@YAPEAVProgressTile@@PEAVElement@DirectUI@@@Z.c)
 *     ?_InitializeRunningShares@FlowUIBase@@IEAAJXZ @ 0x18048945C (-_InitializeRunningShares@FlowUIBase@@IEAAJXZ.c)
 *     ?_SetFocusOnFirstItem@FlowUIBase@@IEAA_NPEAVElement@DirectUI@@@Z @ 0x1804898EC (-_SetFocusOnFirstItem@FlowUIBase@@IEAA_NPEAVElement@DirectUI@@@Z.c)
 *     ?ShowError@ProgressTile@@QEAAJXZ @ 0x18048B3A0 (-ShowError@ProgressTile@@QEAAJXZ.c)
 */

void __fastcall FlowUIBase::_ShowRunningShares(FlowUIBase *this, int a2, const struct _GUID *a3)
{
  unsigned __int16 v5; // ax
  struct DirectUI::Element *v6; // r15
  unsigned __int16 v7; // ax
  struct DirectUI::Element *v8; // rax
  DirectUI::Element *v9; // r12
  __int64 *v10; // rax
  volatile int *v11; // rdx
  struct DirectUI::Element *v12; // rbx
  DirectUI::Value *v13; // rcx
  unsigned __int16 v14; // ax
  struct DirectUI::Element *v15; // rax
  _DWORD *Children; // rax
  _DWORD *v17; // rdi
  int v18; // r15d
  __int64 v19; // rsi
  _QWORD *v20; // rbx
  _QWORD *v21; // rax
  DirectUI::Element *v22; // r13
  DirectUI::Element *v23; // rax
  DirectUI::Element *v24; // rbx
  __int64 v25; // rcx
  unsigned __int16 v26; // ax
  unsigned __int16 v27; // ax
  DirectUI::Element *v28; // rax
  unsigned __int16 v29; // ax
  DirectUI::Element *v30; // rax
  __int128 v31; // [rsp+20h] [rbp-40h]
  __int128 v32; // [rsp+40h] [rbp-20h] BYREF
  struct DirectUI::Element *v33; // [rsp+50h] [rbp-10h]
  DirectUI::Value *v34; // [rsp+A0h] [rbp+40h] BYREF
  const struct _GUID *v35; // [rsp+B0h] [rbp+50h]
  struct DirectUI::Element *Descendent; // [rsp+B8h] [rbp+58h] BYREF

  v35 = a3;
  DirectUI::Element::SetActive(this, 0);
  v5 = StrToID(L"eViewContainer");
  Descendent = DirectUI::Element::FindDescendent(this, v5);
  v6 = Descendent;
  v7 = StrToID(L"RunningSharesUI");
  v8 = DirectUI::Element::FindDescendent(this, v7);
  v9 = v8;
  *((_BYTE *)this + 324) = 0;
  if ( a2 )
  {
    FlowUIBase::_InitializeRunningShares(this);
    v34 = 0LL;
    v14 = StrToID(L"ilProgress");
    v15 = DirectUI::Element::FindDescendent(this, v14);
    Children = (_DWORD *)DirectUI::Element::GetChildren(v15, &v34);
    v17 = Children;
    if ( !Children )
      goto LABEL_21;
    v18 = *Children & 0xFFFFFFF;
    v19 = v18 - 1;
    if ( v18 - 1 >= 0 )
    {
      while ( 1 )
      {
        v20 = v17 + 2;
        if ( (*v17 & 0x10000000) != 0 )
          v21 = (_QWORD *)*v20;
        else
          v21 = v17 + 2;
        v22 = (DirectUI::Element *)v21[v19];
        if ( DirectUI::Element::GetLayoutPos(v22) == -3 )
          DirectUI::Element::Destroy(v22, 1);
        if ( (*v17 & 0x10000000) != 0 )
          v20 = (_QWORD *)*v20;
        v23 = (DirectUI::Element *)element_cast<ProgressTile>(v20[v19]);
        v24 = v23;
        v25 = *((_QWORD *)v23 + 47) - *(_QWORD *)&v35->Data1;
        if ( !v25 )
          v25 = *((_QWORD *)v23 + 48) - *(_QWORD *)v35->Data4;
        if ( !v25 )
          break;
        if ( --v19 < 0 )
          goto LABEL_20;
      }
      ProgressTile::ShowError(v23);
      v26 = StrToID(L"eErrorCancel");
      *((_QWORD *)this + 45) = DirectUI::Element::FindDescendent(v24, v26);
    }
LABEL_20:
    if ( !v18 )
    {
LABEL_21:
      v27 = StrToID(L"eNoRunningShare");
      v28 = DirectUI::Element::FindDescendent(this, v27);
      DirectUI::Element::SetLayoutPos(v28, -1);
      v29 = StrToID(L"eRunningShareList");
      v30 = DirectUI::Element::FindDescendent(this, v29);
      DirectUI::Element::SetLayoutPos(v30, -3);
    }
    DirectUI::Element::SetLayoutPos(v9, 1);
    CValuePtr::Release(&v34);
    v6 = Descendent;
  }
  else
  {
    *((_QWORD *)&v31 + 1) = v8;
    *(_QWORD *)&v31 = this;
    v32 = v31;
    v33 = v6;
    v10 = Microsoft::WRL::Details::Make<Microsoft::WRL::Details::InvokeHelper<IPopupEventHandler,_lambda_3fa529367501c097da4f12f0b5d86709_,1>,_lambda_3fa529367501c097da4f12f0b5d86709_ &>(
            (__int64 *)&v34,
            &v32);
    v12 = (struct DirectUI::Element *)*v10;
    *v10 = 0LL;
    v13 = v34;
    Descendent = v12;
    if ( v34 )
    {
      v34 = 0LL;
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveUpdateNotificationDialog,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        (__int64)v13,
        v11);
    }
    (*(void (__fastcall **)(_QWORD, struct DirectUI::Element *))(**((_QWORD **)this + 28) + 136LL))(
      *((_QWORD *)this + 28),
      v12);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&Descendent);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Share_ViewToRunningShares);
  FireContentTransition(v6, v9, 0LL);
  if ( !*((_QWORD *)this + 45) )
    FlowUIBase::_SetFocusOnFirstItem(this, v9);
}
