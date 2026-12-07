/*
 * XREFs of ?_ShowRunningShares@FlowUIBase@@MEAAXKAEBU_GUID@@@Z
 * Callers:
 *     ?_ShowRunningShares@DeviceHierarchy@@EEAAXKAEBU_GUID@@@Z
 * Callees:
 *     ??$element_cast@VProgressTile@@@@YAPEAVProgressTile@@PEAVElement@DirectUI@@@Z
 *     ?_InitializeRunningShares@FlowUIBase@@IEAAJXZ
 *     ?_SetFocusOnFirstItem@FlowUIBase@@IEAA_NPEAVElement@DirectUI@@@Z
 *     ?FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDuiBehaviorFactory@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Release@CValuePtr@@QEAAXXZ
 *     ?ShowError@ProgressTile@@QEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_1af61266d49f903e19d535837e93e9c8_::_lambda_1af61266d49f903e19d535837e93e9c8_
 *     McGenEventWrite_EventWriteTransfer
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IPopupEventHandler::_)(IPopupWindow__)_::DelegateInvokeHelper_IPopupEventHandler__lambda_1af61266d49f903e19d535837e93e9c8___1_IPopupWindow_____lambda_1af61266d49f903e19d535837e93e9c8___
 */

void __fastcall FlowUIBase::_ShowRunningShares(FlowUIBase *this, int a2, const struct _GUID *a3)
{
  unsigned __int16 v5; // ax
  struct DirectUI::Element *v6; // rsi
  unsigned __int16 v7; // ax
  __int64 v8; // rax
  struct DirectUI::Element *v9; // r12
  _QWORD *v10; // rax
  __int64 *v11; // rax
  volatile int *v12; // rdx
  __int64 v13; // rbx
  __int64 v14; // rcx
  __int64 v15; // r8
  unsigned __int16 v16; // ax
  __int64 v17; // rax
  _DWORD *Children; // rax
  _DWORD *v19; // r15
  int v20; // r14d
  __int64 i; // rsi
  _QWORD *v22; // rbx
  _QWORD *v23; // rax
  __int64 v24; // r13
  __int64 v25; // rdx
  ProgressTile *v26; // rax
  __int64 v27; // rbx
  __int64 v28; // rcx
  unsigned __int16 v29; // ax
  unsigned __int16 v30; // ax
  __int64 v31; // rax
  unsigned __int16 v32; // ax
  __int64 v33; // rax
  __int64 v34; // [rsp+30h] [rbp-30h] BYREF
  struct DirectUI::Element *Descendent; // [rsp+38h] [rbp-28h] BYREF
  _EVENT_DATA_DESCRIPTOR v36; // [rsp+40h] [rbp-20h] BYREF

  v36.Ptr = (ULONGLONG)a3;
  DirectUI::Element::SetActive((__int64)this, 0LL);
  v5 = StrToID((__int64)L"eViewContainer");
  Descendent = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)this, v5);
  v6 = Descendent;
  v7 = StrToID((__int64)L"RunningSharesUI");
  v8 = DirectUI::Element::FindDescendent((__int64)this, v7);
  v34 = v8;
  *((_BYTE *)this + 332) = 0;
  v9 = (struct DirectUI::Element *)v8;
  if ( a2 )
  {
    FlowUIBase::_InitializeRunningShares(this);
    v34 = 0LL;
    v16 = StrToID((__int64)L"ilProgress");
    v17 = DirectUI::Element::FindDescendent((__int64)this, v16);
    Children = (_DWORD *)DirectUI::Element::GetChildren(v17, (__int64)&v34);
    v19 = Children;
    if ( !Children )
    {
      goto LABEL_21;
    }
    v20 = *Children & 0xFFFFFFF;
    for ( i = (unsigned int)(v20 - 1); (int)i >= 0; i = (unsigned int)(i - 1) )
    {
      v22 = v19 + 2;
      if ( (*v19 & 0x10000000) != 0 )
      {
        v23 = (_QWORD *)*v22;
      }
      else
      {
        v23 = v19 + 2;
      }
      v24 = v23[i];
      if ( (unsigned int)DirectUI::Element::GetLayoutPos(v24) == -3 )
      {
        LOBYTE(v25) = 1;
        DirectUI::Element::Destroy(v24, v25);
      }
      if ( (*v19 & 0x10000000) != 0 )
      {
        v22 = (_QWORD *)*v22;
      }
      v26 = (ProgressTile *)element_cast<ProgressTile>(v22[i]);
      v27 = (__int64)v26;
      v28 = *((_QWORD *)v26 + 48) - *(_QWORD *)v36.Ptr;
      if ( !v28 )
      {
        v28 = *((_QWORD *)v26 + 49) - *(_QWORD *)(v36.Ptr + 8);
      }
      if ( !v28 )
      {
        ProgressTile::ShowError(v26);
        v29 = StrToID((__int64)L"eErrorCancel");
        *((_QWORD *)this + 46) = DirectUI::Element::FindDescendent(v27, v29);
        break;
      }
    }
    if ( !v20 )
    {
LABEL_21:
      v30 = StrToID((__int64)L"eNoRunningShare");
      v31 = DirectUI::Element::FindDescendent((__int64)this, v30);
      DirectUI::Element::SetLayoutPos(v31, 0xFFFFFFFFLL);
      v32 = StrToID((__int64)L"eRunningShareList");
      v33 = DirectUI::Element::FindDescendent((__int64)this, v32);
      DirectUI::Element::SetLayoutPos(v33, 4294967293LL);
    }
    DirectUI::Element::SetLayoutPos((__int64)v9, 1LL);
    CValuePtr::Release((CValuePtr *)&v34);
    v6 = Descendent;
  }
  else
  {
    v10 = lambda_1af61266d49f903e19d535837e93e9c8_::_lambda_1af61266d49f903e19d535837e93e9c8_(
            &v36,
            (__int64)this,
            &v34,
            &Descendent);
    v11 = Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IPopupEventHandler::___IPopupWindow____::DelegateInvokeHelper_IPopupEventHandler__lambda_1af61266d49f903e19d535837e93e9c8___1_IPopupWindow_____lambda_1af61266d49f903e19d535837e93e9c8___(
            &v34,
            (__int64)v10);
    v13 = *v11;
    *v11 = 0LL;
    v14 = v34;
    Descendent = (struct DirectUI::Element *)v13;
    if ( v34 )
    {
      v34 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDuiBehaviorFactory>::Release(
        v14,
        v12);
    }
    (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 29) + 136LL))(*((_QWORD *)this + 29), v13);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&Descendent);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(&MICROSOFT_TWINUI_PUBLISHER_Context, &Share_ViewToRunningShares, v15, 1u, &v36);
  }
  FireContentTransition(v6, v9, 0LL);
  if ( !*((_QWORD *)this + 46) )
  {
    FlowUIBase::_SetFocusOnFirstItem(this, v9);
  }
}
