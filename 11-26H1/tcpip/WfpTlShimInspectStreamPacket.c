/*
 * XREFs of WfpTlShimInspectStreamPacket @ 0x14010CC30
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x140011240 (IppInspectLocalDatagramsOut.c)
 *     WfpProcessOutTransportStackIndication @ 0x14007CBD8 (WfpProcessOutTransportStackIndication.c)
 *     WfpProcessInTransportStackIndication @ 0x1400C6E34 (WfpProcessInTransportStackIndication.c)
 * Callees:
 *     PplFreeToLookasideList @ 0x140013AA0 (PplFreeToLookasideList.c)
 *     TlShimMarshalStreamPacketLayerFields @ 0x140013B00 (TlShimMarshalStreamPacketLayerFields.c)
 *     WfpLowerIrqlFromDispatchLevel @ 0x140014B00 (WfpLowerIrqlFromDispatchLevel.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x140014B60 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpRaiseIrqlToDispatchLevel @ 0x140014E18 (WfpRaiseIrqlToDispatchLevel.c)
 *     TlShimSetStreamPacketLayerMetadata @ 0x140034220 (TlShimSetStreamPacketLayerMetadata.c)
 *     IndicateDropAuditNoDiscard @ 0x140171B0C (IndicateDropAuditNoDiscard.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall WfpTlShimInspectStreamPacket(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        __int64 a5,
        __int64 a6,
        int a7)
{
  unsigned int v8; // esi
  KIRQL v9; // r12
  char v10; // r13
  __int64 v11; // rcx
  __int64 v12; // rcx
  void *v13; // rdi
  _QWORD *v14; // rbx
  int v15; // ecx
  __int64 v16; // r9
  int v17; // r9d
  __int64 v18; // rax
  _BYTE *v19; // r15
  __int64 v20; // r14
  unsigned __int16 v25; // [rsp+48h] [rbp-69h]
  __int64 v26; // [rsp+58h] [rbp-59h] BYREF
  void *v27; // [rsp+60h] [rbp-51h]
  void *v28; // [rsp+68h] [rbp-49h] BYREF
  _QWORD *v29; // [rsp+70h] [rbp-41h] BYREF
  __int128 v30; // [rsp+78h] [rbp-39h] BYREF
  __int128 v31; // [rsp+88h] [rbp-29h]
  __int64 v32; // [rsp+98h] [rbp-19h]

  v8 = 2;
  v28 = 0LL;
  v29 = 0LL;
  v25 = (a2 != 2) + 70;
  v26 = 0LL;
  LODWORD(v27) = 0;
  WORD2(v27) = 0;
  LODWORD(v32) = 0;
  v30 = 0LL;
  v31 = 0LL;
  if ( a1 && ((*(_DWORD *)(a1 + 48) & 0x40000000) != 0 || (*(_DWORD *)(a1 + 48) & 0x800) != 0) )
    return 0LL;
  v9 = 0;
  v10 = 0;
  if ( KeGetCurrentIrql() < 2u )
  {
    v9 = WfpRaiseIrqlToDispatchLevel();
    v10 = 1;
  }
  LODWORD(v11) = HIDWORD(KeGetPcr()[1].LockArray);
  v12 = 9 * v11;
  if ( *((_BYTE *)gPerProcessorContext + 8 * v12 + 32) )
  {
    if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gIncomingValuesLookasideList, &v28) )
    {
      if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gMetadataLookasideList, &v29) )
      {
        v13 = v28;
        v14 = v29;
        goto LABEL_6;
      }
      PplFreeToLookasideList((__int64)gIncomingValuesLookasideList, v28);
    }
    if ( v10 )
      WfpLowerIrqlFromDispatchLevel(v9);
    return 0LL;
  }
  v13 = (void *)*((_QWORD *)gPerProcessorContext + v12 + 3);
  v14 = (_QWORD *)*((_QWORD *)gPerProcessorContext + v12 + 2);
  *((_BYTE *)gPerProcessorContext + 8 * v12 + 32) = 1;
LABEL_6:
  memset(v13, 0, 0x2A0uLL);
  memset(v14, 0, 0x2A8uLL);
  v14[79] = v14 + 78;
  v14[78] = v14 + 78;
  if ( a5 )
    v15 = *(_BYTE *)(a5 + 16) & 1;
  else
    v15 = *(unsigned __int8 *)(a6 + 44);
  HIDWORD(v26) = TlShimMarshalStreamPacketLayerFields(a2, a3, a4, a5, (__int64 *)a6, v15 != 0, (__int64)v13);
  LOWORD(v26) = v25;
  v27 = v13;
  TlShimSetStreamPacketLayerMetadata(a2, a1, a5, a7, a6, (__int64)v14);
  if ( a5 )
    v16 = *(_QWORD *)(a5 + 8);
  else
    v16 = *(_QWORD *)(a6 + 48);
  if ( (unsigned int)KfdClassify(v25, &v26, v14, v16, 0LL, &v30) )
  {
    v30 = 0LL;
    v32 = 0LL;
    v18 = 4097LL;
    LODWORD(v30) = 4097;
    v31 = 0LL;
  }
  else
  {
    v18 = (unsigned int)v30;
  }
  if ( (_DWORD)v18 == 4097 )
  {
    if ( (BYTE12(v31) & 1) == 0 )
    {
      v18 = IndicateDropAuditNoDiscard(v25, (unsigned int)&v26, (_DWORD)v14, v17, (__int64)&v30);
      v8 = 0;
    }
  }
  else
  {
    v8 = 1;
  }
  LODWORD(v18) = HIDWORD(KeGetPcr()[1].LockArray);
  v19 = gPerProcessorContext;
  v20 = 9 * v18;
  KfdReleaseTerminatingFilters(v14 + 78);
  if ( v13 == *(void **)&v19[8 * v20 + 24] )
  {
    v19[8 * v20 + 32] = 0;
  }
  else
  {
    PplFreeToLookasideList((__int64)gMetadataLookasideList, v14);
    PplFreeToLookasideList((__int64)gIncomingValuesLookasideList, v13);
  }
  if ( v10 )
    WfpLowerIrqlFromDispatchLevel(v9);
  return v8;
}
