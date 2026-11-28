/*
 * XREFs of NtfsRestartChangeAttributeSize @ 0x1C00DBA30
 * Callers:
 *     NtfsRestartDeleteSimpleRoot @ 0x1C00DB5DC (NtfsRestartDeleteSimpleRoot.c)
 *     NtfsRestartInsertSimpleRoot @ 0x1C00DB90C (NtfsRestartInsertSimpleRoot.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruptionSimple @ 0x1C0168EF8 (NtfsAttachCorruptionSimple.c)
 */

char __fastcall NtfsRestartChangeAttributeSize(__int64 a1, __int64 a2, unsigned __int64 a3, unsigned int a4, char a5)
{
  __int64 v7; // rdx
  int v10; // edi
  const void *v11; // rdx
  int v12; // r10d
  int v13; // r8d
  int v14; // ecx
  char result; // al
  int v16; // [rsp+28h] [rbp-20h]

  v7 = *(unsigned int *)(a3 + 4);
  v10 = a4 - v7;
  v11 = (const void *)(a3 + v7);
  v12 = *(_DWORD *)(a2 + 24);
  v13 = *(_DWORD *)(a2 + 28) - v12;
  v14 = a2 + v12 - (_DWORD)v11;
  if ( v14 < 0
    || *(_DWORD *)(a2 + 28) > *(_DWORD *)(*(_QWORD *)(a1 + 64) + 344LL)
    || v13 < 0
    || v14 >= (unsigned int)v12
    || a3 > (unsigned __int64)v11
    || v10 > v13
    || v12 <= -v10 )
  {
    if ( !a5 )
    {
      NtfsAttachCorruptionSimple(a1, 2, 2, 209914, 0, v16);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x168000333FALL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741774, 209914);
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 209914LL);
    }
    return 0;
  }
  else
  {
    memmove((void *)(a3 + a4), v11, v14);
    *(_DWORD *)(a2 + 24) += v10;
    result = 1;
    *(_DWORD *)(a3 + 4) = a4;
  }
  return result;
}
