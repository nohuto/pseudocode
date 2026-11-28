/*
 * XREFs of SHFileOperationW @ 0x18001CD30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
int __stdcall SHFileOperationW(LPSHFILEOPSTRUCTW lpFileOp)
{
  return STORAGE_SHFileOperation(lpFileOp);
}
