/*
 * XREFs of IpIpsProviderReturnPackets
 * Callers:
 *     <none>
 * Callees:
 *     IppInjectIpsPackets
 *     WPP_SF_S
 */

void __fastcall IpIpsProviderReturnPackets(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r8
  __int64 v5; // r9

  if ( *(_DWORD *)a2 == 1767067721 )
  {
    IppInjectIpsPackets(a1, a2, a3, 0, 0, 0LL);
  }
  else
  {
    v4 = *(_QWORD *)(a2 + 24);
    v5 = 56LL * *(unsigned __int16 *)(a2 + 32);
    **(_QWORD **)(v5 + v4 + 16) = *(_QWORD *)(a3 + 8);
    *(_QWORD *)(v5 + v4 + 16) = *(_QWORD *)(a3 + 16);
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 5u
      && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0 )
    {
      WPP_SF_S(
        WPP_GLOBAL_Control->Logger,
        0x30u,
        (__int64)&WPP_5233970d56413ab48eace6095c9c2fb5_Traceguids,
        (const wchar_t *)(a1 + 28));
    }
  }
}
