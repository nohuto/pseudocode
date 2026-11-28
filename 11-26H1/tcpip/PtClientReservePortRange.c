/*
 * XREFs of PtClientReservePortRange @ 0x1400F4D50
 * Callers:
 *     InetAcquireSpecificPortUnderLock @ 0x140063EE0 (InetAcquireSpecificPortUnderLock.c)
 *     AcquirePortReservationWithFlags @ 0x1400F2EB8 (AcquirePortReservationWithFlags.c)
 *     SelectPortFromRange @ 0x1400F39B8 (SelectPortFromRange.c)
 *     InetAcquireWildcardPortUnderLock @ 0x1400F3E90 (InetAcquireWildcardPortUnderLock.c)
 * Callees:
 *     PtLocalClientReservePortRange @ 0x1400F4ED0 (PtLocalClientReservePortRange.c)
 *     FseProcessPortReserveRequest @ 0x1400F5050 (FseProcessPortReserveRequest.c)
 *     WPP_SF_DDDD @ 0x1401A1610 (WPP_SF_DDDD_ea_1401A1610.c)
 *     WPP_SF_DDDdid @ 0x1401BD134 (WPP_SF_DDDdid.c)
 */

__int64 __fastcall PtClientReservePortRange(unsigned __int16 *a1, _QWORD *a2, _WORD *a3)
{
  unsigned int v6; // eax
  unsigned int v7; // ebp
  __int64 v9; // rdx

  if ( !a2 || !a3 )
    return 3221225485LL;
  *a3 = 0;
  *a2 = 0LL;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
    WPP_SF_DDDD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      18LL,
      &WPP_1a51be5053e631442a8616f24b579529_Traceguids,
      *((unsigned int *)a1 + 1),
      *a1,
      a1[1],
      *((_DWORD *)a1 + 2));
  if ( g_PortTrackerMode == 3 )
  {
    v6 = PtLocalClientReservePortRange(a1, a2, a3);
  }
  else
  {
    if ( !g_PortTrackerMode || g_PortTrackerMode != 1 && g_PortTrackerMode != 2 && g_PortTrackerMode != 4 )
    {
      v7 = -1073741661;
      goto LABEL_9;
    }
    v9 = *(_QWORD *)(*((_QWORD *)gPtClientGlobals + 14) + 104LL);
    if ( *(_BYTE *)(v9 + 64) )
    {
      v7 = -1073741431;
      goto LABEL_9;
    }
    v6 = FseProcessPortReserveRequest(a1, v9, a2, a3);
  }
  v7 = v6;
LABEL_9:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
    WPP_SF_DDDdid(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      a1[1],
      *a1,
      *((unsigned int *)a1 + 1),
      *a1,
      a1[1],
      v7,
      *a2,
      (unsigned __int16)*a3);
  return v7;
}
