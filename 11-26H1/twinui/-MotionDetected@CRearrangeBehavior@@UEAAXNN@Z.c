/*
 * XREFs of ?MotionDetected@CRearrangeBehavior@@UEAAXNN@Z @ 0x18024FCD0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z @ 0x180378A68 (-DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CRearrangeBehavior::MotionDetected(CRearrangeBehavior *this, double a2, double a3)
{
  char *v3; // rbx
  DirectUI::Element *v4; // rcx
  struct DirectUI::Element *TopLevel; // rax
  __int64 v6; // r8
  _DWORD v7[2]; // [rsp+20h] [rbp-48h] BYREF
  tagPOINT Points[2]; // [rsp+28h] [rbp-40h] BYREF

  v3 = (char *)this - 16;
  if ( *((_BYTE *)this + 33) )
  {
    v4 = (DirectUI::Element *)*((_QWORD *)this + 3);
    *(_OWORD *)&Points[0].x = 0LL;
    TopLevel = DirectUI::Element::GetTopLevel(v4);
    DUI_GetElementScreenBounds(TopLevel, Points);
    LOBYTE(v6) = 1;
    v7[0] = (int)a2 - Points[0].x;
    v7[1] = (int)a3 - Points[0].y;
    (*(void (__fastcall **)(char *, _DWORD *, __int64))(*(_QWORD *)v3 + 168LL))(v3, v7, v6);
  }
}
