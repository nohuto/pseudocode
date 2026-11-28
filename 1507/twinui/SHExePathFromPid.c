/*
 * XREFs of SHExePathFromPid @ 0x18051B168
 * Callers:
 *     ?_AddClassicAppEntry@CShellFeedbackService@@AEAAJPEAUHWND__@@PEAU_FILETIME@@PEAV?$CCoSimpleArray@V?$ComPtr@UIFeedbackContextItemInternal@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIFeedbackContextItemInternal@@@WRL@Microsoft@@@@@@@Z @ 0x18026AB70 (-_AddClassicAppEntry@CShellFeedbackService@@AEAAJPEAUHWND__@@PEAU_FILETIME@@PEAV-$CCoSimpleArray.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18000FCE8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     GetLastError_0 @ 0x18013B49A (GetLastError_0.c)
 *     CloseHandle_0 @ 0x18013B4A6 (CloseHandle_0.c)
 *     OpenProcess_0 @ 0x18013BEF2 (OpenProcess_0.c)
 *     QueryFullProcessImageNameW_0 @ 0x18013C07C (QueryFullProcessImageNameW_0.c)
 */

__int64 __fastcall SHExePathFromPid(DWORD dwProcessId, char *a2)
{
  HANDLE v3; // rax
  void *v4; // rdi
  unsigned int v5; // ebx
  signed int LastError_0; // eax
  DWORD dwSize[4]; // [rsp+20h] [rbp-238h] BYREF
  WCHAR ExeName[264]; // [rsp+30h] [rbp-228h] BYREF

  *(_WORD *)a2 = 0;
  v3 = OpenProcess_0(0x1000u, 0, dwProcessId);
  v4 = v3;
  if ( v3 )
  {
    dwSize[0] = 260;
    if ( QueryFullProcessImageNameW_0(v3, 0, ExeName, dwSize) )
      v5 = StringCchCopyW(a2, 260LL, (char *)ExeName);
    else
      v5 = -2147467259;
    CloseHandle_0(v4);
  }
  else
  {
    LastError_0 = GetLastError_0();
    v5 = LastError_0;
    if ( LastError_0 > 0 )
      return (unsigned __int16)LastError_0 | 0x80070000;
  }
  return v5;
}
