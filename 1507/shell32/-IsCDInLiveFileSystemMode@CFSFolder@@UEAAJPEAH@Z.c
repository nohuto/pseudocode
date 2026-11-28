/*
 * XREFs of ?IsCDInLiveFileSystemMode@CFSFolder@@UEAAJPEAH@Z @ 0x1803F77B0
 * Callers:
 *     <none>
 * Callees:
 *     ?CDBurn_IsLiveFS@@YAXHPEAH@Z @ 0x1801F1AA8 (-CDBurn_IsLiveFS@@YAXHPEAH@Z.c)
 *     ?_GetDriveIndex@CFSFolder@@IEAAHXZ @ 0x1803FEE8C (-_GetDriveIndex@CFSFolder@@IEAAHXZ.c)
 *     ?_IsCDRomFolder@CFSFolder@@IEAAHXZ @ 0x180404CCC (-_IsCDRomFolder@CFSFolder@@IEAAHXZ.c)
 */

__int64 __fastcall CFSFolder::IsCDInLiveFileSystemMode(CFSFolder *this, int *a2)
{
  CFSFolder *v2; // rdi
  unsigned int DriveIndex; // eax

  *a2 = 0;
  v2 = (CFSFolder *)((char *)this - 312);
  if ( (unsigned int)CFSFolder::_IsCDRomFolder((CFSFolder *)((char *)this - 312)) )
  {
    DriveIndex = CFSFolder::_GetDriveIndex(v2);
    if ( DriveIndex != -1 )
      CDBurn_IsLiveFS(DriveIndex, a2);
  }
  return 0LL;
}
