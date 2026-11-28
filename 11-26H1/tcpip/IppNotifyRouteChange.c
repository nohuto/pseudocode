/*
 * XREFs of IppNotifyRouteChange @ 0x14018BBE8
 * Callers:
 *     IppUpdateRouteDgdState @ 0x14004FFA0 (IppUpdateRouteDgdState.c)
 *     IppCommitSetAllRouteParameters @ 0x14009A258 (IppCommitSetAllRouteParameters.c)
 *     IppDeleteUnicastRoute @ 0x1400CBB48 (IppDeleteUnicastRoute.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppDereferenceNsiClientContext @ 0x1400B351C (IppDereferenceNsiClientContext.c)
 *     RoReferenceEx @ 0x1400B51B0 (RoReferenceEx.c)
 *     IppLogRouteNotificationEvent @ 0x14011DD08 (IppLogRouteNotificationEvent.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

void __fastcall IppNotifyRouteChange(__int64 a1, unsigned int a2, int a3)
{
  __int64 *v3; // rax
  __int64 v7; // r15
  __int64 v8; // rsi
  char v9; // r8
  char v10; // r9
  __int64 Pool2; // rax
  __int64 v12; // rdi
  __int64 v13; // r8

  v3 = *(__int64 **)(a1 + 56);
  v7 = *v3;
  if ( (*(_BYTE *)(*v3 + 64) & 0x40) != 0 )
  {
    v8 = *(_QWORD *)(v7 + 40);
    if ( !RoReferenceEx((volatile signed __int32 *)(v8 + 19536)) )
    {
      v10 = 5;
LABEL_4:
      IppLogRouteNotificationEvent(a1, 0LL, v9, v10, a2);
      return;
    }
    if ( *(_BYTE *)(*(_QWORD *)(v8 + 19528) + 46LL) )
    {
      Pool2 = ExAllocatePool2(64LL, 144LL, 1735290953LL);
      v12 = Pool2;
      if ( !Pool2 )
      {
        IppDereferenceNsiClientContext(v8);
        if ( byte_140236823 < 0 )
          McTemplateK0z_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v13,
            L"route change notify workitem (IPNG)");
        v10 = 3;
        v9 = a3;
        goto LABEL_4;
      }
      *(_DWORD *)(Pool2 + 24) = a2;
      *(_QWORD *)(Pool2 + 16) = Pool2 + 64;
      *(_QWORD *)(Pool2 + 8) = IppNotifyRouteChangeAtPassive;
      *(_DWORD *)(Pool2 + 56) = a3;
      if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 32)) <= 1 )
        __fastfail(0xEu);
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(v8 + 200))(a1, a2, *(_QWORD *)(Pool2 + 16));
      IppLogRouteNotificationEvent(a1, *(_QWORD *)(v12 + 16) + 8LL, a3, 0, a2);
      NetioInsertWorkQueue(v7 + 80, v12);
    }
    else
    {
      IppLogRouteNotificationEvent(a1, 0LL, v9, 4, a2);
      IppDereferenceNsiClientContext(v8);
    }
  }
}
