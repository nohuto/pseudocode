/*
 * XREFs of RtlpCheckBounds
 * Callers:
 *     ?RtlGetVersionResource@@YAXPEAX_KKPEAU_RTL_VERSION_RESOURCE@@@Z
 *     RtlpDetermineVersionResourceValueLengthInBytes
 *     RtlpFindVersionResource
 *     RtlpGetFirstVerChild
 *     RtlpGetNextVerSibling
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall RtlpCheckBounds(unsigned __int64 a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // r10
  _BOOL8 result; // rax

  result = 0;
  if ( a1 >= a3 )
  {
    v4 = a3 + a4;
    if ( a1 <= a3 + a4 )
    {
      v5 = a1 + a2;
      if ( a1 + a2 >= a3 && v5 <= v4 && a3 <= v4 && a1 <= v5 && a2 <= a4 )
      {
        return 1;
      }
    }
  }
  return result;
}
