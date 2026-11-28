/*
 * XREFs of IPSecFireLpmPacketArrivalEvent @ 0x14019D30C
 * Callers:
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x14027E450 (IPSecDoCommonPerPacketInitInboundProcessing.c)
 * Callees:
 *     IPsecCopy5TupleToEventHeader @ 0x140153A24 (IPsecCopy5TupleToEventHeader.c)
 *     WPP_SF_d @ 0x1401563CC (WPP_SF_d.c)
 *     memset @ 0x1401C60C0 (memset.c)
 *     IPSecGetFilterFromSadbSa @ 0x140282AD0 (IPSecGetFilterFromSadbSa.c)
 */

__int64 __fastcall IPSecFireLpmPacketArrivalEvent(__int64 a1, __int64 a2, int a3)
{
  int v6; // eax
  int v8[16]; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v9[32]; // [rsp+60h] [rbp-A0h] BYREF
  int v10; // [rsp+180h] [rbp+80h] BYREF
  int v11; // [rsp+188h] [rbp+88h] BYREF
  int v12; // [rsp+18Ch] [rbp+8Ch]

  memset(v8, 0, sizeof(v8));
  memset(v9, 0, 0xF0uLL);
  v10 = 0;
  v12 = 16;
  v11 = 1;
  v6 = NetioPdcActivateNetwork(&v11, 0LL, 3LL);
  if ( v6 < 0
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_f33aab51a90d39a6e818806a369c04b5_Traceguids, v6);
  }
  IPSecGetFilterFromSadbSa(a1, v8);
  IPsecCopy5TupleToEventHeader(v8, 1, (__int64)v9);
  v9[18] = &v10;
  LODWORD(v9[17]) = 10;
  v10 = a3;
  return FwpmEventProviderFireNetEvent0(gIPsecEventDiagHandle, v9, a2, 0LL);
}
