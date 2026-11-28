/*
 * XREFs of ?_GetCurrentStashDrive@CCDBurn@@CAJPEAGIH@Z @ 0x1802CAB8C
 * Callers:
 *     ?_SetCurrentStashFolderOnDrive@CCDBurn@@CAJPEBG@Z @ 0x180270314 (-_SetCurrentStashFolderOnDrive@CCDBurn@@CAJPEBG@Z.c)
 *     ?_HDFullDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802CC1D4 (-_HDFullDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_HDFullSetText@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x1802CC368 (-_HDFullSetText@CCDBurn@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_RecordingPrshtInit@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x1802CE88C (-_RecordingPrshtInit@CCDBurn@@AEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_GetCurrentStashFolder@CCDBurn@@CAJPEAGIH@Z @ 0x1802CAC28 (-_GetCurrentStashFolder@CCDBurn@@CAJPEAGIH@Z.c)
 */

__int64 __fastcall CCDBurn::_GetCurrentStashDrive(unsigned __int16 *a1, unsigned int a2)
{
  int CurrentStashFolder; // ebx
  WCHAR pszPath[264]; // [rsp+20h] [rbp-228h] BYREF

  *a1 = 0;
  CurrentStashFolder = CCDBurn::_GetCurrentStashFolder(pszPath, a2, 1);
  if ( CurrentStashFolder >= 0 && PathCchStripToRoot(pszPath, 0x104uLL) >= 0 )
    return (unsigned int)StringCchCopyW(a1, a2, pszPath);
  return (unsigned int)CurrentStashFolder;
}
