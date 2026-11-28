/*
 * XREFs of ?Execute@CRestoreLibrariesExecute@@UEAAJXZ @ 0x18036FFA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed int __fastcall CRestoreLibrariesExecute::Execute(CRestoreLibrariesExecute *this)
{
  if ( SHCreateThread(CRestoreLibrariesExecute::s_RestoreLibraries, 0LL, 8u, 0LL) )
    return 0;
  else
    return ResultFromKnownLastError();
}
