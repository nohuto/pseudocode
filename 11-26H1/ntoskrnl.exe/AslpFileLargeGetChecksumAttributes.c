/*
 * XREFs of AslpFileLargeGetChecksumAttributes
 * Callers:
 *     AslpFileLargeEnsureLargeFileMapping
 * Callees:
 *     AslLogCallPrintf
 *     AslpFileLargeGetChecksum
 *     AslpFileLargeGetCrcChecksum
 */

__int64 __fastcall AslpFileLargeGetChecksumAttributes(__int64 a1, _QWORD *a2)
{
  int Checksum; // eax
  unsigned int v5; // edi
  __int64 v6; // rax
  int CrcChecksum; // eax
  __int64 v8; // rax
  unsigned int v10; // [rsp+50h] [rbp+18h] BYREF

  v10 = 0;
  Checksum = AslpFileLargeGetChecksum(&v10, a2);
  v5 = Checksum;
  if ( Checksum >= 0 )
  {
    v6 = v10;
    *(_DWORD *)(a1 + 88) |= 1u;
    *(_QWORD *)(a1 + 80) = v6;
    *(_DWORD *)(a1 + 64) = 2;
    *(_QWORD *)(a1 + 72) = 4LL;
    v10 = 0;
    CrcChecksum = AslpFileLargeGetCrcChecksum(&v10, (__int64)a2);
    v5 = CrcChecksum;
    if ( CrcChecksum >= 0 )
    {
      v8 = v10;
      *(_DWORD *)(a1 + 856) |= 1u;
      *(_QWORD *)(a1 + 848) = v8;
      v5 = 0;
      *(_DWORD *)(a1 + 832) = 2;
      *(_QWORD *)(a1 + 840) = 4LL;
      return v5;
    }
    AslLogCallPrintf(
      1LL,
      (__int64)"AslpFileLargeGetChecksumAttributes",
      695LL,
      (__int64)"AslpFileGetCrcChecksum failed [%x]",
      CrcChecksum);
  }
  else
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"AslpFileLargeGetChecksumAttributes",
      674LL,
      (__int64)"AslpFileLargeGetChecksum failed [%x]",
      Checksum);
    *(_DWORD *)(a1 + 88) |= 2u;
  }
  *(_DWORD *)(a1 + 856) |= 2u;
  return v5;
}
