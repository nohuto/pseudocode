/*
 * XREFs of ?StringCbCopyNW@@YAJPEAG_KPEBG1@Z @ 0x180017CEC
 * Callers:
 *     SHTranslateSIDToName @ 0x1800179C4 (SHTranslateSIDToName.c)
 *     ?_GetComputerAccountDomainName@CSidResolver@@AEAAJXZ @ 0x180292924 (-_GetComputerAccountDomainName@CSidResolver@@AEAAJXZ.c)
 * Callees:
 *     sub_1800AC3E8 @ 0x1800AC3E8 (sub_1800AC3E8.c)
 */

__int64 __fastcall StringCbCopyNW(
        unsigned __int16 *a1,
        unsigned __int64 a2,
        const unsigned __int16 *a3,
        unsigned __int64 a4)
{
  unsigned __int64 v4; // r10
  int v5; // edx
  unsigned __int64 v6; // r9

  v4 = a2 >> 1;
  v5 = 0;
  if ( v4 - 1 > 0x7FFFFFFE )
    v5 = -2147024809;
  if ( v5 >= 0 )
  {
    v6 = a4 >> 1;
    if ( v6 > 0x7FFFFFFE )
    {
      v5 = -2147024809;
      *a1 = 0;
    }
    else
    {
      return (unsigned int)sub_1800AC3E8((_DWORD)a1, v4, 0, (_DWORD)a3, v6);
    }
  }
  return (unsigned int)v5;
}
