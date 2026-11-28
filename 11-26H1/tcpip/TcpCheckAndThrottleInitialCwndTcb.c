/*
 * XREFs of TcpCheckAndThrottleInitialCwndTcb @ 0x14004E1E8
 * Callers:
 *     TcpRtoTimeout @ 0x14004502C (TcpRtoTimeout.c)
 *     TcpEnterLossRecovery @ 0x14004DCB8 (TcpEnterLossRecovery.c)
 * Callees:
 *     McTemplateK0pqqqqqq_EtwWriteTransfer @ 0x140033CEC (McTemplateK0pqqqqqq_EtwWriteTransfer.c)
 *     TcpQueryMicrosecondCount @ 0x1400530B0 (TcpQueryMicrosecondCount.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1400DC628 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x140102A30 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

void __fastcall TcpCheckAndThrottleInitialCwndTcb(__int64 a1)
{
  unsigned int LockArray_high; // edi
  int v3; // ecx
  int v4; // esi
  unsigned __int64 v5; // r8
  char v6; // al
  int v7; // [rsp+20h] [rbp-69h]
  int v8; // [rsp+28h] [rbp-61h]
  int v9; // [rsp+30h] [rbp-59h]
  int v10; // [rsp+38h] [rbp-51h]
  int v11; // [rsp+40h] [rbp-49h]
  int v12; // [rsp+48h] [rbp-41h]
  char v13; // [rsp+50h] [rbp-39h] BYREF
  int v14; // [rsp+54h] [rbp-35h] BYREF
  int v15; // [rsp+58h] [rbp-31h] BYREF
  _QWORD v16[2]; // [rsp+60h] [rbp-29h] BYREF
  _BYTE v17[32]; // [rsp+70h] [rbp-19h] BYREF
  int *v18; // [rsp+90h] [rbp+7h]
  __int64 v19; // [rsp+98h] [rbp+Fh]
  int *v20; // [rsp+A0h] [rbp+17h]
  __int64 v21; // [rsp+A8h] [rbp+1Fh]
  char *v22; // [rsp+B0h] [rbp+27h]
  __int64 v23; // [rsp+B8h] [rbp+2Fh]

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  if ( *(_DWORD *)(a1 + 200) == -1 )
  {
    v3 = *(unsigned __int16 *)(a1 + 782);
    if ( *(_DWORD *)(a1 + 196) <= (unsigned int)(2 * *(_DWORD *)(a1 + 176) * v3) && (unsigned __int16)v3 > 4u )
    {
      if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && byte_140236822 < 0 )
      {
        v12 = 0;
        v11 = 0;
        v10 = 0;
        v9 = 0;
        v8 = 4;
        v7 = *(_DWORD *)(a1 + 196);
        v16[1] = 0LL;
        v16[0] = a1;
        McTemplateK0pqqqqqq_EtwWriteTransfer(
          (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
          (__int64)&TCP_INITIAL_CWND_ADJUSTED,
          (__int64)v16,
          a1,
          v7,
          v8,
          v9,
          v10,
          v11,
          v12);
      }
      v4 = *(unsigned __int16 *)(a1 + 782);
      *(_WORD *)(a1 + 782) = 4;
      if ( (unsigned int)_InterlockedIncrement(&TcpPerfImpactedConnections) >= 0x64 )
      {
        KeAcquireSpinLockAtDpcLevel(&TcpPerfImpactedConnectionSpinLock);
        v5 = TcpQueryMicrosecondCount(LockArray_high, 0LL) / 0x3E8uLL;
        if ( TcpPerfImpactedConnectionLogTickCount
          && (int)v5 - TcpPerfImpactedConnectionLogTickCount >= 0
          && (int)v5 - TcpPerfImpactedConnectionLogTickCount - 86400000 < 0 )
        {
          KeReleaseSpinLockFromDpcLevel(&TcpPerfImpactedConnectionSpinLock);
        }
        else
        {
          TcpPerfImpactedConnectionLogTickCount = v5;
          KeReleaseSpinLockFromDpcLevel(&TcpPerfImpactedConnectionSpinLock);
          if ( (unsigned int)dword_14022C448 > 5 )
          {
            if ( (unsigned __int8)tlgKeywordOn(&dword_14022C448, 0x400000000000LL) )
            {
              v14 = TcpPerfImpactedConnections;
              v19 = 4LL;
              v18 = &v14;
              v15 = v4;
              v20 = &v15;
              v6 = *(_BYTE *)(a1 + 798) & 7;
              v21 = 4LL;
              v13 = v6;
              v22 = &v13;
              v23 = 1LL;
              tlgWriteTransfer_EtwWriteTransfer(&dword_14022C448, &unk_1401FC778, 0LL, 0LL, 5, v17);
            }
          }
          _InterlockedExchange(&TcpPerfImpactedConnections, 0);
        }
      }
    }
  }
}
