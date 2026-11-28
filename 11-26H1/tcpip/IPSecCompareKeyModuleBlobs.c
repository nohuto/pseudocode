/*
 * XREFs of IPSecCompareKeyModuleBlobs @ 0x14027D640
 * Callers:
 *     IPSecSACommonHashLookupComparisonCallback @ 0x14027B320 (IPSecSACommonHashLookupComparisonCallback.c)
 *     IPSecValidatePeerIdentitityOnInboundTransportModePacket @ 0x14027D134 (IPSecValidatePeerIdentitityOnInboundTransportModePacket.c)
 * Callees:
 *     WPP_SF_Dd @ 0x1400AE43C (WPP_SF_Dd.c)
 *     WPP_SF_ @ 0x14015C5EC (WPP_SF_.c)
 *     memcmp @ 0x1401C5CA0 (memcmp.c)
 */

__int64 __fastcall IPSecCompareKeyModuleBlobs(unsigned int *a1, int *a2, int a3)
{
  PDEVICE_OBJECT v6; // rcx
  unsigned __int16 v7; // dx
  unsigned __int16 v8; // dx
  int v9; // r8d
  int v10; // r9d
  PDEVICE_OBJECT v11; // rcx

  if ( !a1 )
  {
    if ( a2 && (a3 & 0x200000) == 0 )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
      {
        return 0LL;
      }
      v7 = 10;
      goto LABEL_14;
    }
    return 1LL;
  }
  if ( !a2 )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
    {
      return 0LL;
    }
    v7 = 11;
    goto LABEL_14;
  }
  v9 = *a2;
  if ( !*a2 )
    goto LABEL_28;
  v10 = *a1;
  if ( *a1 != v9 )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
    {
      return 0LL;
    }
    v8 = 12;
    goto LABEL_15;
  }
  if ( !memcmp(*((const void **)a1 + 1), *((const void **)a2 + 1), *a1) )
  {
LABEL_28:
    v9 = a2[4];
    if ( !v9 )
      return 1LL;
    v10 = a1[4];
    if ( v10 != v9 )
    {
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
      {
        return 0LL;
      }
      v8 = 14;
LABEL_15:
      WPP_SF_Dd(*((_QWORD *)v11 + 3), v8, (__int64)&WPP_40c4f4bd8b9c31ebc938ec43a3316c32_Traceguids, v10, v9);
      return 0LL;
    }
    if ( !memcmp(*((const void **)a1 + 3), *((const void **)a2 + 3), a1[4]) )
      return 1LL;
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
    {
      return 0LL;
    }
    v7 = 15;
  }
  else
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
    {
      return 0LL;
    }
    v7 = 13;
  }
LABEL_14:
  WPP_SF_(*((_QWORD *)v6 + 3), v7, (__int64)&WPP_40c4f4bd8b9c31ebc938ec43a3316c32_Traceguids);
  return 0LL;
}
