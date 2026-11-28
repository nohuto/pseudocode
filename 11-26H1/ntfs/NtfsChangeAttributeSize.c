/*
 * XREFs of NtfsChangeAttributeSize @ 0x14019E210
 * Callers:
 *     NtfsAddAttributeAllocation @ 0x1401642F0 (NtfsAddAttributeAllocation.c)
 *     NtfsChangeAttributeValue @ 0x14016C6D0 (NtfsChangeAttributeValue.c)
 *     NtfsSetTotalAllocatedField @ 0x14019D8C4 (NtfsSetTotalAllocatedField.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     MakeRoomForAttribute @ 0x14019E3A8 (MakeRoomForAttribute.c)
 */

char __fastcall NtfsChangeAttributeSize(__int64 a1, __int64 a2, int a3, PVOID *a4)
{
  _DWORD *v4; // r15
  _DWORD *v6; // rsi
  __int64 v8; // r9
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v12; // rbp
  LARGE_INTEGER FileOffset; // [rsp+78h] [rbp+10h] BYREF

  v4 = *a4;
  v6 = a4[1];
  v8 = *(_QWORD *)(a2 + 96);
  if ( a4[6] )
    v10 = *((unsigned int *)a4[4] + 4);
  else
    v10 = *(unsigned int *)(a2 + 8);
  v11 = *(unsigned int *)(v8 + 360);
  FileOffset.QuadPart = v10 << *(_BYTE *)(v8 + 492);
  v12 = *(_QWORD *)(v8 + 48);
  if ( FileOffset.QuadPart + v11 > *(_QWORD *)(v12 + 24) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      329097,
      v8,
      (_DWORD *)(*(_QWORD *)(v12 + 184) + 8LL),
      *(_QWORD *)(v12 + 184),
      0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6300050589LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x50589u);
    NtfsRaiseStatusInternal(
      a1,
      3221225730LL,
      (__int64 *)(*(_QWORD *)(v12 + 184) + 8LL),
      *(_QWORD *)(v12 + 184),
      329097LL);
  }
  if ( !CcPinMappedData(*(PFILE_OBJECT *)(v12 + 280), &FileOffset, v11, *(_DWORD *)(a1 + 12) & 1, a4 + 2) )
    NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 329111LL);
  if ( v6[7] - v6[6] >= a3 - v4[1] )
    return 1;
  MakeRoomForAttribute(a1);
  return 0;
}
