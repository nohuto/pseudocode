/*
 * XREFs of ?_DoDWORDMapping@@YAKKPEBUTWODWORDS@@KH@Z @ 0x18024EFA0
 * Callers:
 *     ?_IsDriveDisplayFlagOn@CMountPoint@@AEAAHK@Z @ 0x18024F27C (-_IsDriveDisplayFlagOn@CMountPoint@@AEAAHK@Z.c)
 *     ?_IsAutoplayAllowed@CAutoPlayParams@@AEAAHKK@Z @ 0x18026EA4C (-_IsAutoplayAllowed@CAutoPlayParams@@AEAAHKK@Z.c)
 *     ?GetAutorunContentType@CMtPtLocal@@UEAAKXZ @ 0x180350D60 (-GetAutorunContentType@CMtPtLocal@@UEAAKXZ.c)
 *     ?GetMTPTContentType@CMtPtLocal@@UEAAKXZ @ 0x180351750 (-GetMTPTContentType@CMtPtLocal@@UEAAKXZ.c)
 *     ?GetMTPTDriveType@CMtPtLocal@@UEAAKXZ @ 0x180351860 (-GetMTPTDriveType@CMtPtLocal@@UEAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _DoDWORDMapping(int a1, const struct TWODWORDS *a2, unsigned int a3, int a4)
{
  unsigned int v4; // r10d
  __int64 v5; // r11
  const struct TWODWORDS *v6; // rax

  v4 = 0;
  v5 = 0LL;
  if ( a3 )
  {
    v6 = a2;
    do
    {
      if ( a4 )
      {
        if ( (a1 & *(_DWORD *)v6) != 0 )
          v4 |= *((_DWORD *)v6 + 1);
      }
      else if ( a1 == *(_DWORD *)v6 )
      {
        return *((unsigned int *)a2 + 2 * v5 + 1);
      }
      v5 = (unsigned int)(v5 + 1);
      v6 = (const struct TWODWORDS *)((char *)v6 + 8);
    }
    while ( (unsigned int)v5 < a3 );
  }
  return v4;
}
