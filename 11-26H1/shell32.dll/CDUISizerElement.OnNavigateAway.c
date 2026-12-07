/*
 * XREFs of ?OnNavigateAway@CDUISizerElement@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_StopListening@CDUISizerElement@@AEAAXXZ
 *     ?SaveToStream@CDUISizerElement@@QEAAJXZ
 */

__int64 __fastcall CDUISizerElement::OnNavigateAway(CDUISizerElement *this)
{
  CDUISizerElement *v1; // rsi
  int v3; // edi
  IPropertyBag *v4; // rcx

  v1 = (CDUISizerElement *)((char *)this - 224);
  *((_DWORD *)this + 18) = 0;
  CDUISizerElement::_StopListening((CDUISizerElement *)((char *)this - 224));
  v3 = 0;
  if ( *((_QWORD *)this + 10) )
  {
    v3 = CDUISizerElement::SaveToStream(v1);
    if ( v3 >= 0 )
    {
      v4 = (IPropertyBag *)*((_QWORD *)this + 2);
      if ( v4 )
      {
        PSPropertyBag_WriteBOOL(v4, (LPCWSTR)this + 836, 0);
      }
    }
  }
  return (unsigned int)v3;
}
