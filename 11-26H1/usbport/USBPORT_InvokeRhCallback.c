/*
 * XREFs of USBPORT_InvokeRhCallback @ 0x180032438
 * Callers:
 *     USBPORT_FlushRhCallbacks @ 0x180032144 (USBPORT_FlushRhCallbacks.c)
 * Callees:
 *     USBPORT_RefRootHubPdo @ 0x180008910 (USBPORT_RefRootHubPdo.c)
 *     USBPORT_DerefRootHubPdo @ 0x180008A1C (USBPORT_DerefRootHubPdo.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     _guard_dispatch_icall @ 0x180045300 (_guard_dispatch_icall.c)
 */

void __fastcall USBPORT_InvokeRhCallback(__int64 a1)
{
  ULONG_PTR v1; // r14
  __int64 v3; // rax
  _QWORD *v4; // rsi
  ULONG_PTR v5; // rdi
  KSPIN_LOCK *v6; // r15
  KIRQL v7; // r9
  __int64 v8; // rax
  signed __int32 v9; // ecx
  unsigned int v10; // edx
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // r14
  void (__fastcall *v14)(__int64); // rbp

  if ( a1 )
  {
    v1 = *(_QWORD *)(a1 + 64);
    USBPORT_AssertSig(v1, *(_DWORD *)v1, 0x4F444648u);
    v3 = USBPORT_RefRootHubPdo(a1, 9u);
    v4 = (_QWORD *)v3;
    if ( v3 )
    {
      v5 = *(_QWORD *)(v3 + 64);
      USBPORT_AssertSig(v5, *(_DWORD *)v5, 0x4F445052u);
      v6 = (KSPIN_LOCK *)(v1 + 1528);
      v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 1528));
      v8 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v8 + 40) )
      {
        v9 = _InterlockedExchangeAdd((volatile signed __int32 *)(v8 + 24), 0xFFFFFFFF);
        v10 = *(_DWORD *)(v8 + 32);
        v11 = *(_QWORD *)(v8 + 40);
        v12 = 32LL * ((v9 - 1) & v10);
        *(_DWORD *)(v12 + v11) = 1111718259;
        *(_QWORD *)(v12 + v11 + 8) = v5;
        *(_QWORD *)(v12 + v11 + 16) = 0LL;
        *(_QWORD *)(v12 + v11 + 24) = 0LL;
      }
      v13 = *(_QWORD *)(v5 + 1096);
      v14 = *(void (__fastcall **)(__int64))(v5 + 1088);
      *(_QWORD *)(v5 + 1088) = 0LL;
      *(_QWORD *)(v5 + 1096) = 0LL;
      KeReleaseSpinLock(v6, v7);
      if ( v14 )
        v14(v13);
      USBPORT_DerefRootHubPdo(a1, v4, 9);
    }
  }
}
