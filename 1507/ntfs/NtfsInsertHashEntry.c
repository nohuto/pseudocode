/*
 * XREFs of NtfsInsertHashEntry @ 0x1C00A256C
 * Callers:
 *     NtfsInsertPrefixHashEntry @ 0x1C00A2068 (NtfsInsertPrefixHashEntry.c)
 *     NtfsOpenFile @ 0x1C00A2810 (NtfsOpenFile.c)
 * Callees:
 *     WPP_SF_qDdqZ @ 0x1C00390B8 (WPP_SF_qDdqZ.c)
 *     NtfsExpandHashTable @ 0x1C00A21F0 (NtfsExpandHashTable.c)
 */

__int64 __fastcall NtfsInsertHashEntry(unsigned int *a1, __int64 a2, __int64 a3)
{
  int v5; // edx
  unsigned int v6; // eax
  unsigned __int64 v7; // rsi
  unsigned int v8; // ebx
  __int64 v9; // rbp
  __int64 v10; // rdi

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    WPP_SF_qDdqZ(*((_QWORD *)WPP_GLOBAL_Control + 3));
  }
  ExAcquirePushLockSharedEx(a1 + 4, 0LL);
  if ( a1[2] == 1 )
  {
    ExReleasePushLockEx(a1 + 4, 0LL);
    ExAcquirePushLockExclusiveEx(a1 + 4, 0LL);
    if ( a1[2] == 1 )
      NtfsExpandHashTable(a1);
  }
  v5 = *(_DWORD *)(a3 + 16);
  v6 = v5 & (*a1 - 1);
  if ( v6 < a1[1] )
    v6 = v5 & (2 * *a1 - 1);
  v7 = (unsigned __int64)v6 >> 10;
  v8 = v6 & 0x3FF;
  v9 = 16LL * (v6 & 0x3FF);
  v10 = v6 >> 10;
  ExAcquirePushLockExclusiveEx(v9 + *(_QWORD *)&a1[2 * v7 + 6] + 8LL, 0LL);
  *(_QWORD *)a3 = *(_QWORD *)(*(_QWORD *)&a1[2 * v10 + 6] + 16LL * v8);
  *(_QWORD *)(*(_QWORD *)&a1[2 * v10 + 6] + 16LL * v8) = a3;
  ExReleasePushLockEx(*(_QWORD *)&a1[2 * v7 + 6] + v9 + 8, 0LL);
  return ExReleasePushLockEx(a1 + 4, 0LL);
}
