/*
 * XREFs of ?CurrentVirtualDesktopChanged@VirtualDesktopPersistence@@UEAAJPEAUIVirtualDesktop@@@Z @ 0x1804ECB20
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall VirtualDesktopPersistence::CurrentVirtualDesktopChanged(
        VirtualDesktopPersistence *this,
        struct IVirtualDesktop *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 v7; // rax
  _QWORD v8[2]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = (*(__int64 (__fastcall **)(struct IVirtualDesktop *, _QWORD *))(*(_QWORD *)a2 + 32LL))(a2, v8);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 54LL;
LABEL_3:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v5,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp",
      (const char *)(unsigned int)v3);
    return v4;
  }
  v7 = v8[0] - 0x4658059A45DB96FFLL;
  if ( v8[0] == 0x4658059A45DB96FFLL )
    v7 = v8[1] - 0x1012647F7CCD4687LL;
  if ( v7 )
  {
    v3 = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *, _QWORD *, __int64))(**((_QWORD **)this + 2) + 32LL))(
           *((_QWORD *)this + 2),
           L"CurrentVirtualDesktop",
           v8,
           16LL);
    v4 = v3;
    if ( v3 < 0 )
    {
      v5 = 59LL;
      goto LABEL_3;
    }
  }
  return 0LL;
}
