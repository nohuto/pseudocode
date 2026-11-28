/*
 * XREFs of TcpListenerAbortPendingConnections @ 0x140119B04
 * Callers:
 *     TcpCloseListenerWorkQueueRoutine @ 0x1400C00B0 (TcpCloseListenerWorkQueueRoutine.c)
 * Callees:
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

void __fastcall TcpListenerAbortPendingConnections(__int64 a1)
{
  _RTL_DYNAMIC_HASH_TABLE *v2; // rcx
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v3; // rax
  _RTL_DYNAMIC_HASH_TABLE *v4; // rcx
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v5; // rdi
  __int64 v6; // rcx
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+20h] [rbp-48h] BYREF
  __int128 v8; // [rsp+48h] [rbp-20h] BYREF

  v2 = *(_RTL_DYNAMIC_HASH_TABLE **)(a1 + 232);
  memset(&Enumerator, 0, sizeof(Enumerator));
  RtlInitEnumerationHashTable(v2, &Enumerator);
  while ( 1 )
  {
    v3 = RtlEnumerateEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(a1 + 232), &Enumerator);
    v4 = *(_RTL_DYNAMIC_HASH_TABLE **)(a1 + 232);
    v5 = v3;
    if ( !v3 )
      break;
    v8 = 0LL;
    RtlRemoveEntryHashTable(v4, v3, 0LL);
    v6 = *(_QWORD *)(a1 + 224);
    *(_QWORD *)&v8 = v5[1].Linkage.Flink;
    DWORD2(v8) = v5[1].Linkage.Blink;
    (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)(a1 + 216) + 24LL))(v6, &v8);
    ExFreePoolWithTag(v5, 0);
  }
  RtlEndEnumerationHashTable(v4, &Enumerator);
}
