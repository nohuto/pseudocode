/*
 * XREFs of PciFpbRequestLongestConsecutiveBusNumberRangeFromRoot @ 0x14008181C
 * Callers:
 *     PciPreScanFindAvailableBusNumberRange @ 0x1400A4304 (PciPreScanFindAvailableBusNumberRange.c)
 * Callees:
 *     PciFpbResourceDescriptorFindLongestConsecutiveRange @ 0x140033B38 (PciFpbResourceDescriptorFindLongestConsecutiveRange.c)
 *     PciFpbpRequestBusNumbers @ 0x140082064 (PciFpbpRequestBusNumbers.c)
 *     PciFpbpSetBusNumberDecodeUpstream @ 0x1400820A8 (PciFpbpSetBusNumberDecodeUpstream.c)
 *     PciFpbpCommitBusNumbers @ 0x14009F2E0 (PciFpbpCommitBusNumbers.c)
 */

__int64 __fastcall PciFpbRequestLongestConsecutiveBusNumberRangeFromRoot(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  __int64 v3; // rbx
  unsigned int v7; // edi
  int *v8; // rcx
  int LongestConsecutiveRange; // ecx
  int v10; // r8d
  int v11; // eax
  int v12; // r9d
  __int64 v13; // rcx
  __int64 v15; // [rsp+50h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 8);
  KeEnterCriticalRegion();
  v7 = 0;
  KeWaitForSingleObject((PVOID)(v3 + 168), Executive, 0, 0, 0LL);
  KeWaitForSingleObject((PVOID)(*(_QWORD *)(a1 + 8) + 64LL), Executive, 0, 0, 0LL);
  v8 = (int *)(*(_QWORD *)(a1 + 8) + 88LL);
  v15 = 0LL;
  LongestConsecutiveRange = PciFpbResourceDescriptorFindLongestConsecutiveRange(v8, &v15);
  if ( LongestConsecutiveRange )
  {
    v11 = v15;
    LOBYTE(v10) = 1;
    *a2 = v15;
    v12 = LongestConsecutiveRange + v11 - 1;
    v13 = *(_QWORD *)(a1 + 8);
    *a3 = v12;
    PciFpbpRequestBusNumbers(v13 + 56, (_DWORD)a2, v10, v12 - v11 + 1, 0LL, 0);
    PciFpbpSetBusNumberDecodeUpstream(a1, (unsigned int)*a2, (unsigned int)*a3);
    PciFpbpCommitBusNumbers(*(_QWORD *)(a1 + 8));
  }
  else
  {
    v7 = -1073741823;
  }
  KeSetEvent((PRKEVENT)(*(_QWORD *)(a1 + 8) + 64LL), 0, 0);
  KeSetEvent((PRKEVENT)(*(_QWORD *)(a1 + 8) + 168LL), 0, 0);
  KeLeaveCriticalRegion();
  return v7;
}
