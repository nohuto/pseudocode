/*
 * XREFs of MmSnapTriageDumpInformation
 * Callers:
 *     IopCollectTriageDumpData
 *     IopWriteCapsuleTriageDumpToFirmware
 *     IoWriteCrashDump
 * Callees:
 *     IoAddTriageDumpDataBlock
 *     MiAddTriageDumpPtes
 */

char __fastcall MmSnapTriageDumpInformation(__int64 a1, __int64 a2, __int64 a3, SIZE_T a4)
{
  __int64 v6; // r8
  SIZE_T v7; // r9
  __int64 v8; // r8
  SIZE_T v9; // r9
  __int64 v10; // rdx
  __int64 i; // rbx
  __int64 j; // rbx

  IoAddTriageDumpDataBlock((__int64)&MiState, (PVOID)0xB740, a3, a4);
  IoAddTriageDumpDataBlock((__int64)&MiSystemPartition, (PVOID)0x6C40, v6, v7);
  *(_QWORD *)&MiTriageDumpData = qword_140E39D90;
  dword_140EF94C8 = dword_140E2F1D0;
  v10 = (unsigned int)(dword_140E2F1AC + dword_140E2F1B0 + dword_140E2F1B4);
  dword_140EF94CC = dword_140E2F1CC;
  dword_140EF94D0 = dword_140E2F1F8;
  dword_140EF94D4 = dword_140E2F1FC;
  qword_140EF94E0 = KeFeatureBits;
  qword_140EF94E8 = 0LL;
  dword_140EF94DC = 0;
  qword_140EF94F8 = 0LL;
  dword_140EF94D8 = dword_140E2F1AC + dword_140E2F1B0 + dword_140E2F1B4;
  LODWORD(qword_140EF94E8) = SharedUserData.TimeZoneId;
  qword_140EF94F0 = MiFlags;
  if ( *(_QWORD *)&HvlpVsmVtlCallVa )
  {
    qword_140EF94F8 = *(_QWORD *)&HvlpVsmVtlCallVa;
  }
  for ( i = 0LL; i != 4; ++i )
  {
    MiAddTriageDumpPtes(*(_QWORD *)(a2 + 8 * i), v10, v8, v9);
  }
  for ( j = 0LL; j != 15; ++j )
  {
    MiAddTriageDumpPtes(*(_QWORD *)(a1 + *(unsigned __int16 *)&IopRunTimeContextOffsets[2 * j]), v10, v8, v9);
  }
  return IoAddTriageDumpDataBlock((__int64)&MiTriageDumpData, (PVOID)0x40, v8, v9);
}
