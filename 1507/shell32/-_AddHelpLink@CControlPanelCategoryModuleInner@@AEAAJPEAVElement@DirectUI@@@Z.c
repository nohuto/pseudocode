/*
 * XREFs of ?_AddHelpLink@CControlPanelCategoryModuleInner@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1803DF744
 * Callers:
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x18010D068 (-_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     Str_SetPtrW @ 0x1800ABFB0 (Str_SetPtrW.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CControlPanelCategoryModuleInner::_AddHelpLink(
        CControlPanelCategoryModuleInner *this,
        struct DirectUI::Element *a2)
{
  __int64 v4; // rdx
  int Error; // ebx
  unsigned __int16 v6; // ax
  struct DirectUI::Element *Descendent; // rbp
  __int64 v8; // rdx
  unsigned __int16 v9; // ax
  struct DirectUI::Element *v10; // rax
  struct DirectUI::Element *v11; // rdi
  int v12; // eax
  struct DirectUI::Element *v14; // [rsp+30h] [rbp-538h] BYREF
  WCHAR Buffer[128]; // [rsp+40h] [rbp-528h] BYREF
  unsigned __int16 v16[512]; // [rsp+140h] [rbp-428h] BYREF

  v14 = 0LL;
  Error = DirectUI::DUIXmlParser::CreateElement(
            *((DirectUI::DUIXmlParser **)this + 38),
            L"HelpSection",
            0LL,
            a2,
            0LL,
            &v14);
  if ( Error >= 0 )
  {
    v6 = StrToID(L"HelpIcon", v4);
    Descendent = DirectUI::Element::FindDescendent(v14, v6);
    v9 = StrToID(L"tasklink", v8);
    v10 = DirectUI::Element::FindDescendent(v14, v9);
    v11 = v10;
    if ( Descendent && v10 )
    {
      if ( LoadStringW(g_hinst, 0x7970u, Buffer, 128) || (Error = ResultFromKnownLastError(), Error >= 0) )
      {
        Error = StringCchPrintfW(v16, 512LL, Buffer, *((_QWORD *)this + 44));
        if ( Error >= 0 )
        {
          Error = DirectUI::Element::SetContentString(v11, v16);
          if ( Error >= 0 )
          {
            if ( g_pfn_Str_SetPtrW((LPWSTR *)Descendent + 41, *((LPCWSTR *)this + 44))
              && g_pfn_Str_SetPtrW((LPWSTR *)v11 + 41, *((LPCWSTR *)this + 44)) )
            {
              *((_DWORD *)Descendent + 52) = 4;
              *((_DWORD *)v11 + 52) = 4;
              v12 = DirectUI::Element::Add(a2, v14);
              v14 = 0LL;
              Error = v12;
            }
            else
            {
              Error = -2147024882;
            }
          }
        }
      }
    }
    else
    {
      Error = -2147467259;
    }
    if ( v14 )
      DirectUI::Element::Destroy(v14, 1);
  }
  return (unsigned int)Error;
}
