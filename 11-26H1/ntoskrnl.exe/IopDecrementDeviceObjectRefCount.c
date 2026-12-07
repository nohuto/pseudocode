/*
 * XREFs of IopDecrementDeviceObjectRefCount
 * Callers:
 *     IopCompleteUnloadOrDelete
 *     IopDeleteFile
 *     IoUnregisterFileSystem
 * Callees:
 *     IoAddTriageDumpDataBlock
 *     IopInterlockedDecrementUlong
 */

__int64 __fastcall IopDecrementDeviceObjectRefCount(ULONG_PTR BugCheckParameter2, char a2, __int64 a3, SIZE_T a4)
{
  __int64 result; // rax
  __int64 v6; // rcx
  __int64 v7; // r8
  SIZE_T v8; // r9

  if ( a2 )
  {
    result = IopInterlockedDecrementUlong(10LL, (_DWORD *)(BugCheckParameter2 + 4));
  }
  else
  {
    result = (unsigned int)--*(_DWORD *)(BugCheckParameter2 + 4);
  }
  if ( (int)result < 0 )
  {
    v6 = *(_QWORD *)(BugCheckParameter2 + 8);
    if ( v6 )
    {
      IoAddTriageDumpDataBlock(v6, (PVOID)0x150, a3, a4);
      IoAddTriageDumpDataBlock(
        *(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 8) + 64LL),
        (PVOID)*(unsigned __int16 *)(*(_QWORD *)(BugCheckParameter2 + 8) + 56LL),
        v7,
        v8);
    }
    KeBugCheckEx(0x18u, 0LL, BugCheckParameter2, 6uLL, *(int *)(BugCheckParameter2 + 4));
  }
  return result;
}
