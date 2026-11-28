/*
 * XREFs of RtlpCheckBounds @ 0x1802F8490
 * Callers:
 *     ?RtlGetVersionResource@@YAXPEAX_KKPEAU_RTL_VERSION_RESOURCE@@@Z @ 0x1802F7FD4 (-RtlGetVersionResource@@YAXPEAX_KKPEAU_RTL_VERSION_RESOURCE@@@Z.c)
 *     RtlpDetermineVersionResourceValueLengthInBytes @ 0x1802F84CC (RtlpDetermineVersionResourceValueLengthInBytes.c)
 *     RtlpFindVersionResource @ 0x1802F85E4 (RtlpFindVersionResource.c)
 *     RtlpGetFirstVerChild @ 0x1802F8868 (RtlpGetFirstVerChild.c)
 *     RtlpGetNextVerSibling @ 0x1802F8904 (RtlpGetNextVerSibling.c)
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
        return 1;
    }
  }
  return result;
}
