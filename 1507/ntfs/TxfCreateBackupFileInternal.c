/*
 * XREFs of TxfCreateBackupFileInternal @ 0x1C01AD4AC
 * Callers:
 *     TxfCreateBackupFile @ 0x1C01AD014 (TxfCreateBackupFile.c)
 *     TxfRedoCreateBackupFile @ 0x1C01CF2E4 (TxfRedoCreateBackupFile.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDeleteScb @ 0x1C00A5150 (NtfsDeleteScb.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00AC5F8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00B1468 (NtfsCreateAttributeWithValue.c)
 *     NtfsCreateScb @ 0x1C00CB030 (NtfsCreateScb.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00DF1E0 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsInitializeFileInDirectory @ 0x1C010FA64 (NtfsInitializeFileInDirectory.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0114B78 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfConvertTxfFileIdToMungedName @ 0x1C0127EE0 (TxfConvertTxfFileIdToMungedName.c)
 *     TxfAddTxfDataAttribute @ 0x1C01BDE14 (TxfAddTxfDataAttribute.c)
 */

void __fastcall TxfCreateBackupFileInternal(_DWORD *a1, __int64 a2, __int64 *a3, __int64 a4, _QWORD *a5, __int64 *a6)
{
  __int64 v10; // rbx
  PSLIST_ENTRY v11; // rbx
  void *v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rcx
  int v17; // [rsp+20h] [rbp-148h]
  PSLIST_ENTRY v18; // [rsp+70h] [rbp-F8h] BYREF
  unsigned __int16 v19[4]; // [rsp+78h] [rbp-F0h] BYREF
  _BYTE *v20; // [rsp+80h] [rbp-E8h]
  _QWORD *v21; // [rsp+88h] [rbp-E0h]
  const void *v22; // [rsp+90h] [rbp-D8h] BYREF
  __int64 v23[12]; // [rsp+A0h] [rbp-C8h] BYREF
  _BYTE v24[32]; // [rsp+100h] [rbp-68h] BYREF

  v21 = a5;
  v18 = 0LL;
  v19[1] = 32;
  v20 = v24;
  v19[0] = 2 * (unsigned __int8)TxfConvertTxfFileIdToMungedName(a3, (__int64)v24);
  v10 = NtfsInitializeFileInDirectory(a1, *(_QWORD *)(a2 + 80), a4, v19, 0, 0, 0, 0, 1, 0);
  *a6 = v10;
  memset(v23, 0, 0x58uLL);
  NtfsCreateAttributeWithValue((__int64)a1, v10, 128, 0LL, 0LL, 0, 0, 0LL, 1, v23);
  LODWORD(v22) = 0;
  v11 = NtfsCreateScb((__int64)a1, *a6, 128, &v22, 0, 0LL, 0LL);
  v18 = v11;
  NtfsCreateInternalAttributeStream((__int64)a1, (__int64)v11, 0, 16, 0LL, 0LL);
  v12 = (void *)*((_QWORD *)&v11[16].Next + 1);
  *a5 = v12;
  ObfReferenceObject(v12);
  NtfsDeleteInternalAttributeStream(v13, (__int64)v11, 0);
  *(_QWORD *)(*a6 + 288) = *a3;
  TxfAddTxfDataAttribute((_DWORD)a1, 0, 1, 0LL);
  TxfUpdateTxfDataAttributeMembers(
    (__int64)a1,
    *(_QWORD *)(*(_QWORD *)(a2 + 80) + 168LL),
    v14,
    v15,
    v17,
    0,
    0,
    0LL,
    0LL,
    0LL,
    a3,
    0LL,
    0LL);
  NtfsCleanupAttributeContext(v16, v23);
  if ( !*a5 )
    NtfsDeleteScb((PFSRTL_ADVANCED_FCB_HEADER *)&v18);
}
