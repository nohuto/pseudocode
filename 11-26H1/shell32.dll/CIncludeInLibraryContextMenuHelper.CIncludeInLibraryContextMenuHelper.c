/*
 * XREFs of ??0CIncludeInLibraryContextMenuHelper@@QEAA@IPEAUHMENU__@@@Z
 * Callers:
 *     ?QueryContextMenu@CIncludeInLibraryContextMenu@@UEAAJPEAUHMENU__@@IIII@Z
 * Callees:
 *     <none>
 */

CIncludeInLibraryContextMenuHelper *__fastcall CIncludeInLibraryContextMenuHelper::CIncludeInLibraryContextMenuHelper(
        CIncludeInLibraryContextMenuHelper *this,
        int a2,
        HMENU a3)
{
  CIncludeInLibraryContextMenuHelper *result; // rax

  *((_DWORD *)this + 66) = 1;
  *(_QWORD *)this = &CIncludeInLibraryContextMenuHelper::`vftable';
  result = this;
  *((_DWORD *)this + 67) = a2;
  *((_QWORD *)this + 34) = a3;
  return result;
}
