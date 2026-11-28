/*
 * XREFs of LfsPinOrMapLogRecordHeader @ 0x1401B85F4
 * Callers:
 *     LfsReadRestartArea @ 0x14011764C (LfsReadRestartArea.c)
 *     LfsFindClientNextLsn @ 0x1401B7C80 (LfsFindClientNextLsn.c)
 *     LfsSearchForwardByClient @ 0x1401B7D68 (LfsSearchForwardByClient.c)
 *     LfsFindLogRecord @ 0x1401B8420 (LfsFindLogRecord.c)
 * Callees:
 *     Feature_1006627130__private_IsEnabledDeviceUsageNoInline @ 0x14004DB30 (Feature_1006627130__private_IsEnabledDeviceUsageNoInline.c)
 *     LfsPinOrMapData @ 0x1401B8108 (LfsPinOrMapData.c)
 */

_QWORD *__fastcall LfsPinOrMapLogRecordHeader(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _BYTE *a5,
        _QWORD *a6,
        PVOID *a7,
        _DWORD *a8)
{
  unsigned int v9; // edi
  _QWORD *result; // rax
  __int64 v11; // [rsp+20h] [rbp-38h]
  LARGE_INTEGER v12; // [rsp+60h] [rbp+8h]
  char *v13; // [rsp+68h] [rbp+10h] BYREF

  v13 = 0LL;
  v12.QuadPart = (unsigned __int64)(a2 << *(_DWORD *)(a1 + 120)) >> ((unsigned __int8)*(_DWORD *)(a1 + 120) - 3);
  v9 = *(_DWORD *)(a1 + 44) & (8 * a2);
  v12.LowPart &= *(_DWORD *)(a1 + 48);
  if ( (unsigned int)Feature_1006627130__private_IsEnabledDeviceUsageNoInline()
    && (v9 < *(_DWORD *)(a1 + 80) || v9 + *(unsigned __int16 *)(a1 + 96) > *(_DWORD *)(a1 + 40)) )
  {
    *a8 = 22;
    ExRaiseStatus(-1073741774);
  }
  LOBYTE(v11) = 0;
  LfsPinOrMapData(a1, v12, *(_DWORD *)(a1 + 40), 0, v11, 0, a5, (PVOID *)&v13, a7, a8);
  result = a6;
  *a6 = &v13[v9];
  return result;
}
