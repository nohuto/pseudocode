/*
 * XREFs of ?RemoveAll@?$CSimpleHashTable@IPEAGV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1802D11A4
 * Callers:
 *     ??1CTileView@@MEAA@XZ @ 0x1802CCA54 (--1CTileView@@MEAA@XZ.c)
 *     ?_SaveVisualLayout@CTileView@@AEAAJXZ @ 0x1802D93E0 (-_SaveVisualLayout@CTileView@@AEAAJXZ.c)
 *     ??1?$CStringIDMap@I@@QEAA@XZ @ 0x1803266EC (--1-$CStringIDMap@I@@QEAA@XZ.c)
 *     ?RemoveAll@?$CStringIDMap@I@@QEAAXXZ @ 0x180327BDC (-RemoveAll@-$CStringIDMap@I@@QEAAXXZ.c)
 *     ??1CBaseTouchGestureProvider@@UEAA@XZ @ 0x18057CF10 (--1CBaseTouchGestureProvider@@UEAA@XZ.c)
 *     ??_GCCrossSlideGestureProvider@@UEAAPEAXI@Z @ 0x180580A50 (--_GCCrossSlideGestureProvider@@UEAAPEAXI@Z.c)
 *     ?_StopTrackingPointers@CCrossSlideGestureProvider@@AEAAXXZ @ 0x1805823A0 (-_StopTrackingPointers@CCrossSlideGestureProvider@@AEAAXXZ.c)
 *     ?_StopTrackingPointers@CBaseTouchGestureProvider@@AEAAXXZ @ 0x180583E80 (-_StopTrackingPointers@CBaseTouchGestureProvider@@AEAAXXZ.c)
 *     ??_GCTileLayout@@EEAAPEAXI@Z @ 0x1805936F0 (--_GCTileLayout@@EEAAPEAXI@Z.c)
 *     ?RemoveAll@CTileLayout@@UEAAXXZ @ 0x180596BE0 (-RemoveAll@CTileLayout@@UEAAXXZ.c)
 *     ??_GCPagedFileLayout@@EEAAPEAXI@Z @ 0x180597FF0 (--_GCPagedFileLayout@@EEAAPEAXI@Z.c)
 *     ?RemoveAll@CPagedFileLayout@@UEAAXXZ @ 0x180598F10 (-RemoveAll@CPagedFileLayout@@UEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CSimpleHashTable<unsigned int,unsigned short *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(
        __int64 a1)
{
  unsigned int i; // eax
  _DWORD *v3; // rcx

  if ( *(_QWORD *)(a1 + 16) )
  {
    for ( i = 0; i < *(_DWORD *)(a1 + 4); ++i )
    {
      v3 = (_DWORD *)(*(_QWORD *)(a1 + 16) + 16LL * i);
      if ( *v3 == 1 )
      {
        *v3 = 2;
        ++*(_DWORD *)(a1 + 8);
        --*(_DWORD *)a1;
      }
    }
    LocalFree(*(HLOCAL *)(a1 + 16));
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  *(_DWORD *)a1 = 0;
}
