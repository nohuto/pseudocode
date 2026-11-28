/*
 * XREFs of SHFileOperationA @ 0x1802D3430
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
int __stdcall SHFileOperationA(LPSHFILEOPSTRUCTA lpFileOp)
{
  return STORAGE_SHFileOperationA(lpFileOp);
}
