/*
 * XREFs of ?_GetCDROMIconFromArray@@YA?AW4SHSTOCKICONID@@KPEBUCDROMICONS@@K@Z @ 0x180352E40
 * Callers:
 *     ?_GetCDROMIcon@CMtPtLocal@@AEAA?AW4SHSTOCKICONID@@XZ @ 0x180352D98 (-_GetCDROMIcon@CMtPtLocal@@AEAA-AW4SHSTOCKICONID@@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _GetCDROMIconFromArray(int a1, const struct CDROMICONS *a2, unsigned int a3)
{
  unsigned int v3; // r11d
  __int64 v4; // r9
  const struct CDROMICONS *i; // r10

  v3 = -1;
  v4 = 0LL;
  if ( a3 )
  {
    for ( i = a2; (a1 & *(_DWORD *)i) != *(_DWORD *)i; i = (const struct CDROMICONS *)((char *)i + 12) )
    {
      v4 = (unsigned int)(v4 + 1);
      if ( (unsigned int)v4 >= a3 )
        return v3;
    }
    return *((unsigned int *)a2 + 3 * v4 + 1);
  }
  return v3;
}
