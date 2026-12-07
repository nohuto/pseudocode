/*
 * XREFs of RtlInternEntryDereference
 * Callers:
 *     PopEtAggregateKeyCleanup
 *     PopEtAppIdDereference
 *     PopEtEnergyContextCleanup
 *     PopEtEnergyContextSetState
 *     PopEtProcessSnapshotCreate
 *     PopEtProcessSnapshotUpdateFromSnapshotContext
 *     PopEtStringSet
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall RtlInternEntryDereference(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  unsigned int v5; // r10d
  _QWORD *i; // rdx
  __int64 v7; // [rsp+20h] [rbp-18h]

  result = _InterlockedDecrement64((volatile signed __int64 *)(a2 + 16));
  if ( result <= 0 )
  {
    if ( result )
    {
      __fastfail(0xEu);
    }
    guard_dispatch_icall_no_overrides(a1, 0LL);
    v5 = *(_DWORD *)(a1 + 4);
    v7 = *(_QWORD *)(a2 + 8) & (-1LL << (v5 & 0x1F));
    for ( i = (_QWORD *)(*(_QWORD *)(a1 + 8)
                       + 8LL
                       * (((v5 >> 5) - 1) & (37
                                           * (37
                                            * (37
                                             * (37
                                              * (37 * (37 * (37 * (unsigned __int8)v7 + BYTE1(v7)) + BYTE2(v7))
                                               + BYTE3(v7))
                                              + BYTE4(v7))
                                             + BYTE5(v7))
                                            + BYTE6(v7))
                                           + HIBYTE(v7)
                                           - 877075889))); (*i & 1) == 0; i = (_QWORD *)*i )
    {
      if ( *i == a2 )
      {
        *i = *(_QWORD *)a2;
        --*(_DWORD *)a1;
        *(_QWORD *)a2 |= 0x8000000000000002uLL;
        break;
      }
    }
    guard_dispatch_icall_no_overrides(a1, 0LL);
    return guard_dispatch_icall_no_overrides(a1, a2);
  }
  return result;
}
