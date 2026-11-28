/*
 * XREFs of ?_CloakWindow@CMultitaskingViewFrame@@AEAAJ_N@Z @ 0x180099D00
 * Callers:
 *     ?Show@CMultitaskingViewFrame@@UEAAJXZ @ 0x18009A100 (-Show@CMultitaskingViewFrame@@UEAAJXZ.c)
 *     ?CreateFrame@CMultitaskingViewFrame@@UEAAJAEBUCRect@Geometry@@W4MultitaskingViewZOrder@@@Z @ 0x18009A3E0 (-CreateFrame@CMultitaskingViewFrame@@UEAAJAEBUCRect@Geometry@@W4MultitaskingViewZOrder@@@Z.c)
 *     ?Hide@CMultitaskingViewFrame@@UEAAJXZ @ 0x18038D4A0 (-Hide@CMultitaskingViewFrame@@UEAAJXZ.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CMultitaskingViewFrame::_CloakWindow(CMultitaskingViewFrame *this, unsigned __int8 a2)
{
  HWND v2; // rcx
  HRESULT v3; // eax
  unsigned __int32 v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int pvAttribute; // [rsp+38h] [rbp+10h] BYREF

  v2 = (HWND)*((_QWORD *)this + 5);
  pvAttribute = a2;
  v3 = DwmSetWindowAttribute(v2, 0xDu, &pvAttribute, 4u);
  v4 = v3;
  if ( v3 < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x2C3,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\frame.cpp",
      (const char *)(unsigned int)v3);
  return v4;
}
