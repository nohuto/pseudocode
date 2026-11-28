/*
 * XREFs of NtfsInitializeMftRecord @ 0x1401567D0
 * Callers:
 *     NtfsCleanFileAndDirectoryMetadataWorker @ 0x1400BE7C0 (NtfsCleanFileAndDirectoryMetadataWorker.c)
 *     NtfsCloneFileRecord @ 0x1401566E0 (NtfsCloneFileRecord.c)
 *     NtfsInitializeFileInDirectory @ 0x140172DFC (NtfsInitializeFileInDirectory.c)
 *     NtfsCreateNewFile @ 0x14024C620 (NtfsCreateNewFile.c)
 * Callees:
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsWriteLog @ 0x14012EFF0 (NtfsWriteLog.c)
 */

__int64 __fastcall NtfsInitializeMftRecord(__int64 a1, __int64 a2, __int64 a3, __int64 a4, void *a5, char a6)
{
  int *v7; // rsi
  int v9; // r10d
  __int16 v10; // ax
  __int16 v11; // ax
  __int64 v12; // rcx
  __int64 result; // rax

  v7 = (int *)(a2 + 360);
  if ( a5 )
  {
    if ( (unsigned int)*(_QWORD *)a3 == 15 )
      v9 = *(_DWORD *)(a4 + 24);
    else
      v9 = 8;
    *(LARGE_INTEGER *)(a4 + 8) = NtfsWriteLog(
                                   a1,
                                   *(_QWORD *)(a2 + 48),
                                   a5,
                                   0,
                                   0LL,
                                   0,
                                   (unsigned int)((unsigned int)*(_QWORD *)a3 != 15) + 2,
                                   (__int64 *)a4,
                                   v9,
                                   (*(_QWORD *)a3 & 0xFFFFFFFFFFFFLL) << *(_BYTE *)(a2 + 492),
                                   0,
                                   0,
                                   *v7);
    memset((void *)(a4 + 18), 0, (unsigned int)(*v7 - 18));
  }
  v10 = *(_WORD *)(a4 + 16);
  if ( !v10 )
  {
    *(_WORD *)(a4 + 16) = 1;
    v10 = 1;
  }
  *(_WORD *)(a3 + 6) = v10;
  strcpy((char *)a4, "FILE0");
  v11 = ((unsigned int)*v7 >> 9) + 1;
  *(_WORD *)(a4 + 6) = v11;
  *(_WORD *)(a4 + 48) = 1;
  v12 = (unsigned __int16)(2 * v11 + 55) & 0xFFF8;
  *(_WORD *)(a4 + 20) = v12;
  *(_DWORD *)(a4 + 24) = v12;
  *(_WORD *)(a4 + 22) = a6 != 0 ? 2 : 0;
  *(_DWORD *)(a4 + 28) = *v7;
  *(_WORD *)(a4 + 42) = *(_WORD *)(a3 + 4);
  *(_DWORD *)(a4 + 44) = *(_DWORD *)a3;
  result = (unsigned int)(v12 + 8);
  *(_DWORD *)(a4 + 24) = result;
  *(_DWORD *)(v12 + a4) = -1;
  *(_DWORD *)(v12 + a4 + 4) = 289896834;
  return result;
}
