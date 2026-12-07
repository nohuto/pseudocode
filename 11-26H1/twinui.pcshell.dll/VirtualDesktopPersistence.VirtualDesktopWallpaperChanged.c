/*
 * XREFs of ?VirtualDesktopWallpaperChanged@VirtualDesktopPersistence@@UEAAJPEAUIVirtualDesktop@@PEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetVirtualDesktopRegKeyName@VirtualDesktopPersistence@@AEAAJPEAUIVirtualDesktop@@AEAY0DB@G@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?WritePerDesktopData@VirtualDesktopPersistence@@AEAAJPEAUIVirtualDesktop@@PEBGKPEBX_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall VirtualDesktopPersistence::VirtualDesktopWallpaperChanged(
        VirtualDesktopPersistence *this,
        struct IVirtualDesktop *a2,
        HSTRING a3)
{
  PCWSTR StringRawBuffer; // rax
  int VirtualDesktopRegKeyName; // ebx
  __int64 v7; // rdx
  __int64 v9; // rdx
  UINT32 length[4]; // [rsp+30h] [rbp-98h] BYREF
  unsigned __int16 v11[49]; // [rsp+40h] [rbp-88h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  if ( a3 )
  {
    length[0] = 0;
    StringRawBuffer = WindowsGetStringRawBuffer(a3, length);
    VirtualDesktopRegKeyName = VirtualDesktopPersistence::WritePerDesktopData(
                                 this,
                                 a2,
                                 L"Wallpaper",
                                 2LL * (length[0] + 1),
                                 StringRawBuffer,
                                 2LL * (length[0] + 1));
    if ( VirtualDesktopRegKeyName < 0 )
    {
      v7 = 231LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v7,
        (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp",
        (const char *)(unsigned int)VirtualDesktopRegKeyName);
      return (unsigned int)VirtualDesktopRegKeyName;
    }
  }
  else
  {
    VirtualDesktopRegKeyName = VirtualDesktopPersistence::GetVirtualDesktopRegKeyName(
                                 this,
                                 a2,
                                 (unsigned __int16 (*)[49])v11);
    if ( VirtualDesktopRegKeyName < 0 )
    {
      v7 = 236LL;
      goto LABEL_4;
    }
    LOBYTE(v9) = 1;
    VirtualDesktopRegKeyName = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned __int16 *, const unsigned __int16 *))(**((_QWORD **)this + 2) + 72LL))(
                                 *((_QWORD *)this + 2),
                                 v9,
                                 v11,
                                 L"Wallpaper");
    if ( VirtualDesktopRegKeyName < 0 )
    {
      v7 = 237LL;
      goto LABEL_4;
    }
  }
  return 0LL;
}
