/*
 * XREFs of PiGetDmaAdapterFromBusInterface
 * Callers:
 *     IoGetDmaAdapter
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     IoAddTriageDumpDataBlock
 *     memset_0
 *     PnpQueryInterface
 */

__int64 __fastcall PiGetDmaAdapterFromBusInterface(ULONG_PTR MaxDataSize, __int64 a2, __int64 a3)
{
  __int64 v6; // r8
  SIZE_T v7; // r9
  __int64 v8; // rax
  __int64 v9; // rdi
  __int64 v11; // r8
  SIZE_T v12; // r9
  __int64 v13; // rcx
  _WORD *v14; // rcx
  __int64 v15; // r8
  SIZE_T v16; // r9
  __int64 v17; // rax
  __int64 v18; // rdi
  __int64 v19; // r8
  SIZE_T v20; // r9
  __int64 v21; // r8
  SIZE_T v22; // r9
  _WORD *v23; // rcx
  __int64 v24; // r8
  SIZE_T v25; // r9
  __int64 v26; // rax
  __int64 v27; // rcx
  __int64 v28; // r8
  SIZE_T v29; // r9
  USHORT v30; // [rsp+30h] [rbp-78h] BYREF
  __int64 v31; // [rsp+38h] [rbp-70h]
  __int64 v32; // [rsp+58h] [rbp-50h]

  memset_0(&v30, 0, 0x40uLL);
  if ( !MaxDataSize )
  {
    goto LABEL_20;
  }
  v8 = *(_QWORD *)(*(_QWORD *)(MaxDataSize + 312) + 40LL);
  if ( !v8 || (*(_DWORD *)(v8 + 396) & 0x20000) != 0 )
  {
    IoAddTriageDumpDataBlock(MaxDataSize, (PVOID)*(unsigned __int16 *)(MaxDataSize + 2), v6, v7);
    v13 = *(_QWORD *)(MaxDataSize + 8);
    if ( v13 )
    {
      IoAddTriageDumpDataBlock(v13, (PVOID)(unsigned int)*(__int16 *)(v13 + 2), v11, v12);
      v14 = (_WORD *)(*(_QWORD *)(MaxDataSize + 8) + 56LL);
      if ( *v14 )
      {
        IoAddTriageDumpDataBlock((__int64)v14, (PVOID)2, v11, v12);
        IoAddTriageDumpDataBlock(
          *(_QWORD *)(*(_QWORD *)(MaxDataSize + 8) + 64LL),
          (PVOID)*(unsigned __int16 *)(*(_QWORD *)(MaxDataSize + 8) + 56LL),
          v15,
          v16);
      }
    }
    v17 = *(_QWORD *)(MaxDataSize + 312);
    v18 = *(_QWORD *)(v17 + 40);
    if ( v18 )
    {
      IoAddTriageDumpDataBlock(*(_QWORD *)(v17 + 40), (PVOID)0x388, v11, v12);
      if ( *(_WORD *)(v18 + 40) )
      {
        IoAddTriageDumpDataBlock(v18 + 40, (PVOID)2, v19, v20);
        IoAddTriageDumpDataBlock(*(_QWORD *)(v18 + 48), (PVOID)*(unsigned __int16 *)(v18 + 40), v21, v22);
      }
      v23 = (_WORD *)(*(_QWORD *)(*(_QWORD *)(MaxDataSize + 312) + 40LL) + 56LL);
      if ( *v23 )
      {
        IoAddTriageDumpDataBlock((__int64)v23, (PVOID)2, v19, v20);
        IoAddTriageDumpDataBlock(
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(MaxDataSize + 312) + 40LL) + 64LL),
          (PVOID)*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(MaxDataSize + 312) + 40LL) + 56LL),
          v24,
          v25);
      }
      v26 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(MaxDataSize + 312) + 40LL) + 16LL);
      if ( v26 && *(_WORD *)(v26 + 56) )
      {
        IoAddTriageDumpDataBlock(v26 + 56, (PVOID)2, v19, v20);
        v27 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(MaxDataSize + 312) + 40LL) + 16LL);
        IoAddTriageDumpDataBlock(*(_QWORD *)(v27 + 64), (PVOID)*(unsigned __int16 *)(v27 + 56), v28, v29);
      }
    }
LABEL_20:
    KeBugCheckEx(0xCAu, 2uLL, MaxDataSize, 0LL, 0LL);
  }
  v9 = 0LL;
  if ( (int)PnpQueryInterface((_QWORD *)MaxDataSize, (ULONG_PTR)&GUID_BUS_INTERFACE_STANDARD, 1u, 0x40u, 0LL, &v30) >= 0 )
  {
    if ( v32 )
    {
      v9 = guard_dispatch_icall_no_overrides(v31, a2, a3);
    }
    guard_dispatch_icall_no_overrides(v31);
  }
  return v9;
}
