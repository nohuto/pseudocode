/*
 * XREFs of Ipv4pStartAddressManager @ 0x1C00A3860
 * Callers:
 *     <none>
 * Callees:
 *     IppInitializeBlockType @ 0x1C00A3A14 (IppInitializeBlockType.c)
 *     WPP_SF_ @ 0x1C0117C7C (WPP_SF_.c)
 *     IppUninitializeBlockType @ 0x1C0164124 (IppUninitializeBlockType.c)
 */

__int64 __fastcall Ipv4pStartAddressManager(__int64 a1)
{
  __int64 Pool; // rax
  int v3; // edi

  Pool = FsbCreatePool(228LL, 0LL, 1634546761LL, 0LL);
  *(_QWORD *)(a1 + 18048) = Pool;
  if ( Pool )
  {
    v3 = IppInitializeBlockType(a1 + 18000, 204LL, 1635071049LL);
    if ( v3 < 0 )
    {
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_f2d8fe29635ea08341306cca444b7e08_Traceguids);
      }
    }
    else
    {
      v3 = IppInitializeBlockType(a1 + 18016, 108LL, 1633825865LL);
      if ( v3 < 0 )
      {
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 12LL, &WPP_f2d8fe29635ea08341306cca444b7e08_Traceguids);
        }
      }
      else
      {
        v3 = IppInitializeBlockType(a1 + 17984, 48LL, 1767978057LL);
        if ( v3 >= 0 )
        {
          _InterlockedIncrement(&IpngpReferenceCount);
          _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 17508), 0x1000u);
          return 0LL;
        }
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 13LL, &WPP_f2d8fe29635ea08341306cca444b7e08_Traceguids);
        }
        IppUninitializeBlockType(a1 + 18016);
      }
      IppUninitializeBlockType(a1 + 18000);
    }
    FsbDestroyPool(*(_QWORD *)(a1 + 18048));
  }
  else
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_f2d8fe29635ea08341306cca444b7e08_Traceguids);
    }
    return (unsigned int)-2147483643;
  }
  return (unsigned int)v3;
}
