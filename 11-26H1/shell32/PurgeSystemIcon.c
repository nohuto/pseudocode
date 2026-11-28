/*
 * XREFs of PurgeSystemIcon @ 0x18031A060
 * Callers:
 *     ?_PurgeIcons@CIconCache@@AEAAHHH@Z @ 0x180319BBC (-_PurgeIcons@CIconCache@@AEAAHHH@Z.c)
 *     SHELL32_PurgeSystemIcon @ 0x18035A150 (SHELL32_PurgeSystemIcon.c)
 * Callees:
 *     ?IsExemptFromPurging@@YA_NH@Z @ 0x180034E1C (-IsExemptFromPurging@@YA_NH@Z.c)
 *     ?_BlindPurgeSystemIcon@@YAXH@Z @ 0x180034E60 (-_BlindPurgeSystemIcon@@YAXH@Z.c)
 */

void __fastcall PurgeSystemIcon(unsigned int a1)
{
  if ( !IsExemptFromPurging(a1) )
    _BlindPurgeSystemIcon(a1);
}
