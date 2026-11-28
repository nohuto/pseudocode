/*
 * XREFs of TxfLogFcbInfoRecord @ 0x1401968FC
 * Callers:
 *     TxfDoStdInfoLoggingForExpiredHandles @ 0x14010ADA8 (TxfDoStdInfoLoggingForExpiredHandles.c)
 *     TxfSavepointProcessing @ 0x14018DA10 (TxfSavepointProcessing.c)
 *     TxfOpenFileProcessing @ 0x14018E6B0 (TxfOpenFileProcessing.c)
 *     NtfsCommonCleanup @ 0x1401C7D80 (NtfsCommonCleanup.c)
 * Callees:
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     TxfAddFileIdentityToLogRec @ 0x14016F48C (TxfAddFileIdentityToLogRec.c)
 *     TxfTransWriteLogArray @ 0x140196C34 (TxfTransWriteLogArray.c)
 */

__int64 __fastcall TxfLogFcbInfoRecord(__int64 a1, int a2, __int64 a3, int a4, int a5, __int64 a6)
{
  __int64 *v10; // rbx
  __int16 v11; // dx
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int64 result; // rax
  __int64 v15; // r8
  int v16; // ecx
  CLFS_LSN *v17; // rax
  CLFS_LSN v18; // rax
  unsigned __int16 v19; // [rsp+50h] [rbp-B0h] BYREF
  int v20; // [rsp+54h] [rbp-ACh] BYREF
  _OWORD *v21; // [rsp+58h] [rbp-A8h] BYREF
  int v22; // [rsp+60h] [rbp-A0h]
  _OWORD v23[11]; // [rsp+80h] [rbp-80h] BYREF

  v21 = v23;
  v20 = 168;
  v22 = 168;
  v19 = 1;
  memset(v23, 0, 0xA8uLL);
  v10 = (__int64 *)(a3 + 328);
  if ( a4 )
  {
    v15 = *v10;
    v11 = 2;
    v16 = DWORD2(v23[9]);
    LOWORD(v23[0]) = 2;
    if ( (*(_DWORD *)(v15 + 4) & 0x8000) != 0 )
    {
      v16 = DWORD2(v23[9]) | 1;
      DWORD2(v23[9]) |= 1u;
    }
    v17 = *(CLFS_LSN **)(v15 + 48);
    if ( v17 )
      v18 = v17[5];
    else
      v18 = CLFS_LSN_INVALID_EXT;
    *(CLFS_LSN *)&v23[10] = v18;
    DWORD2(v23[9]) = v16 | 2;
  }
  else
  {
    v11 = v23[0];
  }
  if ( a5 )
    LOWORD(v23[0]) = v11 | 1;
  *(_QWORD *)&v23[1] = *(_QWORD *)(a3 + 8);
  *((_QWORD *)&v23[0] + 1) = *(_QWORD *)(a3 + 312);
  DWORD1(v23[0]) = 7;
  TxfAddFileIdentityToLogRec(a1, (int)&v21, (int)&v19, (int)&v20, (__int64)&v23[5], (_QWORD *)a3);
  v12 = *(_OWORD *)(a3 + 144);
  v23[6] = *(_OWORD *)(a3 + 128);
  v13 = *(_OWORD *)(a3 + 160);
  v23[7] = v12;
  *(_QWORD *)&v12 = *(_QWORD *)(a3 + 176);
  v23[8] = v13;
  *(_QWORD *)&v23[9] = v12;
  result = TxfTransWriteLogArray(a2, (unsigned int)&v21, v19, 0, a1, 0, a4, v20 & (unsigned int)-(a4 != 0), a6);
  if ( a4 )
  {
    result = *v10;
    *(_DWORD *)(*v10 + 4) |= 0x8000u;
  }
  return result;
}
