/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_85cd5b2aac55c48c5ddc07f1ef91c1e8_@@@?$CSimpleHashTable@IUCPoint@Geometry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_85cd5b2aac55c48c5ddc07f1ef91c1e8_@@AEBIAEAUCPoint@Geometry@@@Z @ 0x18058070C
 * Callers:
 *     ?_ReleaseTrackedPointersFromScrollViewers@CCrossSlideGestureProvider@@AEAAXXZ @ 0x18058204C (-_ReleaseTrackedPointersFromScrollViewers@CCrossSlideGestureProvider@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSimpleHashTable<unsigned int,Geometry::CPoint,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_85cd5b2aac55c48c5ddc07f1ef91c1e8_>(
        __int64 ***a1,
        unsigned int *a2)
{
  unsigned __int64 v2; // rbx
  unsigned int v3; // esi
  __int64 *v4; // rdi
  __int64 v5; // rcx

  v2 = 0LL;
  v3 = *a2;
  v4 = **a1;
  v5 = *v4;
  if ( *(_QWORD *)(*v4 + 144) )
  {
    do
    {
      DirectUI::TouchScrollViewer::SetContact(*(DirectUI::TouchScrollViewer **)(*(_QWORD *)(v5 + 136) + 8 * v2), v3, 1);
      v5 = *v4;
      ++v2;
    }
    while ( v2 < *(_QWORD *)(*v4 + 144) );
  }
  return 1LL;
}
