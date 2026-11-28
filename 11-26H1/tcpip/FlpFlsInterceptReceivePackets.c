/*
 * XREFs of FlpFlsInterceptReceivePackets @ 0x140133270
 * Callers:
 *     FlpReceiveNonPreValidatedNetBufferListChain @ 0x1400D3D48 (FlpReceiveNonPreValidatedNetBufferListChain.c)
 *     FlReceiveNetBufferListChainCalloutRoutine @ 0x1400D4EF0 (FlReceiveNetBufferListChainCalloutRoutine.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1400276B0 (NetioRetreatNetBuffer.c)
 *     FlpIndicatePacketsToClients @ 0x14006EB04 (FlpIndicatePacketsToClients.c)
 *     FlpInitializeFlsIndicationContext @ 0x1401333CC (FlpInitializeFlsIndicationContext.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

void __fastcall FlpFlsInterceptReceivePackets(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        unsigned __int16 a4,
        char a5,
        char a6,
        int a7)
{
  int v10; // r9d
  __int64 v11; // rdi
  _QWORD *v12; // rdi
  __int64 *v13; // rsi
  __int64 *v14; // r14
  __int64 v15; // [rsp+40h] [rbp-C0h] BYREF
  __int64 *v16; // [rsp+48h] [rbp-B8h]
  __int64 v17; // [rsp+50h] [rbp-B0h]
  PVOID v18[54]; // [rsp+60h] [rbp-A0h] BYREF

  memset(v18, 0, 0x1ACuLL);
  v16 = &v15;
  v11 = 0LL;
  v15 = 0LL;
  while ( 1 )
  {
    v17 = v11;
    if ( !a2 )
      break;
    v12 = a2;
    v13 = a2;
    v14 = a2;
    if ( !a5 )
      NetioRetreatNetBuffer((struct _NET_BUFFER *)a2[1], *(unsigned __int8 *)(*(_QWORD *)(a1 + 72) + 1160LL), 0);
    a2[14] = 0LL;
    a2 = (__int64 *)*a2;
    *v12 = 0LL;
    *v16 = (__int64)v13;
    v11 = v17 + 1;
    v16 = v14;
  }
  LOBYTE(v10) = 1;
  FlpInitializeFlsIndicationContext(a1, (unsigned int)&v15, a4, v10, a5, a6, a7, (__int64)v18);
  LODWORD(v18[50]) = v11;
  FlpIndicatePacketsToClients((__int64)v18);
  if ( v18[4] != &v18[5] )
    ExFreePoolWithTag(v18[4], 0);
}
