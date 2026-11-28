/*
 * XREFs of NtfsCleanIndexRoot @ 0x1400DF7B4
 * Callers:
 *     NtfsCleanChildFileRecord @ 0x1400BE3E0 (NtfsCleanChildFileRecord.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanIndexEntry @ 0x1400DF398 (NtfsCleanIndexEntry.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x140133548 (NtfsAttachCorruption_IndexAttribute.c)
 */

__int64 __fastcall NtfsCleanIndexRoot(__int64 a1, __int64 a2, __int64 a3, _BYTE *a4)
{
  __int64 v6; // rbp
  char v8; // r15
  __int64 *v9; // rsi
  unsigned __int64 v10; // rsi
  unsigned __int64 v11; // rcx
  __int64 result; // rax
  unsigned __int64 v13; // rcx
  __int64 v14; // rdx
  unsigned __int64 v15; // r14

  v6 = a2;
  v8 = 0;
  if ( *(_BYTE *)(a3 + 8) )
  {
    v9 = (__int64 *)(a2 + 8);
    NtfsAttachCorruption_IndexAttribute(
      a1,
      a2,
      1320888,
      0,
      a2 + 8,
      a2,
      *(_DWORD *)a3,
      *(_BYTE *)(a3 + 9),
      (void *)(a3 + *(unsigned __int16 *)(a3 + 10)));
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x19D001427B8LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1427B8u);
    NtfsRaiseStatusInternal(a1, 3221225730LL, v9, v6, 1320888LL);
  }
  v10 = a3 + *(unsigned int *)(a3 + 4);
  v11 = a3 + *(unsigned __int16 *)(a3 + 20);
  if ( v11 >= v10
    || (LODWORD(a2) = v11 + 48, v11 + 48 > v10)
    || (*(_BYTE *)(v11 + 28) & 1) != 0 && v11 + 56 > v10
    || (_mm_lfence(), result = *(unsigned int *)(v11 + 16), (unsigned int)result < 0x10)
    || (v13 = result + v11 + 16, v13 >= v10) )
  {
    NtfsAttachCorruption_IndexAttribute(
      a1,
      a2,
      1320916,
      0,
      v6 + 8,
      v6,
      *(_DWORD *)a3,
      *(_BYTE *)(a3 + 9),
      (void *)(a3 + *(unsigned __int16 *)(a3 + 10)));
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x19E001427D4LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1427D4u);
    NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(v6 + 8), v6, 1320916LL);
  }
  v14 = *(unsigned __int16 *)(a3 + 10);
  if ( *(_BYTE *)(a3 + 9) == 4 && (result = *(_QWORD *)(v14 + a3), LODWORD(v14) = 4784164, result == 0x30003300490024LL) )
  {
    v8 = 1;
  }
  else if ( (*(_DWORD *)(v6 + 176) & 0x20000000) == 0 )
  {
    return result;
  }
  while ( 1 )
  {
    if ( v13 + 16 > v10
      || (result = *(unsigned __int16 *)(v13 + 8), !(_WORD)result)
      || (v15 = v13 + result, v13 + result > v10) )
    {
      NtfsAttachCorruption_IndexAttribute(
        a1,
        v14,
        1320963,
        0,
        v6 + 8,
        v6,
        *(_DWORD *)a3,
        *(_BYTE *)(a3 + 9),
        (void *)(a3 + *(unsigned __int16 *)(a3 + 10)));
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x19F00142803LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x142803u);
      NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(v6 + 8), v6, 1320963LL);
    }
    if ( (*(_BYTE *)(v13 + 12) & 2) != 0 )
      break;
    NtfsCleanIndexEntry(a1, v6, a3, 0LL, 0LL, (unsigned __int16 *)v13, v13 + result, v8, a4);
    v13 = v15;
  }
  return result;
}
