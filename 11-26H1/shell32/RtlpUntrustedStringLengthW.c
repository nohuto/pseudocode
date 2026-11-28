/*
 * XREFs of RtlpUntrustedStringLengthW @ 0x1802F8964
 * Callers:
 *     ?RtlGetVersionResource@@YAXPEAX_KKPEAU_RTL_VERSION_RESOURCE@@@Z @ 0x1802F7FD4 (-RtlGetVersionResource@@YAXPEAX_KKPEAU_RTL_VERSION_RESOURCE@@@Z.c)
 *     RtlpFindNamedVerChild @ 0x1802F8548 (RtlpFindNamedVerChild.c)
 *     RtlpGetFirstVerChild @ 0x1802F8868 (RtlpGetFirstVerChild.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpUntrustedStringLengthW(_WORD *a1, unsigned __int64 a2, unsigned __int64 a3)
{
  __int64 v3; // r9
  _WORD *v4; // rax
  _WORD *v5; // rdx

  v3 = 0LL;
  if ( a3 >= 2 && a1 && a2 && ((unsigned __int8)a1 & 1) == 0 && (unsigned __int64)a1 >= a2 && a2 + a3 >= a2 )
  {
    v4 = a1;
    v5 = (_WORD *)(a3 + a2 - (a3 & 1));
    if ( a1 < v5 )
    {
      while ( *v4 )
      {
        if ( ++v4 >= v5 )
          goto LABEL_10;
      }
      return v4 - a1;
    }
LABEL_10:
    if ( v4 != v5 )
      return v4 - a1;
  }
  return v3;
}
