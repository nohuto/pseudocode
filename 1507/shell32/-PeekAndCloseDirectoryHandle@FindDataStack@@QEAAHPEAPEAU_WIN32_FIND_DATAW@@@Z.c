/*
 * XREFs of ?PeekAndCloseDirectoryHandle@FindDataStack@@QEAAHPEAPEAU_WIN32_FIND_DATAW@@@Z @ 0x180553708
 * Callers:
 *     ?Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z @ 0x180014890 (-Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z.c)
 * Callees:
 *     CloseHandle_0 @ 0x1801575A8 (CloseHandle_0.c)
 */

__int64 __fastcall FindDataStack::PeekAndCloseDirectoryHandle(FindDataStack *this, struct _WIN32_FIND_DATAW **a2)
{
  unsigned int v2; // ebx
  void *v5; // rcx

  v2 = 0;
  if ( *(_QWORD *)this )
  {
    v5 = *(void **)(*(_QWORD *)this + 16LL);
    if ( v5 != (void *)-1LL )
    {
      CloseHandle_0(v5);
      *(_QWORD *)(*(_QWORD *)this + 16LL) = -1LL;
    }
  }
  if ( *(_QWORD *)this )
  {
    v2 = 1;
    *a2 = *(struct _WIN32_FIND_DATAW **)(*(_QWORD *)this + 24LL);
  }
  else
  {
    *a2 = 0LL;
  }
  return v2;
}
