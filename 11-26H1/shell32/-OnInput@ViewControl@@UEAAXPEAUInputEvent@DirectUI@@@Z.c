/*
 * XREFs of ?OnInput@ViewControl@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1803A9830
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180059E38 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_ShowViewSlider@ViewControl@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1803AAF10 (-_ShowViewSlider@ViewControl@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall ViewControl::OnInput(ViewControl *this, struct DirectUI::InputEvent *a2)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  unsigned __int16 v6; // ax
  struct DirectUI::Element *Descendent; // rbp
  struct DirectUI::Element *v8; // rdx
  unsigned __int16 v9; // ax
  DirectUI::Button *v10; // rdi
  unsigned __int16 v11; // ax
  _BYTE v12[16]; // [rsp+30h] [rbp-48h] BYREF

  if ( FindAtomW(L"SplitMenuButton") )
  {
    v6 = StrToID(L"SplitMenuButton");
    Descendent = DirectUI::Element::FindDescendent(this, v6);
  }
  else
  {
    Descendent = 0LL;
  }
  if ( !*((_DWORD *)a2 + 4)
    && *((_DWORD *)a2 + 5) == 1
    && *((_DWORD *)a2 + 3) == 1
    && *(struct DirectUI::Element **)a2 == Descendent )
  {
    if ( *((_BYTE *)a2 + 40) != 1 )
      goto LABEL_30;
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        v4,
        &ViewControl_UserSplitButtonClick_Start,
        v5,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v12);
    *((_DWORD *)this + 66) = 1;
    v8 = *(struct DirectUI::Element **)a2;
    goto LABEL_27;
  }
  if ( *((_DWORD *)a2 + 3) || *((_DWORD *)a2 + 4) != 1 )
    goto LABEL_30;
  if ( *((_WORD *)a2 + 16) == 32 )
  {
    v9 = StrToID(L"ActionButton");
    v10 = DirectUI::Element::FindDescendent(this, v9);
  }
  else
  {
    if ( *((_WORD *)a2 + 16) != 40 )
      goto LABEL_30;
    v10 = Descendent;
  }
  if ( v10 )
  {
    if ( !*((_DWORD *)a2 + 5) )
    {
      *((_QWORD *)this + 32) = v10;
      DirectUI::Button::SetPressed(v10, 1);
LABEL_29:
      *((_BYTE *)a2 + 8) = 1;
      goto LABEL_30;
    }
    if ( *((_DWORD *)a2 + 5) != 1 || v10 != *((DirectUI::Button **)this + 32) )
      goto LABEL_30;
    if ( v10 != Descendent )
    {
      DirectUI::Button::SetPressed(v10, 0);
      (*(void (__fastcall **)(DirectUI::Button *))(*(_QWORD *)v10 + 296LL))(v10);
      goto LABEL_29;
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        v4,
        &ViewControl_UserSplitButtonClick_Start,
        v5,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v12);
    *((_DWORD *)this + 66) = 1;
    v11 = StrToID(L"SplitMenuButton");
    v8 = DirectUI::Element::FindDescendent(this, v11);
LABEL_27:
    ViewControl::_ShowViewSlider(this, v8);
    goto LABEL_29;
  }
LABEL_30:
  if ( !*((_BYTE *)a2 + 8) )
    DirectUI::Element::OnInput(this, a2);
}
