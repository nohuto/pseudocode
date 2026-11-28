/*
 * XREFs of ProcessAleForNonTcpOut @ 0x1400C8250
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x14007CBD8 (WfpProcessOutTransportStackIndication.c)
 * Callees:
 *     ProcessALEForTransportPacket @ 0x1400C8460 (ProcessALEForTransportPacket.c)
 *     WfpIndicateSendControl @ 0x1400C8CF0 (WfpIndicateSendControl.c)
 *     WPP_SF_sDD @ 0x140153550 (WPP_SF_sDD.c)
 */

__int64 __fastcall ProcessAleForNonTcpOut(
        int a1,
        int a2,
        int a3,
        int a4,
        __int16 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        NET_BUFFER_LIST *netBufferList,
        __int64 a10,
        char a11,
        char a12,
        int a13,
        __int64 a14,
        int a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19)
{
  unsigned __int16 v20; // r14
  __int64 result; // rax
  int v22; // edx
  int v23; // r8d
  unsigned int v24; // ebx
  _DWORD v25[22]; // [rsp+D0h] [rbp-58h] BYREF

  v20 = a3;
  v25[0] = 0;
  result = ProcessALEForTransportPacket(
             a1,
             a2,
             a3,
             a4,
             a5,
             a17,
             (__int64)v25,
             a6,
             a7,
             0LL,
             a14,
             a8,
             netBufferList,
             a10,
             0,
             a11,
             a12,
             0,
             a13,
             a15,
             0,
             0LL,
             a16,
             0,
             a18,
             a19);
  v24 = result;
  if ( (_DWORD)result != 1
    || (a2 == 1 || a2 == 58)
    && (result = WfpIndicateSendControl(
                   v20,
                   v25[0],
                   a6,
                   a14,
                   a7,
                   a11,
                   *(_BYTE *)(a17 + 4),
                   *(_BYTE *)(a17 + 5),
                   a13,
                   *(_DWORD *)(*(_QWORD *)(a6 + 8) + 8LL),
                   a15,
                   a8,
                   (__int64)netBufferList,
                   a16),
        v24 = result,
        (_DWORD)result != 1) )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
    {
      WPP_SF_sDD(*((_QWORD *)WPP_GLOBAL_Control + 3), v22, v23, (unsigned int)"ProcessAleForNonTcpOut", 70, v24);
    }
    return v24;
  }
  return result;
}
