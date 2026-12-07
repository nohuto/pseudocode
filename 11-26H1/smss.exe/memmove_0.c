/*
 * XREFs of memmove_0
 * Callers:
 *     BasepGetFileNameInformation
 *     BasepGetObjectNTName
 *     BasepGetVolumeDosLetterNameFromNTName
 *     GetFinalPathNameByHandleW
 *     GetLongPathNameW
 *     InternalFindFirstFileExW
 * Callees:
 *     <none>
 */

// attributes: thunk
void *__cdecl memmove_0(void *a1, const void *Src, size_t Size)
{
  return memmove(a1, Src, Size);
}
