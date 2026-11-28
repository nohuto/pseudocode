/*
 * XREFs of ?_DoDWORDMapping@@YAKKPEBUTWODWORDS@@KH@Z @ 0x1802310B0
 * Callers:
 *     ?_IsAutoplayAllowed@CAutoPlayParams@@AEAAHKK@Z @ 0x180354FB4 (-_IsAutoplayAllowed@CAutoPlayParams@@AEAAHKK@Z.c)
 *     ?GetAutorunContentType@CMtPtLocal@@UEAAKXZ @ 0x1805A3990 (-GetAutorunContentType@CMtPtLocal@@UEAAKXZ.c)
 *     ?GetMTPTContentType@CMtPtLocal@@UEAAKXZ @ 0x1805A4020 (-GetMTPTContentType@CMtPtLocal@@UEAAKXZ.c)
 *     ?GetMTPTDriveType@CMtPtLocal@@UEAAKXZ @ 0x1805A4130 (-GetMTPTDriveType@CMtPtLocal@@UEAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _DoDWORDMapping(int a1, const struct TWODWORDS *a2, unsigned int a3, int a4)
{
  __int64 result; // rax
  __int64 i; // r10

  result = 0LL;
  for ( i = 0LL; (unsigned int)i < a3; i = (unsigned int)(i + 1) )
  {
    if ( a4 )
    {
      if ( (a1 & *((_DWORD *)a2 + 2 * i)) != 0 )
        result = *((_DWORD *)a2 + 2 * i + 1) | (unsigned int)result;
    }
    else if ( a1 == *((_DWORD *)a2 + 2 * i) )
    {
      return *((unsigned int *)a2 + 2 * i + 1);
    }
  }
  return result;
}
