/*
 * XREFs of ?_AddHelpLink@CControlPanelCategoryModuleInner@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1803A5094
 * Callers:
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x180026D54 (-_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     Str_SetPtrW @ 0x1800844C0 (Str_SetPtrW.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CControlPanelCategoryModuleInner::_AddHelpLink(
        CControlPanelCategoryModuleInner *this,
        struct DirectUI::Element *a2)
{
  signed int Error; // ebx
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // rbp
  unsigned __int16 v7; // ax
  struct DirectUI::Element *v8; // rax
  struct DirectUI::Element *v9; // rdi
  struct DirectUI::Element *v11; // [rsp+30h] [rbp-538h] BYREF
  WCHAR Buffer[128]; // [rsp+40h] [rbp-528h] BYREF
  unsigned __int16 v13[512]; // [rsp+140h] [rbp-428h] BYREF

  v11 = 0LL;
  Error = DirectUI::DUIXmlParser::CreateElement(
            *((DirectUI::DUIXmlParser **)this + 39),
            L"HelpSection",
            0LL,
            a2,
            0LL,
            &v11);
  if ( Error >= 0 )
  {
    v5 = StrToID(L"HelpIcon");
    Descendent = DirectUI::Element::FindDescendent(v11, v5);
    v7 = StrToID(L"tasklink");
    v8 = DirectUI::Element::FindDescendent(v11, v7);
    v9 = v8;
    if ( Descendent && v8 )
    {
      if ( LoadStringW(g_hinst, 0x7970u, Buffer, 128) || (Error = ResultFromKnownLastError(), Error >= 0) )
      {
        Error = StringCchPrintfW(v13, 0x200uLL, Buffer, *((_QWORD *)this + 45));
        if ( Error >= 0 )
        {
          Error = DirectUI::Element::SetContentString(v9, v13);
          if ( Error >= 0 )
          {
            if ( Str_SetPtrW((LPWSTR *)Descendent + 42, *((LPCWSTR *)this + 45))
              && Str_SetPtrW((LPWSTR *)v9 + 42, *((LPCWSTR *)this + 45)) )
            {
              *((_DWORD *)Descendent + 54) = 4;
              *((_DWORD *)v9 + 54) = 4;
              return (unsigned int)DirectUI::Element::Add(a2, v11);
            }
            Error = -2147024882;
          }
        }
      }
    }
    else
    {
      Error = -2147467259;
    }
    if ( v11 )
      DirectUI::Element::Destroy(v11, 1);
  }
  return (unsigned int)Error;
}
