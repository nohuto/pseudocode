/*
 * XREFs of LfsFindClientNextLsn @ 0x1401B7C80
 * Callers:
 *     LfsReadNextLogRecord @ 0x1401B79F0 (LfsReadNextLogRecord.c)
 * Callees:
 *     LfsSearchForwardByClient @ 0x1401B7D68 (LfsSearchForwardByClient.c)
 *     LfsPinOrMapLogRecordHeader @ 0x1401B85F4 (LfsPinOrMapLogRecordHeader.c)
 */

char __fastcall LfsFindClientNextLsn(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4)
{
  __int64 v4; // rax
  int v5; // r11d
  __int64 v7; // rbp
  __int64 v8; // r10
  char v9; // di
  __int64 v10; // rbx
  __int64 v12; // rax
  char v13; // [rsp+60h] [rbp+8h] BYREF
  __int64 v14; // [rsp+68h] [rbp+10h] BYREF

  v4 = *(unsigned __int16 *)(a2 + 30);
  v5 = *(_DWORD *)(a2 + 24);
  v7 = *(_QWORD *)(a1 + 208);
  v14 = 0LL;
  v8 = 160 * v4;
  if ( v5 == 1 || v5 == 2 )
  {
    v12 = 16LL;
    v9 = 1;
    if ( v5 != 1 )
      v12 = 8LL;
    v10 = *(_QWORD *)(v12 + *(_QWORD *)(a2 + 8));
    if ( v10 && v10 >= *(_QWORD *)(v8 + v7) && v10 <= **(_QWORD **)(a1 + 200) )
    {
      LfsPinOrMapLogRecordHeader(a1, v10, a2 + 8, 8, (__int64)&v13, a2 + 8, a2 + 16, a4);
      goto LABEL_6;
    }
    return 0;
  }
  if ( v5 != 3 )
    return 0;
  v9 = LfsSearchForwardByClient(a1, a2, &v14, a4);
  if ( v9 )
  {
    v10 = v14;
LABEL_6:
    *a3 = v10;
  }
  return v9;
}
