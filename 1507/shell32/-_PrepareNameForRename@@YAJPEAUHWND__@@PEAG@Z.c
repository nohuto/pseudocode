/*
 * XREFs of ?_PrepareNameForRename@@YAJPEAUHWND__@@PEAG@Z @ 0x180405BBC
 * Callers:
 *     ?SetNameOf@CFSFolder@@UEAAJPEAUHWND__@@PEFBU_ITEMID_CHILD@@PEBGKKPEAPEAU3@@Z @ 0x1803F96C0 (-SetNameOf@CFSFolder@@UEAAJPEAUHWND__@@PEFBU_ITEMID_CHILD@@PEBGKKPEAPEAU3@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??1Shell32Instance@@QEAA@XZ @ 0x1802071C0 (--1Shell32Instance@@QEAA@XZ.c)
 *     ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ @ 0x18020A84C (-get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ.c)
 *     ?DoSmartQuotes@@YAXPEAG@Z @ 0x1803F3BD0 (-DoSmartQuotes@@YAXPEAG@Z.c)
 *     ?_CheckPortName@@YAJPEBG@Z @ 0x1803FB7DC (-_CheckPortName@@YAJPEBG@Z.c)
 */

__int64 __fastcall _PrepareNameForRename(HWND hWnd, unsigned __int16 *a2)
{
  signed int v4; // edi
  HINSTANCE v5; // rax
  HMODULE v7; // [rsp+40h] [rbp-38h] BYREF
  WCHAR Buffer[4]; // [rsp+48h] [rbp-30h] BYREF

  if ( !*a2 )
    return 2147943623LL;
  v4 = _CheckPortName(a2);
  if ( v4 < 0 )
  {
    if ( FormatMessageW(0x1300u, 0LL, v4, 0, Buffer, 0, 0LL) )
    {
      v7 = 0LL;
      v5 = Shell32Instance::get((Shell32Instance *)&v7);
      ShellMessageBoxW(v5, hWnd, *(LPCWSTR *)Buffer, (LPCWSTR)0x1034, 0x10u);
      LocalFree(*(HLOCAL *)Buffer);
      Shell32Instance::~Shell32Instance(&v7);
    }
  }
  else
  {
    DoSmartQuotes(a2);
  }
  return (unsigned int)v4;
}
