/*
 * XREFs of sub_1800AF09C @ 0x1800AF09C
 * Callers:
 *     ?_GetBestAppIDForProcess@CAppResolver@@AEAAJKPEBGPEAPEAG@Z @ 0x1800D70E0 (-_GetBestAppIDForProcess@CAppResolver@@AEAAJKPEBGPEAPEAG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall sub_1800AF09C(HANDLE hProcess, _WORD *lpBuffer)
{
  unsigned int v4; // edi
  unsigned int v5; // ecx
  unsigned __int64 v6; // rbx
  __int64 v8; // rdx
  int ReturnLength; // [rsp+20h] [rbp-808h]
  _BYTE ProcessInformation[8]; // [rsp+30h] [rbp-7F8h] BYREF
  LPCVOID lpBaseAddress; // [rsp+38h] [rbp-7F0h]
  _BYTE Buffer[32]; // [rsp+60h] [rbp-7C8h] BYREF
  LPCVOID v13; // [rsp+80h] [rbp-7A8h]
  _BYTE v14[112]; // [rsp+3F0h] [rbp-438h] BYREF
  unsigned __int16 v15; // [rsp+460h] [rbp-3C8h]
  LPCVOID v16; // [rsp+468h] [rbp-3C0h]
  wil::details::in1diag3 *retaddr; // [rsp+828h] [rbp+0h]

  *lpBuffer = 0;
  v4 = 0;
  if ( NtQueryInformationProcess(hProcess, ProcessBasicInformation, ProcessInformation, 0x30u, 0LL) < 0 )
  {
    v8 = 1818LL;
    goto LABEL_14;
  }
  if ( !ReadProcessMemory(hProcess, lpBaseAddress, Buffer, 0x388uLL, 0LL) )
  {
    v8 = 1821LL;
    goto LABEL_14;
  }
  if ( !ReadProcessMemory(hProcess, v13, v14, 0x410uLL, 0LL) )
  {
    v8 = 1824LL;
    goto LABEL_14;
  }
  v4 = 1;
  if ( v15 )
  {
    v5 = 4166;
    v4 = 0;
    if ( v15 <= 0x1046u )
      v5 = v15;
    v6 = v5;
    if ( ReadProcessMemory(hProcess, v16, lpBuffer, v5, 0LL) )
    {
      v4 = 1;
      lpBuffer[v6 >> 1] = 0;
      return v4;
    }
    v8 = 1831LL;
LABEL_14:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v8,
      (unsigned int)"shell\\shell32\\appresolver.cpp",
      (const char *)0x80004005LL,
      ReturnLength);
  }
  return v4;
}
