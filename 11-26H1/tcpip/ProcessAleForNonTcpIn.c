/*
 * XREFs of ProcessAleForNonTcpIn @ 0x1400C8000
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1400C6E34 (WfpProcessInTransportStackIndication.c)
 * Callees:
 *     ProcessALEForTransportPacket @ 0x1400C8460 (ProcessALEForTransportPacket.c)
 *     WPP_SF_sDD @ 0x140153550 (WPP_SF_sDD.c)
 */

__int64 __fastcall ProcessAleForNonTcpIn(
        __int64 a1,
        __int64 *a2,
        int a3,
        unsigned __int16 a4,
        unsigned __int16 a5,
        __int16 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        NET_BUFFER_LIST *netBufferList,
        __int64 a12,
        char a13,
        int a14,
        int a15,
        int a16,
        __int64 a17,
        int a18,
        __int64 a19)
{
  NET_BUFFER_LIST *v19; // rsi
  __int64 v21; // rax
  __int64 v22; // rcx
  int v23; // edx
  unsigned int v24; // ebx
  int v25; // r8d
  __int64 result; // rax
  __int64 v27; // [rsp+D0h] [rbp-48h] BYREF
  __int64 v28[2]; // [rsp+D8h] [rbp-40h] BYREF
  __int128 v29; // [rsp+E8h] [rbp-30h]
  __int128 v30; // [rsp+F8h] [rbp-20h]
  __int64 v31; // [rsp+108h] [rbp-10h]
  __int64 v32; // [rsp+120h] [rbp+8h] BYREF
  __int64 v33; // [rsp+128h] [rbp+10h] BYREF

  v32 = a1;
  v19 = netBufferList;
  v27 = 0LL;
  v21 = 0LL;
  v22 = *a2;
  v31 = 0LL;
  *(_OWORD *)v28 = 0LL;
  LODWORD(v33) = 0;
  v29 = 0LL;
  v30 = 0LL;
  if ( *(_BYTE *)(v22 + 618) != 2 )
    v21 = v22;
  v27 = v21;
  v28[0] = a17;
  v24 = ProcessALEForTransportPacket(
          (int)&v32,
          a3,
          a4,
          a5,
          a6,
          a9,
          (__int64)&v33,
          a7,
          a8,
          a10,
          0LL,
          0LL,
          netBufferList,
          a12,
          1,
          a13,
          1,
          a14,
          a15,
          a16,
          *(_DWORD *)(v22 + 296),
          v22,
          (__int64)v28,
          a18,
          (__int64)&v27,
          a19);
  if ( v27 )
    *a2 = v27;
  if ( v24 != 1 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
    {
      WPP_SF_sDD(*((_QWORD *)WPP_GLOBAL_Control + 3), v23, v25, (unsigned int)"ProcessAleForNonTcpIn", 175, v24);
    }
    return v24;
  }
  if ( (*(_DWORD *)(v32 + 48) & 0x10) != 0 )
    return v24;
  result = 1LL;
  if ( (*(_DWORD *)(*a2 + 200) & 1) == 0 )
    v19->Flags |= 0x100000u;
  return result;
}
