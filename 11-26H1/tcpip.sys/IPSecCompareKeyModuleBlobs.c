/*
 * XREFs of IPSecCompareKeyModuleBlobs
 * Callers:
 *     IPSecSACommonHashLookupComparisonCallback
 *     IPSecValidatePeerIdentitityOnInboundTransportModePacket
 * Callees:
 *     memcmp
 *     WPP_SF_
 *     WPP_SF_Dd
 */

__int64 __fastcall IPSecCompareKeyModuleBlobs(unsigned int *a1, int *a2, int a3)
{
  WPP_TRACE_CONTROL_BLOCK *v6; // rcx
  unsigned __int16 v7; // dx
  unsigned __int16 v8; // dx
  int v9; // r8d
  int v10; // r9d
  WPP_TRACE_CONTROL_BLOCK *v11; // rcx

  if ( !a1 )
  {
    if ( a2 && (a3 & 0x200000) == 0 )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || WPP_GLOBAL_Control->Level < 2u
        || (WPP_GLOBAL_Control->Flags[0] & 0x8000) == 0 )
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
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || WPP_GLOBAL_Control->Level < 2u
      || (WPP_GLOBAL_Control->Flags[0] & 0x8000) == 0 )
    {
      return 0LL;
    }
    v7 = 11;
    goto LABEL_14;
  }
  v9 = *a2;
  if ( !*a2 )
  {
    goto LABEL_28;
  }
  v10 = *a1;
  if ( *a1 != v9 )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || WPP_GLOBAL_Control->Level < 2u
      || (WPP_GLOBAL_Control->Flags[0] & 0x8000) == 0 )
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
    {
      return 1LL;
    }
    v10 = a1[4];
    if ( v10 != v9 )
    {
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || WPP_GLOBAL_Control->Level < 2u
        || (WPP_GLOBAL_Control->Flags[0] & 0x8000) == 0 )
      {
        return 0LL;
      }
      v8 = 14;
LABEL_15:
      WPP_SF_Dd(v11->Logger, v8, (__int64)&WPP_40c4f4bd8b9c31ebc938ec43a3316c32_Traceguids, v10, v9);
      return 0LL;
    }
    if ( !memcmp(*((const void **)a1 + 3), *((const void **)a2 + 3), a1[4]) )
    {
      return 1LL;
    }
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || WPP_GLOBAL_Control->Level < 2u
      || (WPP_GLOBAL_Control->Flags[0] & 0x8000) == 0 )
    {
      return 0LL;
    }
    v7 = 15;
  }
  else
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || WPP_GLOBAL_Control->Level < 2u
      || (WPP_GLOBAL_Control->Flags[0] & 0x8000) == 0 )
    {
      return 0LL;
    }
    v7 = 13;
  }
LABEL_14:
  WPP_SF_(v6->Logger, v7, (__int64)&WPP_40c4f4bd8b9c31ebc938ec43a3316c32_Traceguids);
  return 0LL;
}
