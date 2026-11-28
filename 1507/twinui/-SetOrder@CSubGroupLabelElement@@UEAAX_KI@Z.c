/*
 * XREFs of ?SetOrder@CSubGroupLabelElement@@UEAAX_KI@Z @ 0x180154060
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CSubGroupLabelElement::SetOrder(CSubGroupLabelElement *this, __int64 a2, int a3)
{
  *((_QWORD *)this + 4) = a2;
  *((_DWORD *)this + 10) = a3;
}
