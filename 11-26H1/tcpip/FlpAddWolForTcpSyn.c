/*
 * XREFs of FlpAddWolForTcpSyn @ 0x140108488
 * Callers:
 *     FlpHandlePowerSourceChangeForWol @ 0x1401083F0 (FlpHandlePowerSourceChangeForWol.c)
 *     FlpEnableWakeup @ 0x1401AB348 (FlpEnableWakeup.c)
 * Callees:
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x140017DC4 (McTemplateK0qqqq_EtwWriteTransfer.c)
 *     FlpAllocateMemory @ 0x1400B4C7C (FlpAllocateMemory.c)
 *     FlpNdisRequest @ 0x140106794 (FlpNdisRequest.c)
 *     FlpCreateTcpSynWolPattern @ 0x140108670 (FlpCreateTcpSynWolPattern.c)
 */

__int64 __fastcall FlpAddWolForTcpSyn(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  unsigned __int16 v4; // bp
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // eax
  int v8; // ebx
  int v9; // eax
  int v10; // eax
  _DWORD *v11; // rdi
  int v12; // ebx
  _DWORD *Memory; // rax
  unsigned int v15; // [rsp+60h] [rbp+8h] BYREF
  PVOID P; // [rsp+68h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a1 + 32);
  P = 0LL;
  v15 = 0;
  v4 = *(_WORD *)(v2 + 92);
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(a1, a2) && (v7 = *(_DWORD *)(a1 + 1180), v7 != 9) && v7 != 14
    || (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v6, v5) && TcpipPowerSource && *(_DWORD *)(a1 + 1180) == 9 )
  {
    v8 = -1073741823;
    goto LABEL_24;
  }
  v9 = *(_DWORD *)(a1 + 808);
  if ( v4 != 2 )
  {
    if ( (v9 & 8) != 0 )
      goto LABEL_28;
    goto LABEL_12;
  }
  if ( (v9 & 4) == 0 )
  {
LABEL_12:
    if ( (v9 & 1) == 0 )
    {
      v8 = -1073741637;
LABEL_24:
      if ( byte_14023682E < 0 )
        McTemplateK0qqqq_EtwWriteTransfer(
          (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
          (__int64)&TCPIP_FRAMING_PATTERN_ADD_FAILURE,
          (__int64)&MICROSOFT_TCPIP_PROVIDER,
          *(_DWORD *)(a1 + 1096),
          *(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL),
          v8,
          0);
      return (unsigned int)v8;
    }
    if ( v4 == 2 )
    {
      if ( (v9 & 4) == 0 )
      {
LABEL_17:
        v10 = FlpCreateTcpSynWolPattern(a1, v4, &v15, &P);
        v11 = P;
        v8 = v10;
        if ( v10 < 0 )
          goto LABEL_21;
        v12 = v15 + ((((unsigned __int64)v15 + 31) >> 3) & 0xFFFFFFFC) + 196;
        goto LABEL_19;
      }
      goto LABEL_16;
    }
    if ( (v9 & 8) == 0 )
      goto LABEL_17;
LABEL_28:
    if ( (v9 & 0x800) == 0 )
      goto LABEL_17;
    goto LABEL_29;
  }
LABEL_16:
  if ( (v9 & 0x200) == 0 )
    goto LABEL_17;
LABEL_29:
  v12 = 196;
  Memory = (_DWORD *)FlpAllocateMemory(196LL);
  v11 = Memory;
  if ( !Memory )
  {
    v8 = -1073741670;
    goto LABEL_21;
  }
  *Memory = 12845696;
  Memory[2] = 50;
  Memory[3] = (v4 != 2) + 3;
LABEL_19:
  v8 = FlpNdisRequest(a1, 0, 1, -50265846, (__int64)v11, v12, 0LL);
  if ( v8 >= 0 )
    *(_DWORD *)(a1 + 916) = v11[37];
LABEL_21:
  if ( v11 )
    ExFreePoolWithTag(v11, 0);
  if ( v8 < 0 )
    goto LABEL_24;
  return (unsigned int)v8;
}
