/*
 * XREFs of ?_WriteMaxxedOutToPropBag@CDUISizerElement@@AEAAJH@Z @ 0x180098390
 * Callers:
 *     ?LoadFromStream@CDUISizerElement@@QEAAJXZ @ 0x1800981F0 (-LoadFromStream@CDUISizerElement@@QEAAJXZ.c)
 *     ?OnInput@CDUISizerElement@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x180578C20 (-OnInput@CDUISizerElement@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDUISizerElement::_WriteMaxxedOutToPropBag(CDUISizerElement *this, BOOL a2)
{
  HRESULT result; // eax

  result = -2147467259;
  if ( *((_QWORD *)this + 29) )
    return PSPropertyBag_WriteBOOL(*((IPropertyBag **)this + 29), (LPCWSTR)this + 1204, a2);
  return result;
}
