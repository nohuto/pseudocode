/*
 * XREFs of IppIsPathOffloadable @ 0x1C016318C
 * Callers:
 *     IpNlpInitiatePathOffload @ 0x1C01625A0 (IpNlpInitiatePathOffload.c)
 *     IppChangePathOffloadMappingComplete @ 0x1C0162BB0 (IppChangePathOffloadMappingComplete.c)
 *     IppInitiatePathOffloadComplete @ 0x1C0162E0C (IppInitiatePathOffloadComplete.c)
 *     IppUpdatePathOffloadComplete @ 0x1C016359C (IppUpdatePathOffloadComplete.c)
 *     IppUpdatePathOffloadState @ 0x1C0163858 (IppUpdatePathOffloadState.c)
 * Callees:
 *     <none>
 */

bool __fastcall IppIsPathOffloadable(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  bool result; // al
  __int64 v4; // rcx

  v2 = *(_QWORD *)(a1 + 104);
  if ( (*(_BYTE *)(a1 + 40) & 0x20) != 0 )
    return 0;
  result = 0;
  if ( !a2 )
    return 0;
  v4 = *(_QWORD *)(a2 + 16);
  if ( !v2 || *(_QWORD *)(v2 + 16) == v4 )
    return *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 8) + 112LL) + 24LL) + 96LL) != 0LL;
  return result;
}
