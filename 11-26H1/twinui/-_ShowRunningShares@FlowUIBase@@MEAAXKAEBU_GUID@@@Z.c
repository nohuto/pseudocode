/*
 * XREFs of ?_ShowRunningShares@FlowUIBase@@MEAAXKAEBU_GUID@@@Z @ 0x1803095C0
 * Callers:
 *     ?_ShowRunningShares@DeviceHierarchy@@EEAAXKAEBU_GUID@@@Z @ 0x1803BA2F0 (-_ShowRunningShares@DeviceHierarchy@@EEAAXKAEBU_GUID@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDuiBehaviorFactory@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180041510 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDuiBehaviorFact.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180047758 (McGenEventWrite_EventWriteTransfer.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800AA9FC (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z @ 0x1802F46D0 (-FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z.c)
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IPopupEventHandler::_)(IPopupWindow__)_::DelegateInvokeHelper_IPopupEventHandler__lambda_1af61266d49f903e19d535837e93e9c8___1_IPopupWindow_____lambda_1af61266d49f903e19d535837e93e9c8___ @ 0x18030509C (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--DelegateArgTraits_long_(__cd_ea_18030509C.c)
 *     ??$element_cast@VProgressTile@@@@YAPEAVProgressTile@@PEAVElement@DirectUI@@@Z @ 0x1803054D4 (--$element_cast@VProgressTile@@@@YAPEAVProgressTile@@PEAVElement@DirectUI@@@Z.c)
 *     _lambda_1af61266d49f903e19d535837e93e9c8_::_lambda_1af61266d49f903e19d535837e93e9c8_ @ 0x18030552C (_lambda_1af61266d49f903e19d535837e93e9c8_--_lambda_1af61266d49f903e19d535837e93e9c8_.c)
 *     ?_InitializeRunningShares@FlowUIBase@@IEAAJXZ @ 0x180308FB8 (-_InitializeRunningShares@FlowUIBase@@IEAAJXZ.c)
 *     ?_SetFocusOnFirstItem@FlowUIBase@@IEAA_NPEAVElement@DirectUI@@@Z @ 0x180309530 (-_SetFocusOnFirstItem@FlowUIBase@@IEAA_NPEAVElement@DirectUI@@@Z.c)
 *     ?ShowError@ProgressTile@@QEAAJXZ @ 0x18030B508 (-ShowError@ProgressTile@@QEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall FlowUIBase::_ShowRunningShares(FlowUIBase *this, int a2, const struct _GUID *a3)
{
  unsigned __int16 v5; // ax
  struct DirectUI::Element *v6; // rsi
  unsigned __int16 v7; // ax
  DirectUI::Value *v8; // rax
  DirectUI::Element *v9; // r12
  _QWORD *v10; // rax
  __int64 *v11; // rax
  volatile int *v12; // rdx
  struct DirectUI::Element *v13; // rbx
  DirectUI::Value *v14; // rcx
  __int64 v15; // r8
  unsigned __int16 v16; // ax
  struct DirectUI::Element *v17; // rax
  _DWORD *Children; // rax
  _DWORD *v19; // r15
  int v20; // r14d
  __int64 i; // rsi
  _QWORD *v22; // rbx
  _QWORD *v23; // rax
  DirectUI::Element *v24; // r13
  DirectUI::Element *v25; // rax
  DirectUI::Element *v26; // rbx
  __int64 v27; // rcx
  unsigned __int16 v28; // ax
  unsigned __int16 v29; // ax
  DirectUI::Element *v30; // rax
  unsigned __int16 v31; // ax
  DirectUI::Element *v32; // rax
  DirectUI::Value *v33; // [rsp+30h] [rbp-30h] BYREF
  struct DirectUI::Element *Descendent; // [rsp+38h] [rbp-28h] BYREF
  _QWORD v35[3]; // [rsp+40h] [rbp-20h] BYREF

  v35[0] = a3;
  DirectUI::Element::SetActive(this, 0);
  v5 = StrToID(L"eViewContainer");
  Descendent = DirectUI::Element::FindDescendent(this, v5);
  v6 = Descendent;
  v7 = StrToID(L"RunningSharesUI");
  v8 = DirectUI::Element::FindDescendent(this, v7);
  v33 = v8;
  *((_BYTE *)this + 332) = 0;
  v9 = v8;
  if ( a2 )
  {
    FlowUIBase::_InitializeRunningShares(this);
    v33 = 0LL;
    v16 = StrToID(L"ilProgress");
    v17 = DirectUI::Element::FindDescendent(this, v16);
    Children = (_DWORD *)DirectUI::Element::GetChildren(v17, &v33);
    v19 = Children;
    if ( !Children )
      goto LABEL_21;
    v20 = *Children & 0xFFFFFFF;
    for ( i = (unsigned int)(v20 - 1); (int)i >= 0; i = (unsigned int)(i - 1) )
    {
      v22 = v19 + 2;
      if ( (*v19 & 0x10000000) != 0 )
        v23 = (_QWORD *)*v22;
      else
        v23 = v19 + 2;
      v24 = (DirectUI::Element *)v23[i];
      if ( DirectUI::Element::GetLayoutPos(v24) == -3 )
        DirectUI::Element::Destroy(v24, 1);
      if ( (*v19 & 0x10000000) != 0 )
        v22 = (_QWORD *)*v22;
      v25 = (DirectUI::Element *)element_cast<ProgressTile>(v22[i]);
      v26 = v25;
      v27 = *((_QWORD *)v25 + 48) - *(_QWORD *)v35[0];
      if ( !v27 )
        v27 = *((_QWORD *)v25 + 49) - *(_QWORD *)(v35[0] + 8LL);
      if ( !v27 )
      {
        ProgressTile::ShowError(v25);
        v28 = StrToID(L"eErrorCancel");
        *((_QWORD *)this + 46) = DirectUI::Element::FindDescendent(v26, v28);
        break;
      }
    }
    if ( !v20 )
    {
LABEL_21:
      v29 = StrToID(L"eNoRunningShare");
      v30 = DirectUI::Element::FindDescendent(this, v29);
      DirectUI::Element::SetLayoutPos(v30, -1);
      v31 = StrToID(L"eRunningShareList");
      v32 = DirectUI::Element::FindDescendent(this, v31);
      DirectUI::Element::SetLayoutPos(v32, -3);
    }
    DirectUI::Element::SetLayoutPos(v9, 1);
    CValuePtr::Release(&v33);
    v6 = Descendent;
  }
  else
  {
    v10 = lambda_1af61266d49f903e19d535837e93e9c8_::_lambda_1af61266d49f903e19d535837e93e9c8_(
            v35,
            (__int64)this,
            &v33,
            &Descendent);
    v11 = Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IPopupEventHandler::___IPopupWindow____::DelegateInvokeHelper_IPopupEventHandler__lambda_1af61266d49f903e19d535837e93e9c8___1_IPopupWindow_____lambda_1af61266d49f903e19d535837e93e9c8___(
            (__int64 *)&v33,
            (__int64)v10);
    v13 = (struct DirectUI::Element *)*v11;
    *v11 = 0LL;
    v14 = v33;
    Descendent = v13;
    if ( v33 )
    {
      v33 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDuiBehaviorFactory>::Release(
        (__int64)v14,
        v12);
    }
    (*(void (__fastcall **)(_QWORD, struct DirectUI::Element *))(**((_QWORD **)this + 29) + 136LL))(
      *((_QWORD *)this + 29),
      v13);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&Descendent);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Share_ViewToRunningShares,
      v15,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v35);
  FireContentTransition(v6, v9, 0LL);
  if ( !*((_QWORD *)this + 46) )
    FlowUIBase::_SetFocusOnFirstItem(this, v9);
}
