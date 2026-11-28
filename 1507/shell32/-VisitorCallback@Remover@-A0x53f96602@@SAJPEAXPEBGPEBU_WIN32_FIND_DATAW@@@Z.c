/*
 * XREFs of ?VisitorCallback@Remover@?A0x53f96602@@SAJPEAXPEBGPEBU_WIN32_FIND_DATAW@@@Z @ 0x180014540
 * Callers:
 *     <none>
 * Callees:
 *     SetFileAttributesW_0 @ 0x1801575FC (SetFileAttributesW_0.c)
 *     RemoveDirectoryW_0 @ 0x180157608 (RemoveDirectoryW_0.c)
 *     ?DeleteFileW@Remover@?A0x53f96602@@AEAAJPEBGAEBU_WIN32_FIND_DATAW@@@Z @ 0x180553510 (-DeleteFileW@Remover@-A0x53f96602@@AEAAJPEBGAEBU_WIN32_FIND_DATAW@@@Z.c)
 */

__int64 __fastcall `anonymous namespace'::Remover::VisitorCallback(
        _anonymous_namespace_::Remover *a1,
        const unsigned __int16 *a2,
        const struct _WIN32_FIND_DATAW *a3)
{
  ULONG LastWin32Error; // edi
  unsigned int v7; // ebx

  if ( (a3->dwFileAttributes & 0x10) != 0 )
  {
    LastWin32Error = 0;
    if ( !RemoveDirectoryW_0(a2) )
    {
      LastWin32Error = RtlGetLastWin32Error();
      if ( LastWin32Error == 5 && (a3->dwFileAttributes & 1) != 0 )
      {
        if ( SetFileAttributesW_0(a2, a3->dwFileAttributes & 0xFFFFFFFE) && RemoveDirectoryW_0(a2) )
          LastWin32Error = 0;
        else
          LastWin32Error = RtlGetLastWin32Error();
      }
    }
    v7 = ((a3->dwFileAttributes & 0x400) != 0) + 1;
  }
  else
  {
    LastWin32Error = `anonymous namespace'::Remover::DeleteFileW(a1, a2, a3);
    v7 = 0;
  }
  return `anonymous namespace'::Remover::Report(a1, a2, v7, LastWin32Error);
}
