/*
 * XREFs of ?ShowNewHandlerChoiceText@CAutoPlayHandlerChooser@@MEAAXHKH@Z @ 0x1801EF1A0
 * Callers:
 *     ?_CheckForNewHandlers@CAutoplayDialog@@AEAAJH@Z @ 0x1801F4510 (-_CheckForNewHandlers@CAutoplayDialog@@AEAAJH@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetContentTypeString@CAutoPlayHandlerChooser@@IEAAJKPEAPEAG@Z @ 0x1801EDD4C (-GetContentTypeString@CAutoPlayHandlerChooser@@IEAAJKPEAPEAG@Z.c)
 *     ?ShowTimeout@CAutoPlayHandlerChooser@@IEAAXHH@Z @ 0x1801EF5A4 (-ShowTimeout@CAutoPlayHandlerChooser@@IEAAXHH@Z.c)
 *     SHFormatResMessageArgAlloc @ 0x18053199C (SHFormatResMessageArgAlloc.c)
 */

void __fastcall CAutoPlayHandlerChooser::ShowNewHandlerChoiceText(
        CAutoPlayHandlerChooser *this,
        int a2,
        int a3,
        int a4)
{
  __int64 v5; // rsi
  const unsigned __int16 **v8; // rbx
  unsigned __int16 v9; // ax
  CAutoPlayHandlerChooser *v10; // rcx
  DirectUI::Element *Descendent; // rsi
  __int64 v12; // r9
  __int64 v13; // r9
  __int64 v14; // rdi
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v16; // [rsp+58h] [rbp+10h] BYREF

  if ( a2 )
  {
    v16 = 0;
    v5 = *((_QWORD *)this + 26);
    if ( !v5
      || (*(int (__fastcall **)(_QWORD, unsigned int *))(*(_QWORD *)v5 + 352LL))(*((_QWORD *)this + 26), &v16) >= 0 )
    {
      (*(void (__fastcall **)(CAutoPlayHandlerChooser *, _QWORD))(*(_QWORD *)this + 256LL))(this, 0LL);
      CAutoPlayHandlerChooser::ShowTimeout(this, 0, 0);
      CoTaskMemFree(*((LPVOID *)this + 32));
      v8 = (const unsigned __int16 **)((char *)this + 312);
      CoTaskMemFree(*((LPVOID *)this + 39));
      v9 = StrToID(L"DetailText");
      Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 29), v9);
      if ( Descendent )
      {
        if ( a4 && (int)CAutoPlayHandlerChooser::GetContentTypeString(v10, a3, (unsigned __int16 **)&pv, v12) >= 0 )
        {
          if ( (int)SHFormatResMessageArgAlloc(&_ImageBase, 9978LL, (char *)this + 312, pv) >= 0 )
            DirectUI::Element::SetContentString(Descendent, *v8);
          SHFormatResMessageArgAlloc(&_ImageBase, 9994LL, (char *)this + 256, pv);
          CoTaskMemFree(pv);
        }
        else
        {
          if ( (int)SHFormatResMessageArgAlloc(&_ImageBase, 9979LL, (char *)this + 312, v12) >= 0 )
            DirectUI::Element::SetContentString(Descendent, *v8);
          SHFormatResMessageArgAlloc(&_ImageBase, 9993LL, (char *)this + 256, v13);
        }
      }
      v14 = *((_QWORD *)this + 26);
      if ( v14 )
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 360LL))(v14, v16);
    }
  }
}
