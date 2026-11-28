/*
 * XREFs of CPL_LaunchRunDLLProcess @ 0x1802EE8F8
 * Callers:
 *     CPL_Open @ 0x1802EE9E4 (CPL_Open.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     SHRunDLLProcessEx @ 0x1802EDCE4 (SHRunDLLProcessEx.c)
 */

__int64 __fastcall CPL_LaunchRunDLLProcess(__int64 a1, HWND a2, int a3, HINSTANCE a4)
{
  unsigned int v8; // ebx
  const wchar_t *v9; // rax
  __int64 v10; // r8
  __int64 v11; // r9
  WCHAR Buffer[264]; // [rsp+30h] [rbp-658h] BYREF
  unsigned __int16 v14[520]; // [rsp+240h] [rbp-448h] BYREF

  v8 = 0;
  if ( GetSystemDirectoryW(Buffer, 0x104u) && PathCchAppend(Buffer, 0x104uLL, L"shell32.dll") >= 0 )
  {
    v9 = L"AsUser";
    if ( !a3 )
      v9 = &pszStart;
    if ( (int)StringCchPrintfW(v14, 0x208uLL, L"%s,Control_RunDLL%s %s", Buffer, v9, a1) >= 0 )
      return (unsigned int)SHRunDLLProcessEx(a2, v14, v10, v11, a3, a4);
  }
  return v8;
}
