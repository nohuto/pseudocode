/*
 * XREFs of BgkDestroy
 * Callers:
 *     BgkInitialize
 *     BgkNotifyDisplayOwnershipChange
 * Callees:
 *     BgConsoleDestroyInterface
 *     BgDisplayBackgroundUpdate
 *     BgDisplayProgressIndicator
 *     BgkpDisableConsole
 *     BgLibraryDestroy
 */

__int64 BgkDestroy()
{
  if ( !byte_140E661D9 )
  {
    return 0LL;
  }
  BgkpDisableConsole();
  byte_140E661DA = 0;
  byte_140E661D9 = 0;
  BgDisplayProgressIndicator(0);
  byte_140E661D8 = 0;
  BgDisplayBackgroundUpdate(0);
  byte_140E661A8 = 0;
  byte_140E661A9 = 0;
  if ( qword_140E66198 )
  {
    BgConsoleDestroyInterface((__int64 (__fastcall **)())qword_140E66198);
    qword_140E66198 = 0LL;
  }
  return BgLibraryDestroy();
}
