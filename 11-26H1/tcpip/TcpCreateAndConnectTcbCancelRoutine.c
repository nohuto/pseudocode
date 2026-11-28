/*
 * XREFs of TcpCreateAndConnectTcbCancelRoutine @ 0x1401149AC
 * Callers:
 *     TcpTlProviderCancelCalloutRoutine @ 0x140114980 (TcpTlProviderCancelCalloutRoutine.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x14000C610 (TcpDereferenceTcb.c)
 *     TcpAbortTcbDelivery @ 0x14000F880 (TcpAbortTcbDelivery.c)
 */

__int64 __fastcall TcpCreateAndConnectTcbCancelRoutine(__int64 a1, __int64 a2)
{
  char *v4; // rdi
  KIRQL v5; // si
  _QWORD *v6; // rax
  __int64 v7; // rbx
  int v8; // eax
  TABLE_SEARCH_RESULT SearchResult; // [rsp+48h] [rbp+10h] BYREF
  PVOID NodeOrParent; // [rsp+50h] [rbp+18h] BYREF
  __int64 Buffer; // [rsp+58h] [rbp+20h] BYREF

  NodeOrParent = 0LL;
  SearchResult = TableEmptyTree;
  Buffer = a2;
  v4 = (char *)TcpCreateAndConnectTcbCancelQueue + 120 * (unsigned int)a2;
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v4);
  v6 = RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)(v4 + 16), &Buffer, &NodeOrParent, &SearchResult);
  NodeOrParent = v6;
  if ( !v6 || *v6 != a2 || (v7 = v6[1], *(_QWORD *)(v7 + 16) != a1) )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)v4, v5);
    return 0LL;
  }
  if ( _InterlockedIncrement64((volatile signed __int64 *)(v7 + 8)) <= 1 )
    __fastfail(0xEu);
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v4);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v7);
  if ( (*(_DWORD *)(v7 + 124) & 1) == 0 )
    goto LABEL_8;
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v4);
  if ( *(_BYTE *)(v7 + 676) )
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v4);
LABEL_8:
    v8 = *(_DWORD *)(v7 + 120);
    if ( (v8 & 2) != 0 )
    {
      *(_DWORD *)(v7 + 120) = v8 | 0x200;
      TcpAbortTcbDelivery((_DWORD *)v7, -1073741536);
    }
    goto LABEL_10;
  }
  *(_BYTE *)(v7 + 677) = 1;
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v4);
LABEL_10:
  KeReleaseSpinLock((PKSPIN_LOCK)v7, v5);
  TcpDereferenceTcb(v7);
  return 0LL;
}
