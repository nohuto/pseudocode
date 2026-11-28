/*
 * XREFs of ?_SetLayout@CImmersiveOpenWithUI@@AEAAX_N@Z @ 0x180277A24
 * Callers:
 *     ?OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180272F20 (-OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180276D68 (-_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x180514110 (-DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 *     SHFormatResMessageArgAlloc @ 0x18053199C (SHFormatResMessageArgAlloc.c)
 */

void __fastcall CImmersiveOpenWithUI::_SetLayout(CImmersiveOpenWithUI *this, char a2, __int64 a3, HINSTANCE a4)
{
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // rax
  __int64 v8; // r9
  HINSTANCE v9; // r9
  unsigned __int16 v10; // ax
  DirectUI::Element *v11; // rax
  unsigned int v12; // edi
  DirectUI::Element *v13; // rsi
  DirectUI::Element *v14; // rcx
  int v15; // edx
  DirectUI::Element *v16; // rcx
  int v17; // edx
  DirectUI::Element *v18; // rcx
  int v19; // edx
  int v20; // eax
  __int64 v21; // r9
  HINSTANCE v22; // r9
  unsigned __int16 v23; // ax
  DirectUI::Element *v24; // rax
  DirectUI::Element *v25; // rsi
  unsigned __int16 *v26; // [rsp+20h] [rbp-20h] BYREF
  __int64 v27; // [rsp+28h] [rbp-18h]
  __int64 v28; // [rsp+30h] [rbp-10h]

  if ( (*((_BYTE *)this + 428) & 1) != 0 )
  {
    if ( *((_WORD *)this + 480) )
      DUI_SetDescendentElementTextAndAccName(
        *((struct DirectUI::Element **)this + 9),
        L"WarningMessage",
        (const unsigned __int16 *)this + 480,
        a4);
    v6 = StrToID(L"WarningMessage");
    Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 9), v6);
    DirectUI::Element::SetLayoutPos(Descendent, 1);
    v26 = 0LL;
    v27 = 0LL;
    v28 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
    v27 = -1LL;
    v28 = -1LL;
    if ( (int)SHFormatResMessageArgAlloc(&_ImageBase, 3208LL, &v26, v8) >= 0 )
      DUI_SetDescendentElementTextAndAccName(*((struct DirectUI::Element **)this + 22), L"OptionsButtonText", v26, v9);
    DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 22), 1);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
  }
  else
  {
    v10 = StrToID(L"WarningMessage");
    v11 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 9), v10);
    v12 = 0;
    v13 = v11;
    if ( v11 )
    {
      DirectUI::Element::SetVisible(v11, 0);
      DirectUI::Element::SetLayoutPos(v13, -3);
    }
    v14 = (DirectUI::Element *)*((_QWORD *)this + 11);
    if ( (*((_DWORD *)this + 107) & 0x100) != 0 )
    {
      DirectUI::Element::SetVisible(v14, 1);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 11), 1);
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 14), 1);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 14), 1);
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 17), 1);
      v15 = 1;
    }
    else
    {
      DirectUI::Element::SetVisible(v14, 0);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 11), -3);
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 14), 0);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 14), -3);
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 17), 0);
      v15 = -3;
    }
    DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 17), v15);
    v16 = (DirectUI::Element *)*((_QWORD *)this + 12);
    if ( (*((_DWORD *)this + 107) & 0x200) != 0 )
    {
      DirectUI::Element::SetVisible(v16, 1);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 12), 1);
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 15), 1);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 15), 1);
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 18), 1);
      v17 = 1;
    }
    else
    {
      DirectUI::Element::SetVisible(v16, 0);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 12), -3);
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 15), 0);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 15), -3);
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 18), 0);
      v17 = -3;
    }
    DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 18), v17);
    v18 = (DirectUI::Element *)*((_QWORD *)this + 13);
    if ( (*((_DWORD *)this + 107) & 0x300) != 0 )
    {
      DirectUI::Element::SetVisible(v18, 1);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 13), 1);
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 16), 1);
      v19 = 1;
    }
    else
    {
      DirectUI::Element::SetVisible(v18, 0);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 13), -3);
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 16), 0);
      v19 = -3;
    }
    DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 16), v19);
    v20 = *((_DWORD *)this + 107);
    if ( (v20 & 0x18) != 0 )
    {
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 22), 0);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 22), -3);
    }
    else if ( (v20 & 4) != 0 )
    {
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 22), 1);
    }
    else if ( (v20 & 0x40) != 0 && (*((_BYTE *)this + 408) & 8) == 0 && !*((_QWORD *)this + 187) )
    {
      v26 = 0LL;
      v27 = 0LL;
      v28 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
      v27 = -1LL;
      v28 = -1LL;
      if ( (int)SHFormatResMessageArgAlloc(&_ImageBase, 3103LL, &v26, v21) >= 0 )
      {
        DUI_SetDescendentElementTextAndAccName(
          *((struct DirectUI::Element **)this + 22),
          L"OptionsButtonText",
          v26,
          v22);
        DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 22), 1);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
    }
    if ( (*((_BYTE *)this + 428) & 8) != 0 )
    {
      if ( *((_DWORD *)this + 77) )
      {
        DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 20), 1);
        DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 20), 1);
      }
      if ( (*((_BYTE *)this + 428) & 0x10) == 0 )
      {
        v23 = StrToID(L"FindInPCButton");
        v24 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 9), v23);
        v25 = v24;
        if ( v24 )
        {
          DirectUI::Element::SetVisible(v24, 1);
          DirectUI::Element::SetLayoutPos(v25, 1);
        }
      }
    }
    if ( (*((_BYTE *)this + 428) & 2) != 0 )
    {
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 23), 1);
      LOBYTE(v12) = a2 != 0;
      DirectUI::TouchCheckBox::SetCheckedState(*((_QWORD *)this + 23), v12);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 23), 1);
    }
  }
}
