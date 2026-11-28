/*
 * XREFs of ?GetKey@CFSFolder@@UEAAJKPEAPEAUHKEY__@@@Z @ 0x1803F6080
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFSFolder::GetKey(HKEY *this, REGSAM a2, HKEY *a3)
{
  unsigned int Key; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *a3 = 0LL;
  Key = RegCreateKeyExW(this[75], &pvParam, 0, 0LL, 0, a2, 0LL, a3, 0LL);
  if ( Key )
    return wil::details::in1diag3::Return_Win32PreRelease(
             retaddr,
             11736LL,
             (__int64)"shell\\shell32\\filefldr.cpp",
             (const char *)Key);
  else
    return 0LL;
}
