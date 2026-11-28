/*
 * XREFs of TxfCreateBackupFileInternal @ 0x1401988C4
 * Callers:
 *     TxfRedoCreateBackupFile @ 0x14010D13C (TxfRedoCreateBackupFile.c)
 *     TxfCreateBackupFile @ 0x14018C38C (TxfCreateBackupFile.c)
 * Callees:
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsCreateAttributeWithValue @ 0x140133720 (NtfsCreateAttributeWithValue.c)
 *     NtfsCreateScb @ 0x14015F330 (NtfsCreateScb.c)
 *     NtfsCreateInternalAttributeStream @ 0x140160A3C (NtfsCreateInternalAttributeStream.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x14016E304 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsInitializeFileInDirectory @ 0x140172DFC (NtfsInitializeFileInDirectory.c)
 *     NtfsDeleteInternalAttributeStream @ 0x14017AC90 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsDeleteScb @ 0x14017D800 (NtfsDeleteScb.c)
 *     TxfAddTxfDataAttribute @ 0x1401979E8 (TxfAddTxfDataAttribute.c)
 *     TxfConvertTxfFileIdToMungedName @ 0x1401E7A28 (TxfConvertTxfFileIdToMungedName.c)
 */

void __fastcall TxfCreateBackupFileInternal(
        const void *a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4,
        _QWORD *a5,
        __int64 *a6)
{
  __int64 v10; // rax
  __int16 *v11; // rbx
  void *v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rcx
  int v16; // [rsp+20h] [rbp-158h]
  size_t Size; // [rsp+28h] [rbp-150h]
  __int16 *v18; // [rsp+78h] [rbp-100h] BYREF
  const void *v19[4]; // [rsp+80h] [rbp-F8h] BYREF
  UNICODE_STRING v20; // [rsp+A0h] [rbp-D8h] BYREF
  _QWORD v21[12]; // [rsp+B0h] [rbp-C8h] BYREF
  _BYTE v22[32]; // [rsp+110h] [rbp-68h] BYREF

  v19[3] = a1;
  v19[2] = a5;
  memset(v21, 0, 0x58uLL);
  v18 = 0LL;
  HIDWORD(v19[0]) = 0;
  v20 = 0LL;
  WORD1(v19[0]) = 32;
  v19[1] = v22;
  LOWORD(v19[0]) = 2 * (unsigned __int8)TxfConvertTxfFileIdToMungedName(a3, v22);
  v10 = NtfsInitializeFileInDirectory((__int64)a1, *(_QWORD *)(a2 + 80), a4, v19, 0, 0, 0, 0, 1, 0);
  *a6 = v10;
  LODWORD(Size) = 0;
  NtfsCreateAttributeWithValue((__int64)a1, v10, 128, 0LL, 0LL, Size, 0, 0LL, 1, (char *)v21);
  *(_DWORD *)&v20.Length = 0;
  v11 = NtfsCreateScb((__int64)a1, *a6, 128, &v20, 0, 0LL, 0LL);
  v18 = v11;
  NtfsCreateInternalAttributeStream((__int64)a1, (__int64)v11, 0, 0x10u, 0LL, 0LL);
  v12 = (void *)*((_QWORD *)v11 + 35);
  *a5 = v12;
  ObfReferenceObject(v12);
  NtfsDeleteInternalAttributeStream((__int64)a1, (__int64)v11, 0, 0);
  *(_QWORD *)(*a6 + 312) = *a3;
  TxfAddTxfDataAttribute((__int64)a1, a2, *a6, 0LL, 0, 1, 0LL);
  TxfUpdateTxfDataAttributeMembers(
    (__int64)a1,
    *(_QWORD *)(*(_QWORD *)(a2 + 80) + 184LL),
    v13,
    v14,
    v16,
    0,
    0,
    0LL,
    0LL,
    0LL,
    a3,
    0LL,
    0LL);
  NtfsCleanupAttributeContext(v15, v21);
  if ( !*a5 )
    NtfsDeleteScb((__int64)a1, (__int64 *)&v18);
}
