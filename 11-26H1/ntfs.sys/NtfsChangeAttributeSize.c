/*
 * XREFs of NtfsChangeAttributeSize
 * Callers:
 *     NtfsAddAttributeAllocation
 *     NtfsChangeAttributeValue
 *     NtfsSetTotalAllocatedField
 * Callees:
 *     MakeRoomForAttribute
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

char __fastcall NtfsChangeAttributeSize(_DWORD *a1, __int64 a2, int a3, PVOID *a4)
{
  _DWORD *v4; // r15
  _DWORD *v6; // rsi
  __int64 v8; // r9
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // rbp
  int v14; // edi
  LARGE_INTEGER FileOffset; // [rsp+78h] [rbp+10h] BYREF

  v4 = *a4;
  v6 = a4[1];
  v8 = *(_QWORD *)(a2 + 96);
  if ( a4[6] )
  {
    v11 = *((unsigned int *)a4[4] + 4);
  }
  else
  {
    v11 = *(unsigned int *)(a2 + 8);
  }
  v12 = *(unsigned int *)(v8 + 360);
  FileOffset.QuadPart = v11 << *(_BYTE *)(v8 + 492);
  v13 = *(_QWORD *)(v8 + 48);
  if ( FileOffset.QuadPart + v12 > *(_QWORD *)(v13 + 24) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      (__int64)a1,
      2,
      0x6300050589LL,
      v8,
      (_DWORD *)(*(_QWORD *)(v13 + 184) + 8LL),
      *(_QWORD *)(v13 + 184),
      0);
    NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, 0x6300050589LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x50589u);
    }
    NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(v13 + 184) + 8, *(_QWORD *)(v13 + 184), 329097LL);
  }
  if ( !CcPinMappedData(*(PFILE_OBJECT *)(v13 + 280), &FileOffset, v12, a1[3] & 1, a4 + 2) )
  {
    NtfsRaiseStatusInternal((__int64)a1, -1073741608, 0, 0, 329111LL);
  }
  v14 = a3 - v4[1];
  if ( v6[7] - v6[6] >= v14 )
  {
    return 1;
  }
  MakeRoomForAttribute(a1, a2, (unsigned int)v14, a4);
  return 0;
}
