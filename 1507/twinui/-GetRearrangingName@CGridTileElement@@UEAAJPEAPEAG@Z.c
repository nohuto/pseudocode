/*
 * XREFs of ?GetRearrangingName@CGridTileElement@@UEAAJPEAPEAG@Z @ 0x1803464C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CGridTileElement::GetRearrangingName(CGridTileElement *this, LPWSTR *a2)
{
  const WCHAR *v2; // rax

  v2 = (const WCHAR *)*((_QWORD *)this + 45);
  if ( v2 && *v2 )
    return SHStrDupW(v2, a2);
  else
    return -2147467259;
}
