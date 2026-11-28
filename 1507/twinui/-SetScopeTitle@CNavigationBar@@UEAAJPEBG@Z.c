/*
 * XREFs of ?SetScopeTitle@CNavigationBar@@UEAAJPEBG@Z @ 0x180441AF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?_UpdateScopeAccNameForLocation@CNavigationBar@@AEAAJPEBG@Z @ 0x1804426A4 (-_UpdateScopeAccNameForLocation@CNavigationBar@@AEAAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CNavigationBar::SetScopeTitle(CNavigationBar *this, const WCHAR *a2)
{
  int updated; // edi
  const WCHAR *ContentString; // rax
  const unsigned __int16 *v6; // rax
  struct DirectUI::Value *v8; // [rsp+50h] [rbp+8h] BYREF

  if ( *((_QWORD *)this + 13) && *((_QWORD *)this + 11) )
  {
    updated = 0;
    if ( !*((_QWORD *)this + 19) )
      goto LABEL_8;
    v8 = 0LL;
    ContentString = (const WCHAR *)DirectUI::Element::GetContentString(*((DirectUI::Element **)this + 13), &v8);
    if ( ContentString && CompareStringW(0x400u, 0, ContentString, -1, a2, -1) != 2 )
      updated = DirectUI::Element::SetContentString(
                  *((DirectUI::Element **)this + 19),
                  (const unsigned __int16 *)&pszStr1);
    CValuePtr::Release(&v8);
    if ( updated >= 0 )
    {
LABEL_8:
      updated = DirectUI::Element::SetContentString(*((DirectUI::Element **)this + 13), (const unsigned __int16 *)a2);
      if ( updated >= 0 )
      {
        updated = DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 11), 1);
        if ( updated >= 0 )
        {
          if ( *((_QWORD *)this + 21) )
          {
            v8 = 0LL;
            v6 = DirectUI::Element::GetContentString(*((DirectUI::Element **)this + 21), &v8);
            updated = CNavigationBar::_UpdateScopeAccNameForLocation((CNavigationBar *)((char *)this - 24), v6);
            CValuePtr::Release(&v8);
          }
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)updated;
}
