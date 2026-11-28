/*
 * XREFs of IPSecCompareKeyModuleBlobs @ 0x1C0205EA4
 * Callers:
 *     IPSecValidatePeerIdentitityOnInboundTransportModePacket @ 0x1C01FBAC4 (IPSecValidatePeerIdentitityOnInboundTransportModePacket.c)
 *     IPSecSACommonHashLookupComparisonCallback @ 0x1C020288C (IPSecSACommonHashLookupComparisonCallback.c)
 * Callees:
 *     memcmp @ 0x1C00B3E70 (memcmp.c)
 *     WPP_SF_ @ 0x1C0117C7C (WPP_SF_.c)
 *     WPP_SF_Dd @ 0x1C014DE64 (WPP_SF_Dd.c)
 */

__int64 __fastcall IPSecCompareKeyModuleBlobs(unsigned int *a1, int *a2, int a3)
{
  unsigned int v3; // ebx
  TraceLoggingHProvider v6; // rcx
  unsigned __int16 v7; // dx
  int v8; // r8d
  int v9; // r9d
  TraceLoggingHProvider v10; // rcx
  unsigned __int16 v11; // dx

  v3 = 0;
  if ( !a1 )
  {
    if ( a2 && (a3 & 0x200000) == 0 )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
      {
        v7 = 10;
LABEL_8:
        WPP_SF_(*((_QWORD *)v6 + 3), v7, (__int64)&WPP_e672f68757837131c4084a421adbe723_Traceguids);
        return v3;
      }
      return v3;
    }
    return 1;
  }
  if ( a2 )
  {
    v8 = *a2;
    if ( *a2 )
    {
      v9 = *a1;
      if ( *a1 != v8 )
      {
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
        {
          return v3;
        }
        v11 = 12;
        goto LABEL_20;
      }
      if ( memcmp(*((const void **)a1 + 1), *((const void **)a2 + 1), *a1) )
      {
        v6 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
        {
          v7 = 13;
          goto LABEL_8;
        }
        return v3;
      }
    }
    v8 = a2[4];
    if ( !v8 )
      return 1;
    v9 = a1[4];
    if ( v9 == v8 )
    {
      if ( memcmp(*((const void **)a1 + 3), *((const void **)a2 + 3), a1[4]) )
      {
        v6 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
        {
          v7 = 15;
          goto LABEL_8;
        }
        return v3;
      }
      return 1;
    }
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
    {
      return v3;
    }
    v11 = 14;
LABEL_20:
    WPP_SF_Dd(*((_QWORD *)v10 + 3), v11, (__int64)&WPP_e672f68757837131c4084a421adbe723_Traceguids, v9, v8);
    return v3;
  }
  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    v7 = 11;
    goto LABEL_8;
  }
  return v3;
}
