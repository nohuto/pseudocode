/*
 * XREFs of ?_FileDescToWin32FileData@@YAJPEBU_FILEDESCRIPTORW@@PEAU_WIN32_FIND_DATAW@@@Z @ 0x180480AD0
 * Callers:
 *     ?ValidateCreateFileFromClip@@YA_JPEAUHWND__@@PEBU_FILEDESCRIPTORW@@HPEBGPEAUYNLIST@@@Z @ 0x180480658 (-ValidateCreateFileFromClip@@YA_JPEAUHWND__@@PEBU_FILEDESCRIPTORW@@HPEBGPEAUYNLIST@@@Z.c)
 * Callees:
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

__int64 __fastcall _FileDescToWin32FileData(const struct _FILEDESCRIPTORW *a1, struct _WIN32_FIND_DATAW *a2)
{
  DWORD nFileSizeLow; // eax

  memset_0(a2, 0, sizeof(struct _WIN32_FIND_DATAW));
  if ( (a1->dwFlags & 4) != 0 )
    a2->dwFileAttributes = a1->dwFileAttributes;
  if ( (a1->dwFlags & 8) != 0 )
    a2->ftCreationTime = a1->ftCreationTime;
  if ( (a1->dwFlags & 0x10) != 0 )
    a2->ftLastAccessTime = a1->ftLastAccessTime;
  if ( (a1->dwFlags & 0x20) != 0 )
    a2->ftLastWriteTime = a1->ftLastWriteTime;
  if ( (a1->dwFlags & 0x40) != 0 )
  {
    a2->nFileSizeHigh = a1->nFileSizeHigh;
    nFileSizeLow = a1->nFileSizeLow;
  }
  else
  {
    nFileSizeLow = -1;
    a2->nFileSizeHigh = -1;
  }
  a2->nFileSizeLow = nFileSizeLow;
  return StringCchCopyW((char *)a2->cFileName, 260LL, (char *)a1->cFileName);
}
