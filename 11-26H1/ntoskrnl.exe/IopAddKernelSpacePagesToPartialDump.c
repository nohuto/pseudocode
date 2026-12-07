/*
 * XREFs of IopAddKernelSpacePagesToPartialDump
 * Callers:
 *     IopAddLiveDumpPagesToPartialKernelDump
 * Callees:
 *     MmGetDumpRange
 */

void __fastcall IopAddKernelSpacePagesToPartialDump(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx
  __int128 v4; // [rsp+20h] [rbp-40h] BYREF
  __int128 v5; // [rsp+30h] [rbp-30h] BYREF
  __int128 v6; // [rsp+40h] [rbp-20h]
  __int128 v7; // [rsp+50h] [rbp-10h]

  v5 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  v4 = 0LL;
  v3 = *(_QWORD *)(CrashdmpDumpBlock + 8);
  *(_QWORD *)&v4 = *(_QWORD *)(v3 + 48);
  *((_QWORD *)&v4 + 1) = v3 + 56;
  *(_QWORD *)&v6 = &v4;
  *(_QWORD *)&v7 = &AvailablePagesForPartialDump;
  *(_QWORD *)&v5 = IoSetDumpRange;
  *((_QWORD *)&v6 + 1) = v3;
  *((_QWORD *)&v5 + 1) = IoFreeDumpRange;
  DWORD2(v7) = 7;
  MmGetDumpRange((__int64)&v5, 0, a3, 3);
}
