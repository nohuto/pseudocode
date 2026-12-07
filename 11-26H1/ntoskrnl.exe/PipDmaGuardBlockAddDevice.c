/*
 * XREFs of PipDmaGuardBlockAddDevice
 * Callers:
 *     PipDmgEnforceEnumerationPolicy
 * Callees:
 *     IoAddTriageDumpDataBlock
 *     PnpRequestDeviceRemoval
 */

__int64 __fastcall PipDmaGuardBlockAddDevice(ULONG_PTR BugCheckParameter2, __int64 a2, __int64 a3, SIZE_T a4)
{
  _WORD *v5; // rdi
  __int64 v6; // r8
  SIZE_T v7; // r9
  __int64 v8; // r8
  SIZE_T v9; // r9
  __int64 v10; // r8
  SIZE_T v11; // r9
  __int64 v12; // rax
  __int64 v13; // r8
  SIZE_T v14; // r9

  if ( PipDmaGuardPolicy == 1 )
  {
    if ( BugCheckParameter2 )
    {
      v5 = (_WORD *)(BugCheckParameter2 + 40);
      IoAddTriageDumpDataBlock(BugCheckParameter2, (PVOID)0x388, a3, a4);
      if ( *v5 )
      {
        IoAddTriageDumpDataBlock((__int64)v5, (PVOID)2, v6, v7);
        IoAddTriageDumpDataBlock(*(_QWORD *)(BugCheckParameter2 + 48), (PVOID)(unsigned __int16)*v5, v8, v9);
      }
      if ( *(_WORD *)(BugCheckParameter2 + 56) )
      {
        IoAddTriageDumpDataBlock(BugCheckParameter2 + 56, (PVOID)2, v6, v7);
        IoAddTriageDumpDataBlock(
          *(_QWORD *)(BugCheckParameter2 + 64),
          (PVOID)*(unsigned __int16 *)(BugCheckParameter2 + 56),
          v10,
          v11);
      }
      v12 = *(_QWORD *)(BugCheckParameter2 + 16);
      if ( v12 )
      {
        if ( *(_WORD *)(v12 + 56) )
        {
          IoAddTriageDumpDataBlock(v12 + 56, (PVOID)2, v6, v7);
          IoAddTriageDumpDataBlock(
            *(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 16) + 64LL),
            (PVOID)*(unsigned __int16 *)(*(_QWORD *)(BugCheckParameter2 + 16) + 56LL),
            v13,
            v14);
        }
      }
    }
    KeBugCheckEx(
      0xCAu,
      0x11uLL,
      BugCheckParameter2,
      *(_QWORD *)(BugCheckParameter2 + 720),
      *(unsigned int *)(BugCheckParameter2 + 704));
  }
  PnpRequestDeviceRemoval(BugCheckParameter2, 0, 55, -1073741790);
  return 3221226190LL;
}
