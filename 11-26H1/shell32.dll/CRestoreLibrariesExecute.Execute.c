/*
 * XREFs of ?Execute@CRestoreLibrariesExecute@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ResultFromKnownLastError
 */

signed int __fastcall CRestoreLibrariesExecute::Execute(CRestoreLibrariesExecute *this)
{
  if ( SHCreateThread(CRestoreLibrariesExecute::s_RestoreLibraries, 0LL, 8u, 0LL) )
  {
    return 0;
  }
  else
  {
    return ResultFromKnownLastError();
  }
}
