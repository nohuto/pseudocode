/*
 * XREFs of ?_SetWorkAreas@CDesktopBrowser@@IEAAX_NPEAUHWND__@@IPEAUtagRECT@@@Z @ 0x180070310
 * Callers:
 *     ?_UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z @ 0x18007057C (-_UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z.c)
 * Callees:
 *     SHIsTempDisplayMode @ 0x1800B49A8 (SHIsTempDisplayMode.c)
 *     ?EqualRects@@YAHPEBUtagRECT@@0H@Z @ 0x1800B8378 (-EqualRects@@YAHPEBUtagRECT@@0H@Z.c)
 *     SHMapWindowRects @ 0x1800B8470 (SHMapWindowRects.c)
 *     IsBiDiLocalizedSystemEx @ 0x1800B8AFC (IsBiDiLocalizedSystemEx.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180164648 (memcpy_0.c)
 */

void __fastcall CDesktopBrowser::_SetWorkAreas(
        CDesktopBrowser *this,
        __int64 a2,
        HWND a3,
        unsigned int a4,
        struct tagRECT *Src)
{
  __int64 v7; // rbx
  _BYTE v8[256]; // [rsp+20h] [rbp-E0h] BYREF
  LPARAM lParam[2]; // [rsp+120h] [rbp+20h] BYREF
  struct tagRECT v10[16]; // [rsp+130h] [rbp+30h] BYREF

  LODWORD(lParam[0]) = 0;
  v7 = a4;
  if ( a4 - 1 <= 0xF && !(unsigned int)SHIsTempDisplayMode() )
  {
    SendMessageW(a3, 0x1049u, 0LL, (LPARAM)lParam);
    if ( !LODWORD(lParam[0]) )
      goto LABEL_9;
    SendMessageW(a3, 0x1046u, SLODWORD(lParam[0]), (LPARAM)v10);
    if ( LODWORD(lParam[0]) > 1 || (unsigned int)IsBiDiLocalizedSystemEx() )
      SHMapWindowRects(a3, 0LL);
    if ( LODWORD(lParam[0]) != (_DWORD)v7 || !(unsigned int)EqualRects(Src, v10, v7) )
    {
LABEL_9:
      if ( (_DWORD)v7 )
        memcpy_0(v8, Src, 16 * v7);
      if ( (unsigned int)v7 > 1 || (unsigned int)IsBiDiLocalizedSystemEx() )
        SHMapWindowRects(0LL, a3);
      SendMessageW(a3, 0x1041u, (int)v7, (LPARAM)Src);
      if ( (SendMessageW(a3, 0x1037u, 0LL, 0LL) & 0x80000) != 0 && !*((_BYTE *)this + 318) )
        SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0x18uLL, (LPARAM)L"Desktop");
      if ( (_DWORD)v7 )
        memcpy_0((char *)this + 464, v8, 16 * v7);
      *((_DWORD *)this + 180) = v7;
    }
  }
}
