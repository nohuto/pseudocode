/*
 * XREFs of FlpAddL2UnicastWolPattern @ 0x1401AAD84
 * Callers:
 *     FlpEnableWakeup @ 0x1401AB348 (FlpEnableWakeup.c)
 * Callees:
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x140017DC4 (McTemplateK0qqqq_EtwWriteTransfer.c)
 *     FlpAllocateMemory @ 0x1400B4C7C (FlpAllocateMemory.c)
 *     FlpNdisRequestUnderReference @ 0x14010682C (FlpNdisRequestUnderReference.c)
 *     FlpAddEthernetHeaderPatternAndMask @ 0x140108990 (FlpAddEthernetHeaderPatternAndMask.c)
 *     FlpInitializeWolPattern @ 0x140126640 (FlpInitializeWolPattern.c)
 *     FlpUpdateWakeSlotStatisticWatermarks @ 0x1401378EC (FlpUpdateWakeSlotStatisticWatermarks.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x140156714 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 */

__int64 __fastcall FlpAddL2UnicastWolPattern(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, char a5, _DWORD *a6)
{
  __int64 v6; // rax
  char v8; // r12
  __int16 v10; // r15
  int v11; // edi
  ULONG v12; // edi
  ULONG *Memory; // rax
  __int64 v14; // rsi
  ULONG v15; // r14d
  __int64 v16; // r9
  _BYTE *v17; // rdi
  __int16 v18; // r8
  ULONG v19; // edx
  int v21; // [rsp+28h] [rbp-28h]
  _RTL_BITMAP BitMapHeader; // [rsp+40h] [rbp-10h] BYREF
  __int64 v23; // [rsp+90h] [rbp+40h] BYREF
  unsigned int v24; // [rsp+A8h] [rbp+58h]

  v24 = a4;
  v6 = *(_QWORD *)(a1 + 32);
  v8 = a2;
  v23 = 0LL;
  v10 = *(_WORD *)(v6 + 92);
  LODWORD(BitMapHeader.Buffer) = 0;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  if ( !(unsigned __int8)NetioNcmFastCheckIsAoAcCapable(a1, a2) )
  {
    v11 = -1073741823;
    goto LABEL_16;
  }
  v12 = *(unsigned __int8 *)(a1 + 1160) + (unsigned __int8)byte_14022CD52[18 * (v10 & 1)];
  v24 = v12 + (((v12 + 31) >> 3) & 0x1FFFFFFC) + 196;
  Memory = (ULONG *)FlpAllocateMemory(v24);
  v14 = (__int64)Memory;
  if ( !Memory )
  {
    v11 = -1073741670;
LABEL_16:
    if ( byte_14023682E < 0 )
      McTemplateK0qqqq_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_FRAMING_PATTERN_ADD_FAILURE,
        (__int64)&MICROSOFT_TCPIP_PROVIDER,
        *(_DWORD *)(a1 + 1096),
        *(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL),
        a5,
        v11);
    return (unsigned int)v11;
  }
  v15 = 0;
  FlpInitializeWolPattern(Memory, v12, &BitMapHeader, &v23);
  v17 = (_BYTE *)v23;
  *(_WORD *)(v14 + 16) = 40;
  *(_OWORD *)(v14 + 18) = *(_OWORD *)a3;
  *(_OWORD *)(v14 + 34) = *(_OWORD *)(a3 + 16);
  *(_QWORD *)(v14 + 50) = *(_QWORD *)(a3 + 32);
  if ( !*(_DWORD *)(a1 + 312) )
  {
    v18 = 2048;
    if ( v10 != 2 )
      v18 = -31011;
    v15 = FlpAddEthernetHeaderPatternAndMask(
            0,
            *(unsigned __int8 *)(a1 + 1160),
            v18,
            v16,
            a1 + 1464,
            &BitMapHeader,
            (__int64)v17);
    v17 += v15;
  }
  if ( v10 == 2 )
  {
    *v17 = 69;
    RtlSetBits(&BitMapHeader, v15, 1u);
    v19 = v15 + 9;
    v17[9] = v8;
  }
  else
  {
    *(_DWORD *)v17 = 96;
    RtlSetBits(&BitMapHeader, v15, 1u);
    v19 = v15 + 6;
    v17[6] = v8;
  }
  RtlSetBits(&BitMapHeader, v19, 1u);
  v21 = v24;
  *(_DWORD *)(v14 + 8) = 1;
  v11 = FlpNdisRequestUnderReference(a1, 0, 1u, -50265846, v14, v21, 0LL);
  if ( v11 < 0 )
  {
    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"Failed to plumb down L2 Unicast Wake");
    _InterlockedAdd((volatile signed __int32 *)(a1 + 1020), 1u);
  }
  else
  {
    *a6 = *(_DWORD *)(v14 + 148);
    _InterlockedAdd((volatile signed __int32 *)(a1 + 1024), 1u);
    FlpUpdateWakeSlotStatisticWatermarks((unsigned int *)a1);
  }
  ExFreePoolWithTag((PVOID)v14, 0);
  if ( v11 < 0 )
    goto LABEL_16;
  return (unsigned int)v11;
}
