/*
 * XREFs of WideCharToMultiByte_0 @ 0x18013C482
 * Callers:
 *     WideStrToUrlEncode @ 0x18051A230 (WideStrToUrlEncode.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __stdcall WideCharToMultiByte_0(
        UINT CodePage,
        DWORD dwFlags,
        LPCWCH lpWideCharStr,
        int cchWideChar,
        LPSTR lpMultiByteStr,
        int cbMultiByte,
        LPCCH lpDefaultChar,
        LPBOOL lpUsedDefaultChar)
{
  return WideCharToMultiByte(
           CodePage,
           dwFlags,
           lpWideCharStr,
           cchWideChar,
           lpMultiByteStr,
           cbMultiByte,
           lpDefaultChar,
           lpUsedDefaultChar);
}
