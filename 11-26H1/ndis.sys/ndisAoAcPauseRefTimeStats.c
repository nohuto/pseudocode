/*
 * XREFs of ?ndisAoAcPauseRefTimeStats@@YAXPEAU_NDIS_MINIPORT_AOAC@@@Z
 * Callers:
 *     ?ndisAoAcActiveRefIncrement@@YAJPEAU_NDIS_MINIPORT_AOAC@@W4_NDIS_PM_COMPONENT_ID@@@Z
 *     ?ndisAoAcPauseRefTimeAccumulation@@YAXPEAU_NDIS_MINIPORT_AOAC@@@Z
 *     ?ndisCsResiliencyChange@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 * Callees:
 *     ?ndisCloseTimeInterval@@YAXPEA_K0@Z
 */

void __fastcall ndisAoAcPauseRefTimeStats(struct _NDIS_MINIPORT_AOAC *a1)
{
  struct _NDIS_MINIPORT_AOAC *v1; // r11
  _QWORD *v2; // r9
  unsigned int i; // r10d

  v1 = a1;
  v2 = (_QWORD *)((char *)a1 + 544);
  for ( i = 0; i < 0x11; ++i )
  {
    if ( *v2 )
    {
      ndisCloseTimeInterval((unsigned __int64 *)v1 + 2 * i + 68, (unsigned __int64 *)v1 + 2 * i + 67);
    }
    v2 += 2;
  }
}
