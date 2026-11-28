/*
 * XREFs of ?get_Label@CPopupCommand@@MEAAJPEAPEAG@Z @ 0x1802C7560
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPopupCommand::get_Label(CPopupCommand *this, LPWSTR *a2)
{
  HRESULT result; // eax
  const WCHAR *v3; // rcx

  *a2 = 0LL;
  result = -2147467259;
  v3 = (const WCHAR *)*((_QWORD *)this + 4);
  if ( v3 )
    return SHStrDupW(v3, a2);
  return result;
}
