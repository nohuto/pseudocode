/*
 * XREFs of ?GenerateSummaryViewTiles@CGroupBasedSummaryViewProvider@@UEAAJPEAV?$CCoSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVElement@DirectUI@@@@@@@Z @ 0x1802C7980
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_AddSummaryGridTile@CGroupBasedSummaryViewProvider@@AEAAJ_KIPEAV?$CCoSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVElement@DirectUI@@@@@@@Z @ 0x1802C7D70 (-_AddSummaryGridTile@CGroupBasedSummaryViewProvider@@AEAAJ_KIPEAV-$CCoSimpleArray@PEAVElement@Di.c)
 */

__int64 __fastcall CGroupBasedSummaryViewProvider::GenerateSummaryViewTiles(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  int v5; // ebx
  unsigned __int64 v6; // rsi
  __int64 v7; // rdi
  int v8; // eax
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  unsigned __int64 v11; // [rsp+28h] [rbp-20h]
  __int64 v12; // [rsp+30h] [rbp-18h]
  __int64 v13; // [rsp+38h] [rbp-10h]

  v2 = *(_QWORD *)(a1 + 24);
  pv = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v2 + 208LL))(v2, &pv);
  if ( v5 >= 0 )
  {
    v6 = 0LL;
    if ( v11 )
    {
      v7 = 0LL;
      do
      {
        if ( v5 < 0 )
          break;
        v8 = CGroupBasedSummaryViewProvider::_AddSummaryGridTile(
               a1,
               *(_QWORD *)((char *)pv + v7),
               *(unsigned int *)((char *)pv + v7 + 8),
               a2);
        ++v6;
        v7 += 16LL;
        v5 = v8;
      }
      while ( v6 < v11 );
    }
  }
  if ( pv )
    CoTaskMemFree(pv);
  return (unsigned int)v5;
}
