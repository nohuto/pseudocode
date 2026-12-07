/*
 * XREFs of ??$GrepGetRegionData@$0A@VRGNCOREOBJ@@@@YAKAEAVRGNCOREOBJ@@KPEAU_RGNDATA@@@Z
 * Callers:
 *     CddEngGetRgnData
 * Callees:
 *     ?sizeSave@RGNCOREOBJ@@QEBAKXZ
 *     ?vDownload@RGNCOREOBJ@@QEBA_KPEAU_RECTL@@_K@Z
 *     EngSetLastError
 */

__int64 __fastcall GrepGetRegionData<0,RGNCOREOBJ>(REGION_CORE **this, unsigned int a2, __int64 a3)
{
  unsigned int v6; // eax
  unsigned int v7; // edi

  v6 = RGNCOREOBJ::sizeSave(this);
  v7 = v6 + 32;
  if ( a3 )
  {
    if ( v7 <= a2 )
    {
      *(_DWORD *)a3 = 32;
      *(_DWORD *)(a3 + 4) = 1;
      *(_DWORD *)(a3 + 8) = v6 >> 4;
      *(_DWORD *)(a3 + 12) = v6;
      if ( v6 >> 4 )
      {
        *(_OWORD *)(a3 + 16) = *(_OWORD *)((char *)*this + 28);
      }
      else
      {
        *(_QWORD *)(a3 + 16) = 0LL;
        *(_QWORD *)(a3 + 24) = 0LL;
      }
      RGNCOREOBJ::vDownload((unsigned int ***)this, (struct _RECTL *)(a3 + 32), v6 >> 4);
    }
    else
    {
      EngSetLastError(0x57u);
      return 0;
    }
  }
  return v7;
}
