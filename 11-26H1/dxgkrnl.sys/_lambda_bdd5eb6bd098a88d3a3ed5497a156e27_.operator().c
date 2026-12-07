/*
 * XREFs of _lambda_bdd5eb6bd098a88d3a3ed5497a156e27_::operator()
 * Callers:
 *     _DXGKCALLONEXIT__lambda_bdd5eb6bd098a88d3a3ed5497a156e27____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT
 * Callees:
 *     ?DxgkWriteDiagEntry@@YAJPEAU_DXGK_DIAG_HEADER@@_K@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     memset
 */

char __fastcall lambda_bdd5eb6bd098a88d3a3ed5497a156e27_::operator()(__int64 a1)
{
  __int64 v2; // r9
  int v3; // r8d
  int v4; // ecx
  __int64 *v5; // rdx
  _BYTE *v6; // rax
  _DWORD *v7; // rax
  __int64 v8; // rcx
  __int64 *v9; // rax
  __int64 v10; // rcx
  __int16 v12; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v13; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v14; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v15; // [rsp+48h] [rbp-B8h] BYREF
  _OWORD v16[5]; // [rsp+50h] [rbp-B0h] BYREF
  _EVENT_DATA_DESCRIPTOR v17; // [rsp+A0h] [rbp-60h] BYREF
  __int64 *v18; // [rsp+C0h] [rbp-40h]
  __int64 v19; // [rsp+C8h] [rbp-38h]
  __int16 *v20; // [rsp+D0h] [rbp-30h]
  __int64 v21; // [rsp+D8h] [rbp-28h]
  __int64 *v22; // [rsp+E0h] [rbp-20h]
  __int64 v23; // [rsp+E8h] [rbp-18h]
  __int64 *v24; // [rsp+F0h] [rbp-10h]
  __int64 v25; // [rsp+F8h] [rbp-8h]

  memset(v16, 0, 0x48uLL);
  v2 = **(_QWORD **)(a1 + 16);
  v3 = **(_DWORD **)(a1 + 8);
  v4 = *(_DWORD *)(*(_QWORD *)a1 + 4LL);
  DWORD2(v16[3]) = **(_DWORD **)a1;
  v5 = *(__int64 **)(a1 + 24);
  DWORD1(v16[3]) = v4;
  v16[0] = 0x480000001EuLL;
  memset(&v16[1], 0, 28);
  LODWORD(v16[3]) = 110;
  HIDWORD(v16[3]) = v3;
  *(_QWORD *)&v16[4] = v2;
  DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v16, *v5);
  v6 = *(_BYTE **)(a1 + 32);
  if ( *v6 )
  {
    if ( (unsigned int)dword_140168660 > 5 )
    {
      LOBYTE(v6) = tlgKeywordOn((__int64)&dword_140168660, 0x800000000004LL);
      if ( (_BYTE)v6 )
      {
        v7 = *(_DWORD **)a1;
        v25 = 8LL;
        v23 = 8LL;
        v21 = 2LL;
        v8 = *(_QWORD *)v7;
        v9 = *(__int64 **)(a1 + 16);
        v13 = v8;
        v19 = 8LL;
        v10 = *v9;
        v12 = 1;
        v24 = &v13;
        v22 = &v14;
        v20 = &v12;
        v18 = &v15;
        v14 = v10;
        v15 = 2048LL;
        LOBYTE(v6) = tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140168660, byte_14014533D, 0LL, 0LL, 6u, &v17);
      }
    }
  }
  return (char)v6;
}
