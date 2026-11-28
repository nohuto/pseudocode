/*
 * XREFs of ?MotionDetected@CRearrangeBehavior@@UEAAXNN@Z @ 0x18027E760
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z @ 0x180513E90 (-DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z.c)
 */

void __fastcall CRearrangeBehavior::MotionDetected(CRearrangeBehavior *this, double a2, double a3)
{
  DirectUI::Element *v4; // rcx
  struct DirectUI::Element *TopLevel; // rax
  void (__fastcall *v6)(char *, _DWORD *, __int64); // rbx
  __int64 v7; // r8
  _DWORD v8[2]; // [rsp+20h] [rbp-48h] BYREF
  tagPOINT Points[2]; // [rsp+28h] [rbp-40h] BYREF

  if ( *((_BYTE *)this + 33) )
  {
    v4 = (DirectUI::Element *)*((_QWORD *)this + 3);
    *(_OWORD *)&Points[0].x = 0LL;
    TopLevel = DirectUI::Element::GetTopLevel(v4);
    DUI_GetElementScreenBounds(TopLevel, Points);
    v8[0] = (int)a2 - Points[0].x;
    v6 = *(void (__fastcall **)(char *, _DWORD *, __int64))(*((_QWORD *)this - 2) + 168LL);
    v8[1] = (int)a3 - Points[0].y;
    LOBYTE(v7) = 1;
    v6((char *)this - 16, v8, v7);
  }
}
