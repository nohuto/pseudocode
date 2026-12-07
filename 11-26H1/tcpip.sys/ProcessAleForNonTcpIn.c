/*
 * XREFs of ProcessAleForNonTcpIn
 * Callers:
 *     WfpProcessInTransportStackIndication
 * Callees:
 *     ProcessALEForTransportPacket
 *     WPP_SF_sDD
 */

__int64 __fastcall ProcessAleForNonTcpIn(
        __int64 a1,
        __int64 *a2,
        unsigned int a3,
        unsigned __int16 a4,
        __int16 a5,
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
  __int64 v23; // rdx
  unsigned int v24; // ebx
  __int64 v25; // r8
  __int64 result; // rax
  __int64 v27; // [rsp+20h] [rbp-F8h]
  __int64 v28; // [rsp+28h] [rbp-F0h]
  __int64 v29; // [rsp+D0h] [rbp-48h] BYREF
  __int64 v30[2]; // [rsp+D8h] [rbp-40h] BYREF
  __int128 v31; // [rsp+E8h] [rbp-30h]
  __int128 v32; // [rsp+F8h] [rbp-20h]
  __int64 v33; // [rsp+108h] [rbp-10h]
  __int64 v34; // [rsp+120h] [rbp+8h] BYREF
  __int64 v35; // [rsp+128h] [rbp+10h] BYREF

  v34 = a1;
  v19 = netBufferList;
  v29 = 0LL;
  v21 = 0LL;
  v22 = *a2;
  v33 = 0LL;
  *(_OWORD *)v30 = 0LL;
  LODWORD(v35) = 0;
  v31 = 0LL;
  v32 = 0LL;
  if ( *(_BYTE *)(v22 + 618) != 2 )
  {
    v21 = v22;
  }
  v29 = v21;
  v30[0] = a17;
  v24 = ProcessALEForTransportPacket(
          &v34,
          a3,
          a4,
          a5,
          a6,
          a9,
          &v35,
          a7,
          (_BYTE *)a8,
          a10,
          0LL,
          0LL,
          netBufferList,
          (unsigned __int8 *)a12,
          1,
          a13,
          1u,
          a14,
          a15,
          a16,
          *(_DWORD *)(v22 + 296),
          v22,
          (SCOPE_ID *)v30,
          a18,
          &v29,
          (__int64 *)a19);
  if ( v29 )
  {
    *a2 = v29;
  }
  if ( v24 != 1 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
    {
      LODWORD(v28) = v24;
      LODWORD(v27) = 7343;
      WPP_SF_sDD(WPP_GLOBAL_Control->Logger, v23, v25, "ProcessAleForNonTcpIn", v27, v28);
    }
    return v24;
  }
  if ( (*(_DWORD *)(v34 + 48) & 0x10) != 0 )
  {
    return v24;
  }
  result = 1LL;
  if ( (*(_DWORD *)(*a2 + 200) & 1) == 0 )
  {
    v19->Flags |= 0x100000u;
  }
  return result;
}
