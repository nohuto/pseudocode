/*
 * XREFs of FlpSetLocalPortWakePattern @ 0x1401ABCA4
 * Callers:
 *     FlSetInterface @ 0x14014D080 (FlSetInterface.c)
 * Callees:
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x140017DC4 (McTemplateK0qqqq_EtwWriteTransfer.c)
 *     RoReferenceEx @ 0x1400B51B0 (RoReferenceEx.c)
 *     FlpInterfaceReleaseReadLock @ 0x140105BD4 (FlpInterfaceReleaseReadLock.c)
 *     FlpNdisRequestUnderReference @ 0x14010682C (FlpNdisRequestUnderReference.c)
 *     FlpDereferenceWolProviderInterface @ 0x1401069B0 (FlpDereferenceWolProviderInterface.c)
 *     FlpInterfaceAcquireReadLock @ 0x1401070D8 (FlpInterfaceAcquireReadLock.c)
 *     FlpTryToEnqueuePmRemoveOid @ 0x14013AAC0 (FlpTryToEnqueuePmRemoveOid.c)
 *     FlpAddLocalPortWolPattern @ 0x1401AAFEC (FlpAddLocalPortWolPattern.c)
 */

__int64 __fastcall FlpSetLocalPortWakePattern(__int64 a1, int a2, __int64 a3)
{
  __int64 v3; // r14
  unsigned int v6; // ebx
  int active; // eax
  int v8; // ebp
  __int16 v9; // r9
  __int64 v10; // rdx
  unsigned int v11; // eax
  int *v12; // r14
  int v13; // ebx
  int v14; // eax
  int v15; // eax
  unsigned int v16; // eax
  size_t Size; // [rsp+30h] [rbp-38h]
  struct _LOCK_STATE_EX v19; // [rsp+70h] [rbp+8h] BYREF
  __int64 v20; // [rsp+80h] [rbp+18h]

  v3 = *(_QWORD *)(a3 + 40);
  v20 = 0LL;
  *(_WORD *)&v19.OldIrql = 0;
  v19.Flags = 0;
  if ( RoReferenceEx((volatile signed __int32 *)(a1 + 860)) )
  {
    if ( a2 == -50265846 )
    {
      active = NetioNcmActiveReferenceRequest(*(_QWORD *)(a1 + 1088), 10LL, 5LL);
      v8 = active;
      if ( active < 0 && (byte_14023682D & 2) != 0 )
        McTemplateK0qqqq_EtwWriteTransfer(
          (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
          (__int64)&TCPIP_ACTIVE_REF_FAILURE,
          (__int64)&MICROSOFT_TCPIP_PROVIDER,
          0,
          *(_DWORD *)(a1 + 1096),
          5,
          active);
      v9 = *(_WORD *)(v3 + 36);
      v10 = *(unsigned int *)(v3 + 40);
      *(_DWORD *)(v3 + 208) = 0;
      LODWORD(Size) = 34;
      v11 = FlpAddLocalPortWolPattern(
              a1,
              v10,
              0,
              v9,
              *(_DWORD *)(v3 + 200),
              L"LocalPortPattern",
              Size,
              3,
              (int *)(v3 + 208));
LABEL_14:
      v6 = v11;
      if ( v8 >= 0 )
      {
        v15 = NetioNcmActiveReferenceRequest(*(_QWORD *)(a1 + 1088), 10LL, 5LL);
        if ( v15 < 0 && (byte_14023682D & 2) != 0 )
          McTemplateK0qqqq_EtwWriteTransfer(
            (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
            (__int64)&TCPIP_ACTIVE_REF_FAILURE,
            (__int64)&MICROSOFT_TCPIP_PROVIDER,
            1,
            *(_DWORD *)(a1 + 1096),
            5,
            v15);
      }
      goto LABEL_20;
    }
    v12 = (int *)(v3 + 208);
    if ( (unsigned int)(*v12 - 1) > 0xFFFFFFFD )
    {
      v6 = 0;
    }
    else
    {
      FlpInterfaceAcquireReadLock(a1, &v19);
      v13 = *(_DWORD *)(a1 + 196) & 0xC;
      FlpInterfaceReleaseReadLock(a1, &v19);
      if ( v13 != 4 )
      {
        v14 = NetioNcmActiveReferenceRequest(*(_QWORD *)(a1 + 1088), 10LL, 5LL);
        v8 = v14;
        if ( v14 < 0 && (byte_14023682D & 2) != 0 )
          McTemplateK0qqqq_EtwWriteTransfer(
            (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
            (__int64)&TCPIP_ACTIVE_REF_FAILURE,
            (__int64)&MICROSOFT_TCPIP_PROVIDER,
            0,
            *(_DWORD *)(a1 + 1096),
            5,
            v14);
        v11 = FlpNdisRequestUnderReference(a1, 0, 1u, a2, (__int64)v12, 4, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(a1 + 1024));
        goto LABEL_14;
      }
      v16 = FlpTryToEnqueuePmRemoveOid(a1, -50265845, *v12, 2);
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 1024));
      v6 = v16;
    }
LABEL_20:
    FlpDereferenceWolProviderInterface(a1);
    return v6;
  }
  return (unsigned int)-1073741738;
}
