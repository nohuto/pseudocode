/*
 * XREFs of NtfsCreateReparsePointInternal @ 0x1C015E308
 * Callers:
 *     NtfsSetReparsePoint @ 0x1C0188250 (NtfsSetReparsePoint.c)
 *     TxfChangeReparsePoint @ 0x1C01AB5F8 (TxfChangeReparsePoint.c)
 *     TxfMoveReparsePoint @ 0x1C01B1F14 (TxfMoveReparsePoint.c)
 *     TxfRedoCreateAttr @ 0x1C01CEC04 (TxfRedoCreateAttr.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     NtfsAddStructToRollbackList @ 0x1C00A5E18 (NtfsAddStructToRollbackList.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00B1468 (NtfsCreateAttributeWithValue.c)
 *     NtfsUpdateStandardInformation @ 0x1C00E34A4 (NtfsUpdateStandardInformation.c)
 *     NtOfsAddRecords @ 0x1C00F37A8 (NtOfsAddRecords.c)
 */

void __fastcall NtfsCreateReparsePointInternal(
        __int64 a1,
        __int64 a2,
        void *a3,
        ULONG a4,
        int a5,
        char a6,
        __int64 *a7)
{
  __int64 v7; // rax
  __int64 v9; // rdx
  _DWORD *v13; // rax
  int v14; // r8d
  int v15; // ecx
  _WORD *v16; // rax
  int v17; // edx
  int v18; // r8d
  int v19; // [rsp+50h] [rbp-78h] BYREF
  int *v20; // [rsp+58h] [rbp-70h]
  int v21; // [rsp+60h] [rbp-68h]
  __int64 v22; // [rsp+68h] [rbp-60h]
  int v23; // [rsp+70h] [rbp-58h] BYREF
  __int64 v24; // [rsp+74h] [rbp-54h]

  v7 = *(_QWORD *)(a2 + 8);
  v9 = *(_QWORD *)(a2 + 88);
  v24 = v7;
  v23 = a5;
  v20 = &v23;
  v19 = 12;
  v21 = 0;
  v22 = 0LL;
  NtOfsAddRecords((_DWORD *)a1, *(_QWORD *)(v9 + 152), (__int64)a3, (__int64)&v19);
  NtfsCreateAttributeWithValue(a1, a2, 192, 0LL, a3, a4, 0, 0LL, 1, a7);
  if ( *(_BYTE *)(a1 + 24) )
  {
    v13 = NtfsAddStructToRollbackList(a1, 1827, a2, 1);
    v14 = ~v13[11] & 0x400;
    v13[11] |= v14;
    v15 = *(_DWORD *)(a2 + 160);
    v13[1] |= 0x10u;
    v13[10] |= v14 & v15;
    v16 = NtfsAddStructToRollbackList(a1, 1827, a2, 1);
    v17 = *((_DWORD *)v16 + 1);
    if ( (v17 & 0x40) == 0 )
    {
      v18 = *(_DWORD *)(a2 + 164);
      *((_DWORD *)v16 + 1) = v17 | 0x40;
      *((_DWORD *)v16 + 22) = v18;
    }
  }
  *(_DWORD *)(a2 + 160) |= 0x400u;
  *(_DWORD *)(a2 + 164) = a5;
  if ( a6 )
    NtfsUpdateStandardInformation(a1, a2);
}
