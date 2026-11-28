/*
 * XREFs of ?DisplayRequestActivityWNFCallback@@YAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x14003F5D0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_sl @ 0x14006BC00 (WPP_SF_sl_ea_14006BC00.c)
 */

__int64 __fastcall DisplayRequestActivityWNFCallback(
        WNF_STATE_NAME a1,
        char a2,
        PWNF_TYPE_ID a3,
        _DWORD *a4,
        _BYTE *a5,
        ULONG a6)
{
  char v7; // al
  int v8; // ebx
  const char *v9; // r9

  if ( a6 && *a5 )
  {
    v7 = 1;
    v8 = 1;
  }
  else
  {
    v7 = 0;
    v8 = 0;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    v9 = "Active";
    if ( !v7 )
      v9 = "Inactive";
    WPP_SF_sl(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      227,
      (unsigned int)&WPP_b6df8d0552013343f960c47a91758575_Traceguids,
      (_DWORD)v9,
      a2);
  }
  a4[148] = v8;
  return 0LL;
}
