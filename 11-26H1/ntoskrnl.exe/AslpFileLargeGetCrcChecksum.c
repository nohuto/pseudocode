/*
 * XREFs of AslpFileLargeGetCrcChecksum
 * Callers:
 *     AslpFileLargeGetChecksumAttributes
 * Callees:
 *     AslComputeCrc32
 *     AslLogCallPrintf
 */

__int64 __fastcall AslpFileLargeGetCrcChecksum(_DWORD *a1, __int64 a2)
{
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // r8
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rsi
  unsigned int v9; // eax

  *a1 = 0;
  v4 = *(_QWORD *)(*(_QWORD *)a2 + 16LL);
  if ( v4 < 0x100000 )
  {
    return 3221225485LL;
  }
  if ( !*(_QWORD *)(a2 + 48) )
  {
    return 3221225485LL;
  }
  v5 = *(_QWORD *)(a2 + 56);
  if ( v5 < 0x1000 || !*(_QWORD *)(a2 + 16) || *(_QWORD *)(a2 + 24) < 0x1000uLL || *(_QWORD *)(a2 + 32) )
  {
    return 3221225485LL;
  }
  v6 = v4 - *(_QWORD *)(a2 + 64);
  v7 = v6 - 4096;
  if ( v6 <= v5 )
  {
    v9 = AslComputeCrc32(0, *(char **)(a2 + 16), 0x1000u);
    *a1 = AslComputeCrc32(v9, (char *)(v7 + *(_QWORD *)(a2 + 48)), 0x1000u);
    return 0LL;
  }
  else
  {
    AslLogCallPrintf(0LL, (__int64)"AslpFileLargeGetCrcChecksum", 887LL, (__int64)"FileSize      : %I64u", v4);
    AslLogCallPrintf(
      0LL,
      (__int64)"AslpFileLargeGetCrcChecksum",
      888LL,
      (__int64)"CrcFileStart  : %I64u",
      *(_QWORD *)(*(_QWORD *)a2 + 16LL) - 4096LL);
    AslLogCallPrintf(
      0LL,
      (__int64)"AslpFileLargeGetCrcChecksum",
      889LL,
      (__int64)"ViewFileOffset: %I64u",
      *(_QWORD *)(a2 + 64));
    AslLogCallPrintf(
      0LL,
      (__int64)"AslpFileLargeGetCrcChecksum",
      890LL,
      (__int64)"ViewFileSize  : %u",
      *(_DWORD *)(a2 + 56));
    AslLogCallPrintf(0LL, (__int64)"AslpFileLargeGetCrcChecksum", 891LL, (__int64)"CrcViewOffset : %I64u", v7);
    AslLogCallPrintf(
      1LL,
      (__int64)"AslpFileLargeGetCrcChecksum",
      895LL,
      (__int64)"Alignment error in the end of file view for CRC checksum");
    return 3221226016LL;
  }
}
