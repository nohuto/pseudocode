/*
 * XREFs of IPSecDeleteSaOffload @ 0x1402752E4
 * Callers:
 *     IPSecClearSaOffload @ 0x140271400 (IPSecClearSaOffload.c)
 *     IPSecOffloadDestroySaIndication @ 0x140275C00 (IPSecOffloadDestroySaIndication.c)
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x14027E450 (IPSecDoCommonPerPacketInitInboundProcessing.c)
 * Callees:
 *     WPP_SF_Dd @ 0x1400AE43C (WPP_SF_Dd.c)
 *     IPSecTraceSa @ 0x1402683F8 (IPSecTraceSa.c)
 *     IPSecDeRefOffloadParams @ 0x1402689F4 (IPSecDeRefOffloadParams.c)
 *     IPSecIsValidOffloadStateChange @ 0x14028299C (IPSecIsValidOffloadStateChange.c)
 */

__int64 __fastcall IPSecDeleteSaOffload(__int64 a1, __int64 a2)
{
  int v3; // esi
  int v4; // ecx
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v8; // [rsp+20h] [rbp-18h]

  v3 = a2;
  if ( (unsigned __int8)IPSecIsValidOffloadStateChange(*(unsigned int *)(a1 + 868), a2) )
  {
    if ( (unsigned int)(v4 - 1) <= 1 )
    {
      v5 = *(_QWORD *)(a1 + 896);
      if ( v5 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
        {
          v8 = *(_DWORD *)(*(_QWORD *)(v5 + 16) + 56LL);
          WPP_SF_Dd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x10u,
            (__int64)&WPP_4c5907e8e9233d3850ad087eb60b0175_Traceguids,
            *(_DWORD *)(a1 + 216),
            v8);
        }
        IPSecTraceSa(a1);
        IPSecDeRefOffloadParams(v6, (volatile signed __int32 **)(a1 + 896));
        *(_DWORD *)(a1 + 864) = gIPSecIfdbEpoch;
        *(_QWORD *)(a1 + 896) = 0LL;
        *(_DWORD *)(a1 + 868) = v3;
      }
    }
  }
  return 0LL;
}
