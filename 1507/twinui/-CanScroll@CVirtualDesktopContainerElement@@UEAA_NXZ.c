/*
 * XREFs of ?CanScroll@CVirtualDesktopContainerElement@@UEAA_NXZ @ 0x1803A6BE0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

bool __fastcall CVirtualDesktopContainerElement::CanScroll(CVirtualDesktopContainerElement *this)
{
  _DWORD *v2; // rax
  int v3; // edi
  _DWORD *v4; // rax
  _BYTE v6[16]; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v7[16]; // [rsp+30h] [rbp-28h] BYREF

  v2 = (_DWORD *)(*(__int64 (__fastcall **)(CVirtualDesktopContainerElement *, _BYTE *))(*(_QWORD *)this + 40LL))(
                   this,
                   v6);
  v3 = v2[2] - *v2;
  v4 = (_DWORD *)(*(__int64 (__fastcall **)(CVirtualDesktopContainerElement *, _BYTE *))(*(_QWORD *)this + 32LL))(
                   this,
                   v7);
  return v3 > v4[2] - *v4;
}
