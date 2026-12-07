/*
 * XREFs of FlpSetLocalPortWakePattern
 * Callers:
 *     FlSetInterface
 * Callees:
 *     FlpAddLocalPortWolPattern
 *     FlpDereferenceWolProviderInterface
 *     FlpInterfaceAcquireReadLock
 *     FlpInterfaceReleaseReadLock
 *     FlpNdisRequestUnderReference
 *     FlpTryToEnqueuePmRemoveOid
 *     McTemplateK0qqqq_EtwWriteTransfer
 *     RoReferenceEx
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
  __int64 v12; // r9
  int *v13; // r14
  int v14; // ebx
  int v15; // eax
  int v16; // eax
  unsigned int v17; // eax
  size_t Size; // [rsp+30h] [rbp-38h]
  _LOCK_STATE_EX v20; // [rsp+70h] [rbp+8h] BYREF
  __int64 v21; // [rsp+80h] [rbp+18h] BYREF

  v3 = *(_QWORD *)(a3 + 40);
  v21 = 0LL;
  *(_WORD *)&v20.OldIrql = 0;
  v20.Flags = 0;
  if ( RoReferenceEx((volatile signed __int32 *)(a1 + 860)) )
  {
    if ( a2 == -50265846 )
    {
      active = NetioNcmActiveReferenceRequest(*(_QWORD *)(a1 + 1088), 10LL, 5LL, 0LL, (__int64)&v21);
      v8 = active;
      if ( active < 0 && (unk_14023682D & 2) != 0 )
      {
        McTemplateK0qqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_ACTIVE_REF_FAILURE,
          &MICROSOFT_TCPIP_PROVIDER,
          0,
          *(_DWORD *)(a1 + 1096),
          5,
          active);
      }
      v9 = *(_WORD *)(v3 + 36);
      v10 = *(unsigned int *)(v3 + 40);
      *(_DWORD *)(v3 + 208) = 0;
      LODWORD(Size) = 34;
      v11 = FlpAddLocalPortWolPattern(
              a1,
              v10,
              0LL,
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
        LOBYTE(v12) = 1;
        v16 = NetioNcmActiveReferenceRequest(*(_QWORD *)(a1 + 1088), 10LL, 5LL, v12, (__int64)&v21);
        if ( v16 < 0 && (unk_14023682D & 2) != 0 )
        {
          McTemplateK0qqqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_ACTIVE_REF_FAILURE,
            &MICROSOFT_TCPIP_PROVIDER,
            1,
            *(_DWORD *)(a1 + 1096),
            5,
            v16);
        }
      }
      goto LABEL_20;
    }
    v13 = (int *)(v3 + 208);
    if ( (unsigned int)(*v13 - 1) > 0xFFFFFFFD )
    {
      v6 = 0;
    }
    else
    {
      FlpInterfaceAcquireReadLock(a1, &v20);
      v14 = *(_DWORD *)(a1 + 196) & 0xC;
      FlpInterfaceReleaseReadLock(a1, &v20);
      if ( v14 != 4 )
      {
        v15 = NetioNcmActiveReferenceRequest(*(_QWORD *)(a1 + 1088), 10LL, 5LL, 0LL, (__int64)&v21);
        v8 = v15;
        if ( v15 < 0 && (unk_14023682D & 2) != 0 )
        {
          McTemplateK0qqqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_ACTIVE_REF_FAILURE,
            &MICROSOFT_TCPIP_PROVIDER,
            0,
            *(_DWORD *)(a1 + 1096),
            5,
            v15);
        }
        v11 = FlpNdisRequestUnderReference(a1, 0, 1u, a2, (__int64)v13, 4, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(a1 + 1024));
        goto LABEL_14;
      }
      v17 = FlpTryToEnqueuePmRemoveOid(a1, -50265845, *v13, 2);
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 1024));
      v6 = v17;
    }
LABEL_20:
    FlpDereferenceWolProviderInterface(a1);
    return v6;
  }
  return (unsigned int)-1073741738;
}
