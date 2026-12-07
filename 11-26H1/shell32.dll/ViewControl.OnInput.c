/*
 * XREFs of ?OnInput@ViewControl@@UEAAXPEAUInputEvent@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_ShowViewSlider@ViewControl@@AEAAJPEAVElement@DirectUI@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EtwEventWriteTransfer
 */

void __fastcall ViewControl::OnInput(ViewControl *this, struct DirectUI::InputEvent *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  unsigned __int16 v7; // ax
  __int64 Descendent; // rbp
  struct DirectUI::Element *v9; // rdx
  unsigned __int16 v10; // ax
  __int64 v11; // rdi
  unsigned __int16 v12; // ax
  _EVENT_DATA_DESCRIPTOR v13; // [rsp+30h] [rbp-48h] BYREF

  if ( FindAtomW(L"SplitMenuButton") )
  {
    v7 = StrToID((__int64)L"SplitMenuButton");
    Descendent = DirectUI::Element::FindDescendent((__int64)this, v7);
  }
  else
  {
    Descendent = 0LL;
  }
  if ( !*((_DWORD *)a2 + 4) && *((_DWORD *)a2 + 5) == 1 && *((_DWORD *)a2 + 3) == 1 && *(_QWORD *)a2 == Descendent )
  {
    if ( *((_BYTE *)a2 + 40) != 1 )
    {
      goto LABEL_30;
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      McGenEventWrite_EtwEventWriteTransfer(v5, &ViewControl_UserSplitButtonClick_Start, v6, 1u, &v13);
    }
    *((_DWORD *)this + 66) = 1;
    v9 = *(struct DirectUI::Element **)a2;
    goto LABEL_27;
  }
  if ( *((_DWORD *)a2 + 3) || *((_DWORD *)a2 + 4) != 1 )
  {
    goto LABEL_30;
  }
  if ( *((_WORD *)a2 + 16) == 32 )
  {
    v10 = StrToID((__int64)L"ActionButton");
    v11 = DirectUI::Element::FindDescendent((__int64)this, v10);
  }
  else
  {
    if ( *((_WORD *)a2 + 16) != 40 )
    {
      goto LABEL_30;
    }
    v11 = Descendent;
  }
  if ( v11 )
  {
    if ( !*((_DWORD *)a2 + 5) )
    {
      LOBYTE(v4) = 1;
      *((_QWORD *)this + 32) = v11;
      DirectUI::Button::SetPressed(v11, v4);
LABEL_29:
      *((_BYTE *)a2 + 8) = 1;
      goto LABEL_30;
    }
    if ( *((_DWORD *)a2 + 5) != 1 || v11 != *((_QWORD *)this + 32) )
    {
      goto LABEL_30;
    }
    if ( v11 != Descendent )
    {
      DirectUI::Button::SetPressed(v11, 0LL);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 296LL))(v11);
      goto LABEL_29;
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      McGenEventWrite_EtwEventWriteTransfer(v5, &ViewControl_UserSplitButtonClick_Start, v6, 1u, &v13);
    }
    *((_DWORD *)this + 66) = 1;
    v12 = StrToID((__int64)L"SplitMenuButton");
    v9 = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)this, v12);
LABEL_27:
    ViewControl::_ShowViewSlider(this, v9);
    goto LABEL_29;
  }
LABEL_30:
  if ( !*((_BYTE *)a2 + 8) )
  {
    DirectUI::Element::OnInput((__int64)this, (__int64)a2);
  }
}
