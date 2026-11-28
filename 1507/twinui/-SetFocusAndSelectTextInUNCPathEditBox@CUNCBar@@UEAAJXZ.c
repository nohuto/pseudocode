/*
 * XREFs of ?SetFocusAndSelectTextInUNCPathEditBox@CUNCBar@@UEAAJXZ @ 0x180433810
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CUNCBar::SetFocusAndSelectTextInUNCPathEditBox(CUNCBar *this)
{
  __int64 v1; // r14
  unsigned int v2; // edi
  int v4; // eax

  v1 = *((_QWORD *)this + 21);
  v2 = 0;
  if ( v1 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 168LL))(*((_QWORD *)this + 21));
    if ( DirectUI::Element::HasContent(*((DirectUI::Element **)this + 21)) )
    {
      v4 = DirectUI::TouchEdit2::SelectAll(*((DirectUI::TouchEdit2 **)this + 21));
      if ( v4 >= 0 )
        return 0;
      return (unsigned int)v4;
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v2;
}
