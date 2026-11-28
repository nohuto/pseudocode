/*
 * XREFs of SetElementText_0 @ 0x180361890
 * Callers:
 *     BindTextFields @ 0x1803608F0 (BindTextFields.c)
 * Callees:
 *     ??$element_cast@VRichText@DirectUI@@@@YAPEAVRichText@DirectUI@@PEAVElement@1@@Z @ 0x18010F4D8 (--$element_cast@VRichText@DirectUI@@@@YAPEAVRichText@DirectUI@@PEAVElement@1@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     DuiDirectionFromLanguage @ 0x180360D9C (DuiDirectionFromLanguage.c)
 */

__int64 __fastcall SetElementText_0(__int64 a1, __int64 a2, unsigned int a3, unsigned int *a4)
{
  int PreferredFont; // ebx
  DirectUI::RichText *v8; // rdi
  int v9; // eax
  int FontSize; // eax
  unsigned __int16 *v12; // [rsp+20h] [rbp-E0h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v14[176]; // [rsp+30h] [rbp-D0h] BYREF
  double v15; // [rsp+E0h] [rbp-20h]
  const unsigned __int16 *v16; // [rsp+E8h] [rbp-18h]
  int v17; // [rsp+F0h] [rbp-10h]
  int v18; // [rsp+F4h] [rbp-Ch]

  PreferredFont = -2147024809;
  v8 = (DirectUI::RichText *)element_cast<DirectUI::RichText>(a2);
  if ( v8 )
  {
    v12 = 0LL;
    CoTaskMemFree(0LL);
    PreferredFont = (*(__int64 (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)a1 + 32LL))(a1, &v12);
    if ( PreferredFont >= 0 )
    {
      PreferredFont = DirectUI::RichText::SetLocale(v8, v12);
      if ( PreferredFont >= 0 )
      {
        v9 = DuiDirectionFromLanguage((const WCHAR *)v12);
        PreferredFont = DirectUI::Element::SetDirection(v8, v9);
        if ( PreferredFont >= 0 )
        {
          pv = 0LL;
          CoTaskMemFree(0LL);
          PreferredFont = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)a1 + 40LL))(a1, &pv);
          if ( PreferredFont >= 0 )
          {
            PreferredFont = DirectUI::Element::SetContentString(v8, (const unsigned __int16 *)pv);
            if ( PreferredFont >= 0 )
            {
              memset_0(v14, 0, 0xD0uLL);
              PreferredFont = GetPreferredFont(a3, v12, v14);
              if ( PreferredFont >= 0 )
              {
                PreferredFont = DirectUI::Element::SetFontFace(v8, v16);
                if ( PreferredFont >= 0 )
                {
                  FontSize = DirectUI::Element::GetFontSize(v8);
                  PreferredFont = DirectUI::Element::SetFontSize(v8, (int)(float)((double)FontSize * v15));
                  if ( PreferredFont >= 0 )
                  {
                    PreferredFont = DirectUI::Element::SetFontWeight(v8, v17);
                    if ( PreferredFont >= 0 )
                    {
                      PreferredFont = DirectUI::Element::SetFontStyle(v8, v18);
                      if ( PreferredFont >= 0 )
                        PreferredFont = DirectUI::Element::SetForegroundColor(v8, *a4);
                    }
                  }
                }
              }
            }
          }
          CoTaskMemFree(pv);
        }
      }
    }
    CoTaskMemFree(v12);
  }
  return (unsigned int)PreferredFont;
}
