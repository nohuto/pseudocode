/*
 * XREFs of GetTokenIL @ 0x1800B0D6C
 * Callers:
 *     ?IsEffectiveLowIL@@YAJXZ @ 0x18001D878 (-IsEffectiveLowIL@@YAJXZ.c)
 *     ?IsProcessLowIL@@YAJPEAX@Z @ 0x1800B0CF8 (-IsProcessLowIL@@YAJPEAX@Z.c)
 * Callees:
 *     ??$SHQueryToken@U_TOKEN_MANDATORY_LABEL@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_MANDATORY_LABEL@@@Z @ 0x1800B0DCC (--$SHQueryToken@U_TOKEN_MANDATORY_LABEL@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_MAN.c)
 */

__int64 __fastcall GetTokenIL(void *a1, DWORD *a2)
{
  int v3; // edi

  *a2 = 0;
  v3 = SHQueryToken<_TOKEN_MANDATORY_LABEL>(a1);
  if ( v3 >= 0 )
  {
    *a2 = *GetSidSubAuthority(MEMORY[0], 0);
    LocalFree(0LL);
  }
  return (unsigned int)v3;
}
