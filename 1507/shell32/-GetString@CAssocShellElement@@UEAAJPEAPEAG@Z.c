/*
 * XREFs of ?GetString@CAssocShellElement@@UEAAJPEAPEAG@Z @ 0x180004D10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAssocShellElement::GetString(CAssocShellElement *this, unsigned __int16 **a2)
{
  const WCHAR *v2; // rcx

  v2 = (const WCHAR *)*((_QWORD *)this + 1);
  if ( v2 )
    return SHStrDupW(v2, a2);
  else
    return -2147467259;
}
