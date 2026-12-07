/*
 * XREFs of RtlBootStatusItemInfo
 * Callers:
 *     RtlCheckBootStatusIntegrity
 *     RtlpGetSetBootStatusData
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlBootStatusItemInfo(unsigned int a1, _DWORD *a2, _DWORD *a3)
{
  if ( a1 > 0x12 )
  {
    return 3221225485LL;
  }
  *a2 = RtlpBootStatusFields[2 * a1];
  *a3 = RtlpBootStatusFields[2 * a1 + 1];
  return 0LL;
}
