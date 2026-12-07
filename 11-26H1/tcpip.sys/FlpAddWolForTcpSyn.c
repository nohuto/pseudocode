/*
 * XREFs of FlpAddWolForTcpSyn
 * Callers:
 *     FlpEnableWakeup
 *     FlpHandlePowerSourceChangeForWol
 * Callees:
 *     FlpAllocateMemory
 *     FlpCreateTcpSynWolPattern
 *     FlpNdisRequest
 *     McTemplateK0qqqq_EtwWriteTransfer
 */

__int64 __fastcall FlpAddWolForTcpSyn(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  unsigned __int16 v5; // bp
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  int v9; // eax
  int v10; // ebx
  int v11; // eax
  int v12; // eax
  _DWORD *v13; // rdi
  int v14; // ebx
  _DWORD *Memory; // rax
  ULONG v17; // [rsp+60h] [rbp+8h] BYREF
  PVOID P; // [rsp+68h] [rbp+10h] BYREF

  v3 = *(_QWORD *)(a1 + 32);
  P = 0LL;
  v17 = 0;
  v5 = *(_WORD *)(v3 + 92);
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(a1, a2, a3) && (v9 = *(_DWORD *)(a1 + 1180), v9 != 9) && v9 != 14
    || (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v7, v6, v8) && TcpipPowerSource && *(_DWORD *)(a1 + 1180) == 9 )
  {
    v10 = -1073741823;
    goto LABEL_24;
  }
  v11 = *(_DWORD *)(a1 + 808);
  if ( v5 != 2 )
  {
    if ( (v11 & 8) != 0 )
    {
      goto LABEL_28;
    }
    goto LABEL_12;
  }
  if ( (v11 & 4) == 0 )
  {
LABEL_12:
    if ( (v11 & 1) == 0 )
    {
      v10 = -1073741637;
LABEL_24:
      if ( unk_14023682E < 0 )
      {
        McTemplateK0qqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_FRAMING_PATTERN_ADD_FAILURE,
          &MICROSOFT_TCPIP_PROVIDER,
          *(_DWORD *)(a1 + 1096),
          *(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL),
          v10,
          0);
      }
      return (unsigned int)v10;
    }
    if ( v5 == 2 )
    {
      if ( (v11 & 4) == 0 )
      {
LABEL_17:
        v12 = FlpCreateTcpSynWolPattern(a1, v5, &v17, &P);
        v13 = P;
        v10 = v12;
        if ( v12 < 0 )
        {
          goto LABEL_21;
        }
        v14 = v17 + ((((unsigned __int64)v17 + 31) >> 3) & 0xFFFFFFFC) + 196;
        goto LABEL_19;
      }
      goto LABEL_16;
    }
    if ( (v11 & 8) == 0 )
    {
      goto LABEL_17;
    }
LABEL_28:
    if ( (v11 & 0x800) == 0 )
    {
      goto LABEL_17;
    }
    goto LABEL_29;
  }
LABEL_16:
  if ( (v11 & 0x200) == 0 )
  {
    goto LABEL_17;
  }
LABEL_29:
  v14 = 196;
  Memory = FlpAllocateMemory(0xC4uLL);
  v13 = Memory;
  if ( !Memory )
  {
    v10 = -1073741670;
    goto LABEL_21;
  }
  *Memory = 12845696;
  Memory[2] = 50;
  Memory[3] = (v5 != 2) + 3;
LABEL_19:
  v10 = FlpNdisRequest(a1, 0, 1u, -50265846, (__int64)v13, v14, 0LL);
  if ( v10 >= 0 )
  {
    *(_DWORD *)(a1 + 916) = v13[37];
  }
LABEL_21:
  if ( v13 )
  {
    ExFreePoolWithTag(v13, 0);
  }
  if ( v10 < 0 )
  {
    goto LABEL_24;
  }
  return (unsigned int)v10;
}
