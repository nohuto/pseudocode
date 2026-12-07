/*
 * XREFs of PiIommuGetInterface
 * Callers:
 *     PiProcessNewDeviceNode
 * Callees:
 *     IoAddTriageDumpDataBlock
 *     PiIommuPutInterface
 *     PnpQueryInterface
 */

__int64 __fastcall PiIommuGetInterface(ULONG_PTR BugCheckParameter2, __int64 a2, __int64 a3, SIZE_T a4)
{
  __int64 v6; // rax
  int Interface; // ebx
  __int64 v9; // r8
  SIZE_T v10; // r9
  __int64 v11; // rcx
  _WORD *v12; // rcx
  __int64 v13; // r8
  SIZE_T v14; // r9
  __int64 v15; // rax
  __int64 v16; // rdi
  __int64 v17; // r8
  SIZE_T v18; // r9
  __int64 v19; // r8
  SIZE_T v20; // r9
  _WORD *v21; // rcx
  __int64 v22; // r8
  SIZE_T v23; // r9
  __int64 v24; // rax
  __int64 v25; // rcx
  __int64 v26; // r8
  SIZE_T v27; // r9

  if ( !BugCheckParameter2 )
  {
    goto LABEL_6;
  }
  v6 = *(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 312) + 40LL);
  if ( !v6 || (*(_DWORD *)(v6 + 396) & 0x20000) != 0 )
  {
    IoAddTriageDumpDataBlock(BugCheckParameter2, (PVOID)*(unsigned __int16 *)(BugCheckParameter2 + 2), a3, a4);
    v11 = *(_QWORD *)(BugCheckParameter2 + 8);
    if ( v11 )
    {
      IoAddTriageDumpDataBlock(v11, (PVOID)(unsigned int)*(__int16 *)(v11 + 2), v9, v10);
      v12 = (_WORD *)(*(_QWORD *)(BugCheckParameter2 + 8) + 56LL);
      if ( *v12 )
      {
        IoAddTriageDumpDataBlock((__int64)v12, (PVOID)2, v9, v10);
        IoAddTriageDumpDataBlock(
          *(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 8) + 64LL),
          (PVOID)*(unsigned __int16 *)(*(_QWORD *)(BugCheckParameter2 + 8) + 56LL),
          v13,
          v14);
      }
    }
    v15 = *(_QWORD *)(BugCheckParameter2 + 312);
    v16 = *(_QWORD *)(v15 + 40);
    if ( v16 )
    {
      IoAddTriageDumpDataBlock(*(_QWORD *)(v15 + 40), (PVOID)0x388, v9, v10);
      if ( *(_WORD *)(v16 + 40) )
      {
        IoAddTriageDumpDataBlock(v16 + 40, (PVOID)2, v17, v18);
        IoAddTriageDumpDataBlock(*(_QWORD *)(v16 + 48), (PVOID)*(unsigned __int16 *)(v16 + 40), v19, v20);
      }
      v21 = (_WORD *)(*(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 312) + 40LL) + 56LL);
      if ( *v21 )
      {
        IoAddTriageDumpDataBlock((__int64)v21, (PVOID)2, v17, v18);
        IoAddTriageDumpDataBlock(
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 312) + 40LL) + 64LL),
          (PVOID)*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 312) + 40LL) + 56LL),
          v22,
          v23);
      }
      v24 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 312) + 40LL) + 16LL);
      if ( v24 && *(_WORD *)(v24 + 56) )
      {
        IoAddTriageDumpDataBlock(v24 + 56, (PVOID)2, v17, v18);
        v25 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 312) + 40LL) + 16LL);
        IoAddTriageDumpDataBlock(*(_QWORD *)(v25 + 64), (PVOID)*(unsigned __int16 *)(v25 + 56), v26, v27);
      }
    }
LABEL_6:
    KeBugCheckEx(0xCAu, 2uLL, BugCheckParameter2, 0LL, 0LL);
  }
  Interface = PnpQueryInterface(
                (_QWORD *)BugCheckParameter2,
                (ULONG_PTR)&GUID_IOMMU_BUS_INTERFACE,
                2u,
                0x50u,
                (struct _NAMED_PIPE_CREATE_PARAMETERS *)BugCheckParameter2,
                (USHORT *)a2);
  if ( Interface >= 0 )
  {
    if ( *(_QWORD *)(a2 + 16) && *(_QWORD *)(a2 + 24) && *(_QWORD *)(a2 + 64) && *(_QWORD *)(a2 + 56) )
    {
      return 0;
    }
    else
    {
      Interface = -1073741637;
      PiIommuPutInterface(a2);
    }
  }
  return (unsigned int)Interface;
}
