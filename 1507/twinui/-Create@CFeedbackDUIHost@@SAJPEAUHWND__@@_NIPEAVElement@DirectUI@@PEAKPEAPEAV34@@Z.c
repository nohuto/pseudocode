/*
 * XREFs of ?Create@CFeedbackDUIHost@@SAJPEAUHWND__@@_NIPEAVElement@DirectUI@@PEAKPEAPEAV34@@Z @ 0x18026C268
 * Callers:
 *     ?CreateView@CFeedbackUIElement@@UEAAJXZ @ 0x18026BB40 (-CreateView@CFeedbackUIElement@@UEAAJXZ.c)
 * Callees:
 *     ?AccHAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800608D4 (-AccHAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CFeedbackDUIHost::Create(
        HWND a1,
        __int64 a2,
        __int64 a3,
        struct DirectUI::Element *a4,
        unsigned int *a5,
        struct DirectUI::Element **a6)
{
  DirectUI::TouchHWNDElement *v7; // rax
  DirectUI::TouchHWNDElement *v8; // rdi
  int v9; // ebx
  HMONITOR v10; // rax
  struct DirectUI::Element *v12; // [rsp+30h] [rbp-38h] BYREF
  DirectUI::DUIXmlParser *v13; // [rsp+38h] [rbp-30h] BYREF
  RECT rc; // [rsp+40h] [rbp-28h] BYREF

  *a6 = 0LL;
  v7 = (DirectUI::TouchHWNDElement *)DirectUI::AccHAllocAndZero((DirectUI *)0x1A8);
  v8 = v7;
  if ( v7 )
  {
    DirectUI::TouchHWNDElement::TouchHWNDElement(v7);
    *(_QWORD *)v8 = &CFeedbackDUIHost::`vftable';
    v12 = 0LL;
    v9 = DirectUI::TouchHWNDElement::Initialize(v8, a1, 1, 0x18u, 0LL, a5);
    if ( v9 < 0 )
      goto LABEL_7;
    *(_QWORD *)&rc.left = 0LL;
    *(_QWORD *)&rc.right = 0LL;
    v10 = MonitorFromRect(&rc, 1u);
    DirectUI::TouchHWNDElement::UsePerMonitorScaling(v8, v10);
    v9 = (*(__int64 (__fastcall **)(DirectUI::TouchHWNDElement *, DirectUI::DUIXmlParser **))(*(_QWORD *)v8 + 440LL))(
           v8,
           &v13);
    if ( v9 < 0 )
      goto LABEL_7;
    v9 = DirectUI::DUIXmlParser::CreateElement(v13, L"Root", v8, 0LL, 0LL, &v12);
    if ( v9 >= 0 )
      *a6 = v8;
    DirectUI::DUIXmlParser::Destroy(v13);
    if ( v9 < 0 )
    {
LABEL_7:
      DirectUI::Element::Destroy(v8, 1);
      if ( v12 )
        DirectUI::Element::Destroy(v12, 1);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
