/*
 * XREFs of PurgeSystemIcon @ 0x18014EE34
 * Callers:
 *     _IconEvent @ 0x1800CA318 (_IconEvent.c)
 *     ?_PurgeIcons@CIconCache@@AEAAHHH@Z @ 0x180244F50 (-_PurgeIcons@CIconCache@@AEAAHHH@Z.c)
 *     SHELL32_PurgeSystemIcon @ 0x18028E490 (SHELL32_PurgeSystemIcon.c)
 * Callees:
 *     ?IsExemptFromPurging@@YAHH@Z @ 0x180044AE4 (-IsExemptFromPurging@@YAHH@Z.c)
 */

void __fastcall PurgeSystemIcon(unsigned int a1)
{
  __int64 v2; // rdx
  __int64 v3; // r8

  if ( !IsExemptFromPurging(a1) )
    _BlindPurgeSystemIcon(a1, v2, v3);
}
