/*
 * XREFs of SecureDump_GetSecureDumpSettings
 * Callers:
 *     IoCaptureLiveDump
 *     IopInitializeCrashDump
 *     IoProvisionCrashDumpKey
 * Callees:
 *     <none>
 */

__int64 __fastcall SecureDump_GetSecureDumpSettings(__int64 a1)
{
  int v2; // eax

  if ( !a1 )
  {
    return 3221225485LL;
  }
  if ( SecureDmpEncryptionContext == 2 )
  {
    *(_BYTE *)a1 = byte_140E66554;
    *(_DWORD *)(a1 + 4) = pbInput;
    *(_BYTE *)(a1 + 1) = dword_140E66598 == 1;
    v2 = dword_140E665A0;
  }
  else
  {
    v2 = 0;
    *(_QWORD *)a1 = 0LL;
  }
  *(_DWORD *)(a1 + 8) = v2;
  return 0LL;
}
