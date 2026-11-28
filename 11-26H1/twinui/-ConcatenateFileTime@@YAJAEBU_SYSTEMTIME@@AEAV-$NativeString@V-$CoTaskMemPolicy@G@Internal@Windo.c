/*
 * XREFs of ?ConcatenateFileTime@@YAJAEBU_SYSTEMTIME@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x180370754
 * Callers:
 *     ?HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z @ 0x180370BC8 (-HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180012624 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800BAC10 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800F7C90 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 */

__int64 __fastcall ConcatenateFileTime(const SYSTEMTIME *a1, _QWORD *a2)
{
  const char *v3; // r9
  int v5; // ebx
  __int64 v6; // r9
  __int64 v7; // rdx
  unsigned __int64 v8; // r8
  DWORD dwLowDateTime; // [rsp+20h] [rbp-58h]
  _FILETIME v10; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int16 v11[20]; // [rsp+38h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v10 = 0LL;
  if ( !SystemTimeToFileTime(a1, &v10) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0xBB,
             (unsigned int)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
             v3);
  dwLowDateTime = v10.dwLowDateTime;
  v5 = StringCchPrintfW(v11, 17LL, L"%08x%08x", v10.dwHighDateTime, dwLowDateTime);
  if ( v5 >= 0 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( v11[v8] );
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
           a2,
           (char *)v11,
           v8,
           v6);
    if ( v5 >= 0 )
      return (unsigned int)v5;
    v7 = 191LL;
  }
  else
  {
    v7 = 190LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (int)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
    (const char *)(unsigned int)v5);
  return (unsigned int)v5;
}
