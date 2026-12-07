/*
 * XREFs of IoGetSymlinkSupportInformation
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall IoGetSymlinkSupportInformation(_BYTE *a1, unsigned int a2)
{
  char v4; // cl

  if ( a2 < 4 )
  {
    return 3221225485LL;
  }
  v4 = IopSymlinkEnabledTypes;
  *a1 = IopSymlinkEnabledTypes & 1;
  a1[1] = (v4 & 2) != 0;
  a1[2] = (v4 & 4) != 0;
  a1[3] = (v4 & 8) != 0;
  return 0LL;
}
