/*
 * XREFs of IPsecInsertProcessedNblToPerSaPacketQueue
 * Callers:
 *     IPsecReceiveSecureNbl
 *     IPsecTransformClearTextPacket
 * Callees:
 *     IPSecAcquireLockSa
 *     IPSecInitializePacketQueue
 *     IPSecRefSa
 *     IPSecReleaseLockSa
 *     LwEnqueueEx
 */

__int64 __fastcall IPsecInsertProcessedNblToPerSaPacketQueue(
        __int64 a1,
        PNET_BUFFER_LIST a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _OWORD *a6,
        __int64 a7)
{
  NET_BUFFER_LIST_CONTEXT *Context; // r10
  __int64 Offset; // r11
  __int16 v11; // bp
  __int64 v12; // rbx
  __int64 v13; // r10
  __int64 v14; // r11
  __int64 v15; // r8
  int v16; // r9d
  __int64 v17; // rcx
  __int64 v18; // rcx
  _KLOCK_QUEUE_HANDLE v20[3]; // [rsp+20h] [rbp-48h] BYREF

  Context = a2->Context;
  memset(v20, 0, 24);
  Offset = Context->Offset;
  v11 = a1;
  v12 = 0LL;
  *(NET_BUFFER_LIST_CONTEXT *)((char *)&Context[1] + Offset) = 0LL;
  *(NET_BUFFER_LIST_CONTEXT *)((char *)&Context[2] + Offset) = 0LL;
  *(NET_BUFFER_LIST_CONTEXT *)((char *)&Context[3] + Offset) = 0LL;
  IPSecRefSa(a1, (volatile signed __int32 *)a3);
  *(_QWORD *)(v14 + v13 + 32) = a5;
  *(_QWORD *)(v14 + v13 + 16) = v15;
  *(_DWORD *)(v14 + v13 + 24) = v16;
  if ( a6 )
  {
    *(_OWORD *)(v14 + v13 + 40) = *a6;
  }
  *(_QWORD *)(v14 + v13 + 56) = a7;
  IPSecAcquireLockSa(a3, v20);
  if ( *(_DWORD *)(a3 + 952) || (v12 = IPSecInitializePacketQueue(a3 + 952)) == 0 )
  {
    NetioReferenceNetBufferList((__int64)a2);
    v18 = 960LL;
    if ( v11 != 2 )
    {
      v18 = 968LL;
    }
    LwEnqueueEx(*(_QWORD ***)(v18 + a3), a2, 1);
  }
  IPSecReleaseLockSa(v17, v20);
  return v12;
}
