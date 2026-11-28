/*
 * XREFs of ?Notify@CDUISizerElement@@UEAAJPEBG@Z @ 0x1800C7480
 * Callers:
 *     <none>
 * Callees:
 *     ?_Render@CDUISizerElement@@AEAAJXZ @ 0x1800C75F4 (-_Render@CDUISizerElement@@AEAAJXZ.c)
 *     ?SaveToStream@CDUISizerElement@@QEAAJXZ @ 0x18016B600 (-SaveToStream@CDUISizerElement@@QEAAJXZ.c)
 */

__int64 __fastcall CDUISizerElement::Notify(CDUISizerElement *this, const unsigned __int16 *a2)
{
  DirectUI::Element *v4; // rdi
  IPropertyBag *v6; // rcx
  int v7; // esi
  int v8; // edx
  BOOL value; // [rsp+50h] [rbp+8h] BYREF

  if ( *((_QWORD *)this + 11) )
  {
    v4 = (CDUISizerElement *)((char *)this - 224);
    if ( DirectUI::Element::GetRoot((CDUISizerElement *)((char *)this - 224)) )
    {
      if ( StrCmpICW(a2, (LPCWSTR)this + 316) && StrCmpICW(a2, (LPCWSTR)this + 1096) )
      {
        if ( !StrCmpICW(a2, (LPCWSTR)this + 576) )
        {
          v6 = (IPropertyBag *)*((_QWORD *)this + 2);
          if ( v6 )
          {
            value = 1;
            if ( PSPropertyBag_ReadBOOL(v6, (LPCWSTR)this + 576, &value) >= 0 )
            {
              if ( !*((_DWORD *)this + 14) )
                *((_DWORD *)this + 15) = 1;
              DisableAnimations();
              DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 10), value);
              v7 = -3;
              if ( value )
                v8 = *((_DWORD *)this + 7);
              else
                v8 = -3;
              DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 10), v8);
              if ( value )
                v7 = *((_DWORD *)this + 6);
              DirectUI::Element::SetLayoutPos(v4, v7);
              EnableAnimations();
              CDUISizerElement::_Render(v4);
              CDUISizerElement::SaveToStream(v4);
            }
          }
        }
      }
      else
      {
        if ( !*((_DWORD *)this + 14) )
          *((_DWORD *)this + 15) = 1;
        CDUISizerElement::_Render(v4);
      }
    }
  }
  return 0LL;
}
