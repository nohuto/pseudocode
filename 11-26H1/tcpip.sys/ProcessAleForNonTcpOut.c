/*
 * XREFs of ProcessAleForNonTcpOut
 * Callers:
 *     WfpProcessOutTransportStackIndication
 * Callees:
 *     ProcessALEForTransportPacket
 *     WfpIndicateSendControl
 *     WPP_SF_sDD
 */

__int64 __fastcall ProcessAleForNonTcpOut(
        __int64 *a1,
        unsigned int a2,
        __int16 a3,
        __int16 a4,
        __int16 a5,
        __int64 a6,
        unsigned int *a7,
        void *a8,
        NET_BUFFER_LIST *netBufferList,
        unsigned __int8 *a10,
        char a11,
        unsigned __int8 a12,
        int a13,
        void *a14,
        int a15,
        SCOPE_ID *a16,
        __int64 a17,
        __int64 *a18,
        __int64 *a19)
{
  __int64 result; // rax
  __int64 v22; // rdx
  __int64 v23; // r8
  unsigned int v24; // ebx
  __int16 v25[4]; // [rsp+20h] [rbp-108h]
  __int64 v26; // [rsp+28h] [rbp-100h]
  int v27[22]; // [rsp+D0h] [rbp-58h] BYREF

  v27[0] = 0;
  result = ProcessALEForTransportPacket(
             a1,
             a2,
             a3,
             a4,
             a5,
             a17,
             v27,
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
                   a3,
                   v27[0],
                   a6,
                   (int **)a14,
                   a7,
                   a11,
                   *(_BYTE *)(a17 + 4),
                   *(_BYTE *)(a17 + 5),
                   a13,
                   *(_DWORD *)(*(_QWORD *)(a6 + 8) + 8LL),
                   a15,
                   (char *)a8,
                   (__int64)netBufferList,
                   (__int64)a16),
        v24 = result,
        (_DWORD)result != 1) )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
    {
      LODWORD(v26) = v24;
      *(_DWORD *)v25 = 4934;
      WPP_SF_sDD(WPP_GLOBAL_Control->Logger, v22, v23, "ProcessAleForNonTcpOut", *(_QWORD *)v25, v26);
    }
    return v24;
  }
  return result;
}
