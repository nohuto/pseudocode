/*
 * XREFs of ?_SetExpandedState@CProgressDialogUI@@AEAAJHH@Z @ 0x18000DA68
 * Callers:
 *     ?_Setup@CProgressDialogUI@@AEAAJPEAUHWND__@@@Z @ 0x18000D3F8 (-_Setup@CProgressDialogUI@@AEAAJPEAUHWND__@@@Z.c)
 *     ?OnEvent@CProgressDialogUI@@EEAAXPEAUEvent@DirectUI@@@Z @ 0x18032A470 (-OnEvent@CProgressDialogUI@@EEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_ChangeFromToFields@CProgressDialogUI@@AEAAXXZ @ 0x18032B1AC (-_ChangeFromToFields@CProgressDialogUI@@AEAAXXZ.c)
 * Callees:
 *     ?_IsOneLocationAction@CProgressDialogUI@@AEAAHW4_SPACTION@@@Z @ 0x18000DA48 (-_IsOneLocationAction@CProgressDialogUI@@AEAAHW4_SPACTION@@@Z.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800BA8E8 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_CompleteSetExpanded@CProgressDialogUI@@AEAAJH@Z @ 0x18032B978 (-_CompleteSetExpanded@CProgressDialogUI@@AEAAJH@Z.c)
 *     ?SHAnimateWindowSize@@YAJPEAUHWND__@@UtagSIZE@@1KW4AWSTYPE@@I@Z @ 0x18050A9AC (-SHAnimateWindowSize@@YAJPEAUHWND__@@UtagSIZE@@1KW4AWSTYPE@@I@Z.c)
 */

__int64 __fastcall CProgressDialogUI::_SetExpandedState(CProgressDialogUI *this, int a2, int a3)
{
  int v6; // ebp
  int IsOneLocationAction; // eax
  int v8; // r15d
  __int64 v9; // rdx
  unsigned __int16 v10; // ax
  DirectUI::Element *Descendent; // rax
  __int64 v12; // rdx
  unsigned __int16 v13; // ax
  DirectUI::Element *v14; // rax
  __int64 v15; // r14
  __int64 v16; // rdx
  unsigned __int16 v17; // ax
  DirectUI::Element *v18; // rax
  __int64 v19; // rdx
  unsigned __int16 v20; // ax
  DirectUI::Element *v21; // rax
  float v22; // xmm1_4
  float v23; // xmm0_4
  int v24; // ecx
  __int64 v26; // r14
  unsigned __int16 v27; // ax
  DirectUI::Element *v28; // rax
  __int64 v29; // rdx
  unsigned __int16 v30; // ax
  DirectUI::Element *v31; // rax
  float v32; // xmm1_4
  HWND v33; // rcx
  __int64 v34; // [rsp+48h] [rbp-50h]
  CProgressDialogUI *v35; // [rsp+50h] [rbp-48h] BYREF
  unsigned int v36; // [rsp+58h] [rbp-40h] BYREF

  v6 = 0;
  IsOneLocationAction = CProgressDialogUI::_IsOneLocationAction(
                          this,
                          (enum _SPACTION)*(_DWORD *)(*((_QWORD *)this + 31) + 172LL));
  v36 = 0;
  v35 = this;
  v8 = IsOneLocationAction;
  DirectUI::Element::StartDefer(this, &v36);
  v10 = StrToID(L"ExpandButtonArea", v9);
  Descendent = DirectUI::Element::FindDescendent(this, v10);
  DirectUI::Element::SetLayoutPos(Descendent, a2 != 0 ? 0xFFFFFFFD : 0);
  v13 = StrToID(L"CollapseButtonArea", v12);
  v14 = DirectUI::Element::FindDescendent(this, v13);
  DirectUI::Element::SetLayoutPos(v14, a2 == 0 ? 0xFFFFFFFD : 0);
  DirectUI::Element::SetEnabled(*((DirectUI::Element **)this + 42), a2 == 0);
  DirectUI::Element::SetEnabled(*((DirectUI::Element **)this + 43), a2 != 0);
  if ( a2 )
    v15 = *((_QWORD *)this + 42);
  else
    v15 = *((_QWORD *)this + 43);
  if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v15 + 272LL))(v15) )
  {
    if ( a2 )
      v26 = *((_QWORD *)this + 43);
    else
      v26 = *((_QWORD *)this + 42);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 168LL))(v26);
  }
  if ( a2 )
  {
    v27 = StrToID(L"SummaryProgress", v16);
    v28 = DirectUI::Element::FindDescendent(this, v27);
    DirectUI::Element::SetAlpha(v28, 0);
    v30 = StrToID(L"SummaryProgress", v29);
    v31 = DirectUI::Element::FindDescendent(this, v30);
    DirectUI::Element::SetHeight(v31, 0);
    v32 = (float)*((int *)this + 111);
    *((float *)this + 114) = (float)*((int *)this + 110);
    *((float *)this + 115) = v32;
    if ( v8 )
      *((float *)this + 115) = v32 - (float)*((int *)this + 109);
  }
  else
  {
    v17 = StrToID(L"ExpandedProgress", v16);
    v18 = DirectUI::Element::FindDescendent(this, v17);
    DirectUI::Element::SetAlpha(v18, 0);
    v20 = StrToID(L"ExpandedProgress", v19);
    v21 = DirectUI::Element::FindDescendent(this, v20);
    DirectUI::Element::SetHeight(v21, 0);
    v22 = (float)*((int *)this + 111);
    v23 = (float)*((int *)this + 110);
    *((float *)this + 114) = v22;
    *((float *)this + 115) = v23;
    if ( v8 )
      *((float *)this + 114) = v22 - (float)*((int *)this + 109);
  }
  if ( !*((_DWORD *)this + 97) )
    v6 = CProgressDialogUI::_CompleteSetExpanded(this, a2);
  v24 = *((_DWORD *)this + 93);
  if ( v6 >= 0 )
    *((_DWORD *)this + 93) = a2;
  if ( a3 && v24 != a2 )
  {
    v33 = (HWND)*((_QWORD *)this + 34);
    if ( *((_DWORD *)this + 97) )
    {
      LODWORD(v34) = *((_DWORD *)this + 112);
      HIDWORD(v34) = (int)*((float *)this + 115);
      v6 = SHAnimateWindowSize(v33, __PAIR64__((int)*((float *)this + 114), v34), v34);
    }
    else
    {
      SetWindowPos(v33, 0LL, 0, 0, *((_DWORD *)this + 112), (int)*((float *)this + 115), 0x16u);
    }
  }
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v35);
  return (unsigned int)v6;
}
