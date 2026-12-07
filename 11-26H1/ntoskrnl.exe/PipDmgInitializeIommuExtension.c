/*
 * XREFs of PipDmgInitializeIommuExtension
 * Callers:
 *     PiProcessNewDeviceNode
 * Callees:
 *     IoAddTriageDumpDataBlock
 *     PiIommuAllocateExtension
 */

__int64 __fastcall PipDmgInitializeIommuExtension(ULONG_PTR BugCheckParameter2, ULONG_PTR a2, __int64 a3, SIZE_T a4)
{
  ULONG_PTR *v4; // rsi
  _WORD *v6; // rdi
  __int64 v7; // r8
  SIZE_T v8; // r9
  __int64 v9; // r8
  SIZE_T v10; // r9
  __int64 v11; // r8
  SIZE_T v12; // r9
  __int64 v13; // rax
  __int64 v14; // r8
  SIZE_T v15; // r9

  v4 = (ULONG_PTR *)(BugCheckParameter2 + 720);
  if ( *(_QWORD *)(BugCheckParameter2 + 720) )
  {
    if ( BugCheckParameter2 )
    {
      v6 = (_WORD *)(BugCheckParameter2 + 40);
      IoAddTriageDumpDataBlock(BugCheckParameter2, (PVOID)0x388, a3, a4);
      if ( *v6 )
      {
        IoAddTriageDumpDataBlock((__int64)v6, (PVOID)2, v7, v8);
        IoAddTriageDumpDataBlock(*(_QWORD *)(BugCheckParameter2 + 48), (PVOID)(unsigned __int16)*v6, v9, v10);
      }
      if ( *(_WORD *)(BugCheckParameter2 + 56) )
      {
        IoAddTriageDumpDataBlock(BugCheckParameter2 + 56, (PVOID)2, v7, v8);
        IoAddTriageDumpDataBlock(
          *(_QWORD *)(BugCheckParameter2 + 64),
          (PVOID)*(unsigned __int16 *)(BugCheckParameter2 + 56),
          v11,
          v12);
      }
      v13 = *(_QWORD *)(BugCheckParameter2 + 16);
      if ( v13 )
      {
        if ( *(_WORD *)(v13 + 56) )
        {
          IoAddTriageDumpDataBlock(v13 + 56, (PVOID)2, v7, v8);
          IoAddTriageDumpDataBlock(
            *(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 16) + 64LL),
            (PVOID)*(unsigned __int16 *)(*(_QWORD *)(BugCheckParameter2 + 16) + 56LL),
            v14,
            v15);
        }
      }
    }
    KeBugCheckEx(0xCAu, 0x11uLL, BugCheckParameter2, *v4, *(unsigned int *)(BugCheckParameter2 + 704));
  }
  return PiIommuAllocateExtension(BugCheckParameter2, a2, (_QWORD *)(BugCheckParameter2 + 720));
}
