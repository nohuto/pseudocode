/*
 * XREFs of IPsecInsertProcessedNblToPerSaPacketQueue @ 0x14019A880
 * Callers:
 *     IPsecReceiveSecureNbl @ 0x14019AA60 (IPsecReceiveSecureNbl.c)
 *     IPsecTransformClearTextPacket @ 0x14019AEC0 (IPsecTransformClearTextPacket.c)
 * Callees:
 *     LwEnqueueEx @ 0x140171EFC (LwEnqueueEx.c)
 *     IPSecInitializePacketQueue @ 0x14019B89C (IPSecInitializePacketQueue.c)
 *     IPSecRefSa @ 0x140278CB4 (IPSecRefSa.c)
 *     IPSecReleaseLockSa @ 0x140280194 (IPSecReleaseLockSa.c)
 *     IPSecAcquireLockSa @ 0x140280D10 (IPSecAcquireLockSa.c)
 */

__int64 __fastcall IPsecInsertProcessedNblToPerSaPacketQueue(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _OWORD *a6,
        __int64 a7)
{
  __int64 v7; // r10
  __int64 v9; // r11
  __int16 v11; // bp
  __int64 v12; // rbx
  __int64 v13; // r10
  __int64 v14; // r11
  __int64 v15; // r8
  int v16; // r9d
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int128 v22; // [rsp+20h] [rbp-48h] BYREF
  __int64 v23; // [rsp+30h] [rbp-38h]

  v7 = a2[2];
  v22 = 0LL;
  v23 = 0LL;
  v9 = *(unsigned __int16 *)(v7 + 10);
  v11 = a1;
  v12 = 0LL;
  *(_OWORD *)(v9 + v7 + 16) = 0LL;
  *(_OWORD *)(v9 + v7 + 32) = 0LL;
  *(_OWORD *)(v9 + v7 + 48) = 0LL;
  IPSecRefSa(a1, a3);
  *(_QWORD *)(v14 + v13 + 32) = a5;
  *(_QWORD *)(v14 + v13 + 16) = v15;
  *(_DWORD *)(v14 + v13 + 24) = v16;
  if ( a6 )
    *(_OWORD *)(v14 + v13 + 40) = *a6;
  *(_QWORD *)(v14 + v13 + 56) = a7;
  IPSecAcquireLockSa(a3, &v22);
  if ( *(_DWORD *)(a3 + 952) || (v12 = IPSecInitializePacketQueue(a3 + 952, v17, v18)) == 0 )
  {
    NetioReferenceNetBufferList(a2);
    v20 = 960LL;
    if ( v11 != 2 )
      v20 = 968LL;
    LwEnqueueEx(*(_QWORD ***)(v20 + a3), a2, 1);
  }
  IPSecReleaseLockSa(v19, &v22);
  return v12;
}
