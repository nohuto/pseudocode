/*
 * XREFs of RtlpGetFirstVerChild @ 0x1802F8868
 * Callers:
 *     ?RtlGetVersionResource@@YAXPEAX_KKPEAU_RTL_VERSION_RESOURCE@@@Z @ 0x1802F7FD4 (-RtlGetVersionResource@@YAXPEAX_KKPEAU_RTL_VERSION_RESOURCE@@@Z.c)
 *     RtlpFindNamedVerChild @ 0x1802F8548 (RtlpFindNamedVerChild.c)
 * Callees:
 *     RtlpCheckBounds @ 0x1802F8490 (RtlpCheckBounds.c)
 *     RtlpDetermineVersionResourceValueLengthInBytes @ 0x1802F84CC (RtlpDetermineVersionResourceValueLengthInBytes.c)
 *     RtlpUntrustedStringLengthW @ 0x1802F8964 (RtlpUntrustedStringLengthW.c)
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
    v6 = RtlpUntrustedStringLengthW(v5 + 6, a1, v2);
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
