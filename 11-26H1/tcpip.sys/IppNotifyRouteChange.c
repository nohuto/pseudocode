/*
 * XREFs of IppNotifyRouteChange
 * Callers:
 *     IppCommitSetAllRouteParameters
 *     IppDeleteUnicastRoute
 *     IppUpdateRouteDgdState
 * Callees:
 *     _guard_dispatch_icall
 *     IppDereferenceNsiClientContext
 *     IppLogRouteNotificationEvent
 *     McTemplateK0z_EtwWriteTransfer
 *     RoReferenceEx
 */

void __fastcall IppNotifyRouteChange(__int64 a1, unsigned int a2, int a3)
{
  __int64 *v3; // rax
  __int64 v7; // r15
  __int64 v8; // rsi
  char v9; // r8
  char v10; // r9
  _DWORD *Pool2; // rax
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
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x90uLL, 'gnpI');
      v12 = (__int64)Pool2;
      if ( !Pool2 )
      {
        IppDereferenceNsiClientContext(v8);
        if ( unk_140236823 < 0 )
        {
          McTemplateK0z_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v13,
            L"route change notify workitem (IPNG)");
        }
        v10 = 3;
        v9 = a3;
        goto LABEL_4;
      }
      Pool2[6] = a2;
      *((_QWORD *)Pool2 + 2) = Pool2 + 16;
      *((_QWORD *)Pool2 + 1) = IppNotifyRouteChangeAtPassive;
      Pool2[14] = a3;
      if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 32)) <= 1 )
      {
        __fastfail(0xEu);
      }
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(v8 + 200))(a1, a2, *((_QWORD *)Pool2 + 2));
      IppLogRouteNotificationEvent(a1, (_BYTE *)(*(_QWORD *)(v12 + 16) + 8LL), a3, 0, a2);
      NetioInsertWorkQueue(v7 + 80, v12);
    }
    else
    {
      IppLogRouteNotificationEvent(a1, 0LL, v9, 4, a2);
      IppDereferenceNsiClientContext(v8);
    }
  }
}
