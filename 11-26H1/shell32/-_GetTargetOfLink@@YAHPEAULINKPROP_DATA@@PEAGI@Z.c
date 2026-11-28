/*
 * XREFs of ?_GetTargetOfLink@@YAHPEAULINKPROP_DATA@@PEAGI@Z @ 0x1804A8F68
 * Callers:
 *     ?_LinkAdvancedDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1804A9060 (-_LinkAdvancedDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     _LinkCheckThreadProc @ 0x1804AA180 (_LinkCheckThreadProc.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_GetPathAndArgs@@YAJPEAULINKPROP_DATA@@PEAGI1I@Z @ 0x1804A8F10 (-_GetPathAndArgs@@YAJPEAULINKPROP_DATA@@PEAGI1I@Z.c)
 */

__int64 __fastcall _GetTargetOfLink(HWND *a1, unsigned __int16 *a2, __int64 a3)
{
  unsigned int v4; // ebx
  LPWSTR FilePart; // [rsp+30h] [rbp-448h] BYREF
  unsigned __int16 v7[264]; // [rsp+40h] [rbp-438h] BYREF
  WCHAR FileName[264]; // [rsp+250h] [rbp-228h] BYREF

  *a2 = 0;
  v4 = 0;
  if ( (int)_GetPathAndArgs(a1, v7, a3, 0LL, 0) >= 0 )
  {
    if ( v7[0] )
    {
      FilePart = 0LL;
      if ( (unsigned int)SHExpandEnvironmentStringsW(v7, FileName, 260LL) )
        return SearchPathW(0LL, FileName, L".EXE", 0x104u, a2, &FilePart);
    }
  }
  return v4;
}
