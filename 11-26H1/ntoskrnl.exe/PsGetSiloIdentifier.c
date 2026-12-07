/*
 * XREFs of PsGetSiloIdentifier
 * Callers:
 *     NtQueryInformationProcess
 *     ObCreateSiloRootDirectory
 *     ObGetSiloRootDirectoryPath
 * Callees:
 *     <none>
 */

__int64 __fastcall PsGetSiloIdentifier(__int64 a1)
{
  if ( a1 )
  {
    return *(unsigned int *)(a1 + 1468);
  }
  else
  {
    return 0LL;
  }
}
