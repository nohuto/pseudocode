/*
 * XREFs of ?_CreateDataObject@@YAJPEAPEAUIDataObject@@@Z @ 0x1802C7DE0
 * Callers:
 *     ?_MusicDlgProc@CBurnAudioCDExtension@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802CD808 (-_MusicDlgProc@CBurnAudioCDExtension@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_PruneExts@CCDBurn@@AEAAXXZ @ 0x1802CE5DC (-_PruneExts@CCDBurn@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall _CreateDataObject(struct IDataObject **a1)
{
  HRESULT v2; // ebx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-18h] BYREF

  ppidl = 0LL;
  v2 = SHGetKnownFolderIDList(&FOLDERID_CDBurning, 0, 0LL, &ppidl);
  if ( v2 >= 0 )
  {
    v2 = SHGetUIObjectOf(ppidl, 0LL, &GUID_0000010e_0000_0000_c000_000000000046, a1);
    ILFree(ppidl);
  }
  return (unsigned int)v2;
}
