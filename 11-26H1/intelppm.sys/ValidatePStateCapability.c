/*
 * XREFs of ValidatePStateCapability
 * Callers:
 *     <none>
 * Callees:
 *     IsProcGV3Capable
 *     IsProcGV3Enabled
 */

__int64 __fastcall ValidatePStateCapability(_BYTE *a1, __int64 a2, _DWORD *a3)
{
  if ( (unsigned __int8)IsProcGV3Capable() && IsProcGV3Enabled() && (*a1 == 1 || *a1 == 127) )
  {
    return 0LL;
  }
  *a3 |= 0x20u;
  return 3221225659LL;
}
