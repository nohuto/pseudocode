/*
 * XREFs of EasGetOSVolume @ 0x140051D30
 * Callers:
 *     ?Initialize@CFveAutoPtr@@QEAAKHPEAH@Z @ 0x14000C9E0 (-Initialize@CFveAutoPtr@@QEAAKHPEAH@Z.c)
 * Callees:
 *     StringCopyWorkerW @ 0x140051DD8 (StringCopyWorkerW.c)
 */

signed int __fastcall EasGetOSVolume(wchar_t *a1)
{
  signed int result; // eax
  UINT v3; // ebx
  WCHAR *v4; // rdi
  UINT SystemWindowsDirectoryW; // ecx
  size_t v6; // [rsp+20h] [rbp-18h]
  size_t v7; // [rsp+48h] [rbp+10h] BYREF

  v7 = 0LL;
  result = StringCopyWorkerW(a1, 0x104uLL, &v7, L"\\\\.\\", v6);
  if ( result > -1 )
  {
    v3 = 260 - v7;
    if ( 260 - v7 > 0xFFFFFFFF )
    {
      return -2147024362;
    }
    else
    {
      v4 = (WCHAR *)&a1[v7];
      SystemWindowsDirectoryW = GetSystemWindowsDirectoryW(v4, v3);
      if ( SystemWindowsDirectoryW )
      {
        v4[2] = 0;
        return v3 < SystemWindowsDirectoryW ? 0x80070057 : 0;
      }
      else
      {
        result = GetLastError();
        if ( result > 0 )
          return (unsigned __int16)result | 0x80070000;
      }
    }
  }
  return result;
}
