/*
 * XREFs of PsGetSiloIdentifier
 * Callers:
 *     NtQueryInformationProcess
 *     ObCreateSiloRootDirectory
 *     ObGetSiloRootDirectoryPath
 * Callees:
 *     <none>
 */

__int64 __fastcall PsGetSiloIdentifier(PESILO a1)
{
  if ( a1 )
  {
    return a1->JobId;
  }
  else
  {
    return 0LL;
  }
}
