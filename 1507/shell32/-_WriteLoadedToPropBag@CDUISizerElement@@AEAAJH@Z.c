/*
 * XREFs of ?_WriteLoadedToPropBag@CDUISizerElement@@AEAAJH@Z @ 0x1800983C4
 * Callers:
 *     ?LoadFromStream@CDUISizerElement@@QEAAJXZ @ 0x1800981F0 (-LoadFromStream@CDUISizerElement@@QEAAJXZ.c)
 *     ?OnNavigateAway@CDUISizerElement@@UEAAJXZ @ 0x180098830 (-OnNavigateAway@CDUISizerElement@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDUISizerElement::_WriteLoadedToPropBag(CDUISizerElement *this, BOOL a2)
{
  HRESULT result; // eax

  result = -2147467259;
  if ( *((_QWORD *)this + 29) )
    return PSPropertyBag_WriteBOOL(*((IPropertyBag **)this + 29), (LPCWSTR)this + 944, a2);
  return result;
}
