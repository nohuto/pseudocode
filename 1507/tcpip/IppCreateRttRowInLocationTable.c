/*
 * XREFs of IppCreateRttRowInLocationTable @ 0x1C0077B10
 * Callers:
 *     IppAddRttSampleToLocationTable @ 0x1C0077980 (IppAddRttSampleToLocationTable.c)
 *     IppPopulateNetworkTable @ 0x1C00A1094 (IppPopulateNetworkTable.c)
 *     IppCombineRttRows @ 0x1C0164560 (IppCombineRttRows.c)
 *     IppSplitRttRow @ 0x1C01649B0 (IppSplitRttRow.c)
 * Callees:
 *     CommonPrefixLength @ 0x1C0071FBC (CommonPrefixLength.c)
 *     CopyPrefix @ 0x1C008A1A0 (CopyPrefix.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     IppDeleteRttRowFromLocationTable @ 0x1C0164620 (IppDeleteRttRowFromLocationTable.c)
 */

char *__fastcall IppCreateRttRowInLocationTable(__int64 a1, __int128 *a2, __int128 *a3, int a4, _QWORD *a5)
{
  bool v5; // zf
  int v6; // r15d
  char *PoolWithTag; // rax
  char *v11; // r14
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  unsigned __int16 v14; // bx
  __int64 v16; // rdi
  int v17; // r14d
  __int64 v18; // rbx
  int v19; // eax
  int v20; // [rsp+28h] [rbp-58h]
  int v21; // [rsp+40h] [rbp-40h] BYREF
  int v22; // [rsp+44h] [rbp-3Ch]
  __int64 v23; // [rsp+48h] [rbp-38h] BYREF
  _QWORD v24[3]; // [rsp+50h] [rbp-30h] BYREF
  _QWORD v25[2]; // [rsp+68h] [rbp-18h] BYREF

  v5 = *(_DWORD *)(a1 + 64) == 1000;
  v6 = a4;
  v22 = a4;
  if ( v5 )
  {
    v16 = 0LL;
    v17 = 0;
    v18 = MEMORY[0xFFFFF78000000014];
    memset(v24, 0, sizeof(v24));
    v21 = 1;
    do
    {
      LOWORD(v20) = 0;
      v19 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD *, _QWORD, int, int *, __int64 *))PtEnumOverTable)(
              *(_QWORD *)(a1 + 72),
              0LL,
              0LL,
              v24,
              0LL,
              v20,
              &v21,
              &v23);
      if ( !v21 || !v23 )
        break;
      if ( *(_QWORD *)(v23 + 48) < v18 )
      {
        v18 = *(_QWORD *)(v23 + 48);
        v16 = v23;
      }
      if ( (unsigned int)++v17 >= 0x3E8 )
        break;
    }
    while ( v19 != -1073741197 );
    v6 = v22;
    if ( !v16 )
      return 0LL;
    IppDeleteRttRowFromLocationTable(a1, v16);
  }
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x38uLL, 0x73617049u);
  v11 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x38uLL);
    v12 = *a2;
    v25[0] = 0LL;
    v25[1] = 0LL;
    *(_OWORD *)(v11 + 8) = v12;
    v13 = *a3;
    *((_DWORD *)v11 + 10) = v6;
    *(_OWORD *)(v11 + 24) = v13;
    *((_QWORD *)v11 + 6) = *a5;
    v14 = CommonPrefixLength((__int64)(v11 + 8), (__int64)(v11 + 24), 16);
    CopyPrefix(v25, v11 + 8, v14, 16LL);
    if ( (int)PtInsertEntry(*(_QWORD *)(a1 + 72), v25, v14, 0LL, v11) >= 0 )
    {
      *(_DWORD *)(a1 + 64) = PtGetNumNodes(*(_QWORD *)(a1 + 72));
      return v11;
    }
    ExFreePoolWithTag(v11, 0x73617049u);
  }
  return 0LL;
}
