/*
 * XREFs of LoadCodePageAsDLL @ 0x1800A3D34
 * Callers:
 *     GetCPHashNode @ 0x18001B750 (GetCPHashNode.c)
 * Callees:
 *     GetProcAddress @ 0x18000A660 (GetProcAddress.c)
 *     SetErrorMode @ 0x18000E2C0 (SetErrorMode.c)
 *     FreeLibrary @ 0x1800107B0 (FreeLibrary.c)
 *     LoadLibraryExW @ 0x18001FA10 (LoadLibraryExW.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 *     NlsGetEtwStringByteSize @ 0x18009E4A8 (NlsGetEtwStringByteSize.c)
 *     NlsIsDll @ 0x1800A3E78 (NlsIsDll.c)
 *     NlsWriteEtwEvent @ 0x1800A6150 (NlsWriteEtwEvent.c)
 *     GetCodePageDLLPathName @ 0x1800A6300 (GetCodePageDLLPathName.c)
 */

__int64 __fastcall LoadCodePageAsDLL(__int64 a1, FARPROC *a2, HMODULE *a3)
{
  unsigned int v3; // edi
  UINT v6; // ebx
  int v8; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v9[3]; // [rsp+28h] [rbp-D8h] BYREF
  int EtwStringByteSize; // [rsp+40h] [rbp-C0h]
  int v11; // [rsp+44h] [rbp-BCh]
  WCHAR LibFileName[512]; // [rsp+50h] [rbp-B0h] BYREF

  v3 = 0;
  v8 = a1;
  *a2 = 0LL;
  LibFileName[0] = 0;
  *a3 = 0LL;
  if ( (unsigned int)GetCodePageDLLPathName(a1, LibFileName) || !(unsigned int)NlsIsDll(LibFileName) )
    return (unsigned int)-1073741515;
  v6 = SetErrorMode(0x8003u);
  SetErrorMode(v6 | 0x8003);
  *a3 = LoadLibraryExW(LibFileName, 0LL, 0);
  SetErrorMode(v6);
  if ( *a3 )
    *a2 = GetProcAddress(*a3, "NlsDllCodePageTranslation");
  if ( !*a2 )
  {
    v9[1] = 4LL;
    v9[0] = &v8;
    v9[2] = LibFileName;
    EtwStringByteSize = NlsGetEtwStringByteSize((__int64)LibFileName);
    v11 = 0;
    if ( *a3 )
    {
      NlsWriteEtwEvent(0LL, &NLS_ETW_EVENT_CODEPAGE_CORRUPT, 2LL, v9);
      v3 = -1073741511;
      FreeLibrary(*a3);
      return v3;
    }
    NlsWriteEtwEvent(0LL, &NLS_ETW_EVENT_CODEPAGE_MISSING, 2LL, v9);
    return (unsigned int)-1073741515;
  }
  return v3;
}
