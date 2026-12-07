/*
 * XREFs of LfsFindClientNextLsn
 * Callers:
 *     LfsReadNextLogRecord
 * Callees:
 *     LfsPinOrMapLogRecordHeader
 *     LfsSearchForwardByClient
 */

char __fastcall LfsFindClientNextLsn(__int64 a1, __int64 a2, __int64 *a3, _DWORD *a4)
{
  __int64 v4; // rax
  int v5; // r11d
  __int64 v7; // rbp
  __int64 v8; // r10
  char v9; // di
  __int64 v10; // rbx
  __int64 v12; // rax
  __int64 v13; // [rsp+20h] [rbp-38h]
  char v14; // [rsp+60h] [rbp+8h] BYREF
  signed __int64 v15; // [rsp+68h] [rbp+10h] BYREF

  v4 = *(unsigned __int16 *)(a2 + 30);
  v5 = *(_DWORD *)(a2 + 24);
  v7 = *(_QWORD *)(a1 + 208);
  v15 = 0LL;
  v8 = 160 * v4;
  if ( v5 == 1 || v5 == 2 )
  {
    v12 = 16LL;
    v9 = 1;
    if ( v5 != 1 )
    {
      v12 = 8LL;
    }
    v10 = *(_QWORD *)(v12 + *(_QWORD *)(a2 + 8));
    if ( v10 && v10 >= *(_QWORD *)(v8 + v7) && v10 <= **(_QWORD **)(a1 + 200) )
    {
      LfsPinOrMapLogRecordHeader(a1, v10, a2 + 8, 8LL, &v14, (_QWORD *)(a2 + 8), (PVOID *)(a2 + 16), a4);
      goto LABEL_6;
    }
    return 0;
  }
  if ( v5 != 3 )
  {
    return 0;
  }
  v9 = LfsSearchForwardByClient(a1, a2, &v15, a4, v13);
  if ( v9 )
  {
    v10 = v15;
LABEL_6:
    *a3 = v10;
  }
  return v9;
}
