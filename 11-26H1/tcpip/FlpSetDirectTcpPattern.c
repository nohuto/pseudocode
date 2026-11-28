/*
 * XREFs of FlpSetDirectTcpPattern @ 0x1401069EC
 * Callers:
 *     FlSetInterface @ 0x14014D080 (FlSetInterface.c)
 * Callees:
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x140017DC4 (McTemplateK0qqqq_EtwWriteTransfer.c)
 *     RoReferenceEx @ 0x1400B51B0 (RoReferenceEx.c)
 *     FlpFlushQueuedPmRemoveOids @ 0x140104910 (FlpFlushQueuedPmRemoveOids.c)
 *     FlpInterfaceReleaseReadLock @ 0x140105BD4 (FlpInterfaceReleaseReadLock.c)
 *     FlpNdisRequestUnderReference @ 0x14010682C (FlpNdisRequestUnderReference.c)
 *     FlpDereferenceWolProviderInterface @ 0x1401069B0 (FlpDereferenceWolProviderInterface.c)
 *     FlpInterfaceAcquireReadLock @ 0x1401070D8 (FlpInterfaceAcquireReadLock.c)
 *     FlpCreateTcpWolPattern @ 0x1401070FC (FlpCreateTcpWolPattern.c)
 *     McTemplateK0qqqqqqqqqbr7qqqq_EtwWriteTransfer @ 0x1401078A8 (McTemplateK0qqqqqqqqqbr7qqqq_EtwWriteTransfer.c)
 *     FlpUpdateWakeSlotStatisticWatermarks @ 0x1401378EC (FlpUpdateWakeSlotStatisticWatermarks.c)
 *     FlpTryToEnqueuePmRemoveOid @ 0x14013AAC0 (FlpTryToEnqueuePmRemoveOid.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x140156714 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 */

