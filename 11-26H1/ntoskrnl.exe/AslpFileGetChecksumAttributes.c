/*
 * XREFs of AslpFileGetChecksumAttributes
 * Callers:
 *     AslFileAllocAndGetAttributes
 * Callees:
 *     AslFileMappingEnsureMappedAs
 *     AslLogCallPrintf
 *     AslpFileGetChecksum
 *     AslpFileGetCrcChecksum
 *     RtlFileMapFree
 *     RtlFileMapMapView
 */

__int64 __fastcall AslpFileGetChecksumAttributes(__int64 a1, __int64 a2)
{
  unsigned int v4; // edi
  _QWORD *v5; // rsi
  int v6; // eax
  int Checksum; // eax
  __int64 v8; // rax
  int CrcChecksum; // eax
  __int64 v10; // rax
  _OWORD v12[3]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v13; // [rsp+60h] [rbp-18h]
  unsigned int v14; // [rsp+A8h] [rbp+30h] BYREF

  memset(v12, 0, sizeof(v12));
  v13 = 0LL;
  if ( !*(_DWORD *)(a2 + 84) )
  {
    if ( *(_DWORD *)(a2 + 80) )
    {
      *(_DWORD *)(a1 + 88) |= 2u;
      *(_DWORD *)(a1 + 856) |= 2u;
    }
    else
    {
      v4 = AslFileMappingEnsureMappedAs(a2);
      if ( (int)(v4 + 0x80000000) >= 0 && v4 != -1073741554 )
      {
        AslLogCallPrintf(
          1LL,
          (__int64)"AslpFileGetChecksumAttributes",
          4952LL,
          (__int64)"AslFileMappingEnsureMappedAs failed [%x]",
          v4);
        goto LABEL_19;
      }
      v5 = (_QWORD *)(a2 + 8);
      if ( v4 == -1073741554 )
      {
        *(_QWORD *)&v12[0] = *v5;
        v6 = RtlFileMapMapView((__int64)v12, 0);
        v4 = v6;
        if ( v6 < 0 )
        {
          AslLogCallPrintf(
            1LL,
            (__int64)"AslpFileGetChecksumAttributes",
            4970LL,
            (__int64)"RtlFileMapMapView failed [%x]",
            v6);
          goto LABEL_19;
        }
        v5 = v12;
      }
      v14 = 0;
      Checksum = AslpFileGetChecksum((char *)&v14, (__int64)v5);
      v4 = Checksum;
      if ( Checksum < 0 )
      {
        AslLogCallPrintf(
          1LL,
          (__int64)"AslpFileGetChecksumAttributes",
          4987LL,
          (__int64)"AslpFileGetChecksum failed [%x]",
          Checksum);
        goto LABEL_19;
      }
      v8 = v14;
      *(_DWORD *)(a1 + 88) |= 1u;
      *(_QWORD *)(a1 + 80) = v8;
      *(_DWORD *)(a1 + 64) = 2;
      *(_QWORD *)(a1 + 72) = 4LL;
      v14 = 0;
      CrcChecksum = AslpFileGetCrcChecksum(&v14, (__int64)v5);
      v4 = CrcChecksum;
      if ( CrcChecksum < 0 )
      {
        AslLogCallPrintf(
          1LL,
          (__int64)"AslpFileGetChecksumAttributes",
          5004LL,
          (__int64)"AslpFileGetCrcChecksum failed [%x]",
          CrcChecksum);
        goto LABEL_19;
      }
      v10 = v14;
      *(_DWORD *)(a1 + 856) |= 1u;
      *(_QWORD *)(a1 + 848) = v10;
      *(_DWORD *)(a1 + 832) = 2;
      *(_QWORD *)(a1 + 840) = 4LL;
    }
    *(_DWORD *)(a1 + 1112) |= 2u;
    v4 = 0;
    goto LABEL_19;
  }
  AslLogCallPrintf(
    1LL,
    (__int64)"AslpFileGetChecksumAttributes",
    4923LL,
    (__int64)"AslpFileGetChecksumAttributes called with a partial view which is not supported");
  *(_DWORD *)(a1 + 88) |= 2u;
  v4 = -1073741823;
  *(_DWORD *)(a1 + 856) |= 2u;
  *(_DWORD *)(a1 + 1112) |= 2u;
LABEL_19:
  RtlFileMapFree((__int64)v12);
  return v4;
}
