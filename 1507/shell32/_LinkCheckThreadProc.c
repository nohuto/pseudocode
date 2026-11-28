/*
 * XREFs of _LinkCheckThreadProc @ 0x180449A70
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?Release_LinkPropData@@YAJPEAULINKPROP_DATA@@@Z @ 0x180447D9C (-Release_LinkPropData@@YAJPEAULINKPROP_DATA@@@Z.c)
 *     ?_GetTargetOfLink@@YAHPEAULINKPROP_DATA@@PEAGI@Z @ 0x1804483B4 (-_GetTargetOfLink@@YAHPEAULINKPROP_DATA@@PEAGI@Z.c)
 */

__int64 __fastcall LinkCheckThreadProc(LPVOID a1)
{
  __int64 v2; // r8
  BOOL v3; // esi
  int v4; // edi
  HWND v5; // rcx
  HWND DlgItem; // rax
  DWORD BinaryType[4]; // [rsp+20h] [rbp-238h] BYREF
  WCHAR pszPath[264]; // [rsp+30h] [rbp-228h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_LinkProp_LinkCheckThread_Start);
  while ( *((_DWORD *)a1 + 12) )
  {
    WaitForSingleObject(*((HANDLE *)a1 + 7), 0xFFFFFFFF);
    ResetEvent(*((HANDLE *)a1 + 7));
    if ( !*((_DWORD *)a1 + 12) )
      break;
    if ( (unsigned int)_GetTargetOfLink((HWND *)a1, pszPath, v2) - 1 <= 0x102
      && (PathIsUNCW(pszPath) || GetDriveTypeW(pszPath) == 4
                              || GetBinaryTypeW(pszPath, BinaryType) && BinaryType[0] == 2) )
    {
      v3 = 1;
      v4 = 0;
    }
    else
    {
      v3 = 0;
      v4 = 1;
    }
    v5 = (HWND)*((_QWORD *)a1 + 3);
    *((_DWORD *)a1 + 16) = v3;
    *((_DWORD *)a1 + 17) = v4;
    if ( v5 && IsWindow(v5) )
    {
      CheckDlgButton(*((HWND *)a1 + 3), 12306, v4 != 0);
      DlgItem = GetDlgItem(*((HWND *)a1 + 3), 12306);
      EnableWindow(DlgItem, v3);
    }
  }
  *((_DWORD *)a1 + 11) = 0;
  Release_LinkPropData((volatile signed __int32 *)a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_LinkProp_LinkCheckThread_Stop);
  return 0LL;
}