__int64 __fastcall FlpSetDirectTcpPattern(__int64 a1, int a2, __int64 a3)
{
  __int64 v3; // r14
  _DWORD *v5; // r15
  int v6; // r9d
  _DWORD *v7; // r12
  _QWORD *v8; // rsi
  int active; // eax
  int v10; // r13d
  int v11; // ebx
  int v12; // eax
  unsigned int v13; // ebx
  int v15; // eax
  char v16; // bl
  int v17; // eax
  unsigned int v18; // eax
  int v19; // eax
  unsigned int v20; // eax
  __int64 v21; // rcx
  int v22; // eax
  struct _LOCK_STATE_EX v23; // [rsp+F0h] [rbp+67h] BYREF
  int v24; // [rsp+F8h] [rbp+6Fh]
  unsigned int v25; // [rsp+100h] [rbp+77h] BYREF
  PVOID P; // [rsp+108h] [rbp+7Fh] BYREF

  v24 = a2;
  v3 = *(_QWORD *)(a3 + 40);
  P = 0LL;
  v25 = 0;
  v5 = 0LL;
  *(_WORD *)&v23.OldIrql = 0;
  v23.Flags = 0;
  if ( RoReferenceEx((volatile signed __int32 *)(a1 + 860)) )
  {
    v7 = (_DWORD *)(v3 + 208);
    if ( v6 == -50265846 )
    {
      *v7 = 0;
      if ( (*(_DWORD *)(a1 + 804) & 0x10) == 0 )
      {
        if ( !_bittest((const signed __int32 *)(a1 + 1188), 0xCu) )
          MicrosoftTelemetryAssertTriggeredMsgKM("TL requested hardware slot but FL interface no longer capable");
        if ( !*(_DWORD *)(a1 + 312) && !*(_DWORD *)(v3 + 64) )
          MicrosoftTelemetryAssertTriggeredMsgKM("TL requested hardware slot but address is not offloaded");
        if ( _bittest((const signed __int32 *)(a1 + 1188), 0xCu) && (*(_DWORD *)(a1 + 312) || *(_DWORD *)(v3 + 64)) )
        {
          v8 = (_QWORD *)(a1 + 1088);
          active = NetioNcmActiveReferenceRequest(*(_QWORD *)(a1 + 1088), 10LL, 4LL);
          v10 = active;
          if ( active < 0 && (byte_14023682D & 2) != 0 )
            McTemplateK0qqqq_EtwWriteTransfer(
              (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
              (__int64)&TCPIP_ACTIVE_REF_FAILURE,
              (__int64)&MICROSOFT_TCPIP_PROVIDER,
              0,
              *(_DWORD *)(a1 + 1096),
              4,
              active);
          FlpInterfaceAcquireReadLock(a1, &v23);
          v11 = *(_DWORD *)(a1 + 196);
          FlpInterfaceReleaseReadLock(a1, &v23);
          if ( (v11 & 0xC) != 0 )
          {
            v13 = -1073676271;
LABEL_14:
            if ( v10 >= 0 )
            {
              v19 = NetioNcmActiveReferenceRequest(*v8, 10LL, 4LL);
              if ( v19 < 0 && (byte_14023682D & 2) != 0 )
                McTemplateK0qqqq_EtwWriteTransfer(
                  (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
                  (__int64)&TCPIP_ACTIVE_REF_FAILURE,
                  (__int64)&MICROSOFT_TCPIP_PROVIDER,
                  1,
                  *(_DWORD *)(a1 + 1096),
                  4,
                  v19);
            }
            goto LABEL_15;
          }
          FlpFlushQueuedPmRemoveOids(a1);
          v12 = FlpCreateTcpWolPattern(a1, v3, &v25, &P);
          v5 = P;
          v13 = v12;
          if ( v12 >= 0 )
          {
            v21 = v25;
            *((_DWORD *)P + 2) = *(_DWORD *)(v3 + 200);
            v22 = FlpNdisRequestUnderReference(
                    a1,
                    0,
                    1u,
                    -50265846,
                    (__int64)v5,
                    v21 + 196 + (((unsigned __int64)(v21 + 31) >> 3) & 0xFFFFFFFC),
                    0LL);
            v13 = v22;
            if ( v22 >= 0 )
            {
              *v7 = v5[37];
              _InterlockedIncrement((volatile signed __int32 *)(a1 + 1028));
              FlpUpdateWakeSlotStatisticWatermarks(a1);
            }
            else if ( v22 == -1071439869 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(a1 + 1016));
            }
          }
LABEL_12:
          if ( v5 )
            ExFreePoolWithTag(v5, 0);
          goto LABEL_14;
        }
        goto LABEL_36;
      }
      if ( !*(_DWORD *)(a1 + 928) )
      {
LABEL_36:
        v13 = -1073741637;
        goto LABEL_15;
      }
      *v7 = -1;
      v13 = 0;
    }
    else
    {
      if ( (unsigned int)(*v7 - 1) > 0xFFFFFFFD )
      {
        *v7 = 0;
        v13 = 0;
        v8 = (_QWORD *)(a1 + 1088);
        v10 = -1073741823;
        goto LABEL_12;
      }
      FlpInterfaceAcquireReadLock(a1, &v23);
      v15 = *(_DWORD *)(a1 + 196);
      if ( (v15 & 4) == 0 || (v16 = 0, (v15 & 8) != 0) )
        v16 = 1;
      FlpInterfaceReleaseReadLock(a1, &v23);
      if ( v16 )
      {
        v8 = (_QWORD *)(a1 + 1088);
        v17 = NetioNcmActiveReferenceRequest(*(_QWORD *)(a1 + 1088), 10LL, 4LL);
        v10 = v17;
        if ( v17 < 0 && (byte_14023682D & 2) != 0 )
          McTemplateK0qqqq_EtwWriteTransfer(
            (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
            (__int64)&TCPIP_ACTIVE_REF_FAILURE,
            (__int64)&MICROSOFT_TCPIP_PROVIDER,
            0,
            *(_DWORD *)(a1 + 1096),
            4,
            v17);
        v18 = FlpNdisRequestUnderReference(a1, 0, 1u, v24, v3 + 208, 4, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(a1 + 1028));
        v13 = v18;
        goto LABEL_14;
      }
      v20 = FlpTryToEnqueuePmRemoveOid(a1, 4244701451LL, (unsigned int)*v7, 2LL);
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 1028));
      v13 = v20;
    }
LABEL_15:
    FlpDereferenceWolProviderInterface(a1);
    goto LABEL_16;
  }
  v13 = -1073741637;
LABEL_16:
  if ( *(_WORD *)v3 == 2 )
  {
    if ( (byte_140236828 & 8) != 0 )
      McTemplateK0qqqqqqqqqbr7qqqq_EtwWriteTransfer(
        (*(_DWORD *)(a1 + 1188) >> 14) & 1,
        *(_DWORD *)(a1 + 808) & 1,
        *(_DWORD *)(a1 + 828) & 1,
        *(_DWORD *)(a1 + 1096),
        (*(_DWORD *)(a1 + 1188) & 0x1000) != 0,
        *(_BYTE *)(a1 + 808) & 1,
        *(_BYTE *)(a1 + 828) & 1,
        *(_DWORD *)(v3 + 64) != 0,
        *(_DWORD *)(v3 + 200),
        *(_DWORD *)(a1 + 1180),
        0,
        *(_DWORD *)(v3 + 4),
        0LL,
        4,
        v13,
        (*(_DWORD *)(a1 + 1188) & 0x4000) != 0,
        *(_DWORD *)(v3 + 208));
  }
  else if ( (byte_140236828 & 8) != 0 )
  {
    McTemplateK0qqqqqqqqqbr7qqqq_EtwWriteTransfer(
      v3 + 4,
      (*(_DWORD *)(a1 + 1188) >> 14) & 1,
      *(_DWORD *)(a1 + 808) & 1,
      *(_DWORD *)(a1 + 1096),
      (*(_DWORD *)(a1 + 1188) & 0x1000) != 0,
      *(_BYTE *)(a1 + 808) & 1,
      (*(_DWORD *)(a1 + 828) & 2) != 0,
      *(_DWORD *)(v3 + 64) != 0,
      *(_DWORD *)(v3 + 200),
      *(_DWORD *)(a1 + 1180),
      16,
      0,
      v3 + 4,
      6,
      v13,
      (*(_DWORD *)(a1 + 1188) & 0x4000) != 0,
      *(_DWORD *)(v3 + 208));
  }
  return v13;
}
