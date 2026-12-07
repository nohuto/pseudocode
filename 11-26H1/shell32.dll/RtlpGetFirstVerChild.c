/*
 * XREFs of RtlpGetFirstVerChild
 * Callers:
 *     ?RtlGetVersionResource@@YAXPEAX_KKPEAU_RTL_VERSION_RESOURCE@@@Z
 *     RtlpFindNamedVerChild
 * Callees:
 *     RtlpCheckBounds
 *     RtlpDetermineVersionResourceValueLengthInBytes
 *     RtlpUntrustedStringLengthW
 */

__int64 __fastcall RtlpGetFirstVerChild(unsigned __int16 *a1, unsigned __int64 a2)
{
  unsigned int v2; // esi
  __int64 v3; // rbx
  __int64 v5; // r11
  __int64 v6; // rax
  __int64 v7; // r11
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // rax
  BOOL v10; // eax
  __int64 v11; // rcx

  v2 = *a1;
  v3 = 0LL;
  if ( RtlpCheckBounds(a2, 8uLL, (unsigned __int64)a1, *a1) )
  {
    v6 = RtlpUntrustedStringLengthW((_WORD *)(v5 + 6), (unsigned __int64)a1, v2);
    if ( v6 )
    {
      v8 = (v7 + 11 + 2 * v6) & 0xFFFFFFFFFFFFFFFCuLL;
      v9 = RtlpDetermineVersionResourceValueLengthInBytes(a1, v7, v8);
      v10 = RtlpCheckBounds(((v8 | 3) + v9) & 0xFFFFFFFFFFFFFFFCuLL, 8uLL, (unsigned __int64)a1, v2);
      return v11 & -(__int64)v10;
    }
  }
  return v3;
}
