/*
 * XREFs of ?Pop@FindDataStack@@QEAAXPEAPEAX0PEAPEAU_WIN32_FIND_DATAW@@@Z @ 0x1800B5DB4
 * Callers:
 *     ??1DirectoryTreeWalker@Common@@QEAA@XZ @ 0x1800B5764 (--1DirectoryTreeWalker@Common@@QEAA@XZ.c)
 *     ?Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z @ 0x1800B5F8C (-Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall FindDataStack::Pop(FindDataStack *this, void **a2, void **a3, struct _WIN32_FIND_DATAW **a4)
{
  void *v4; // r8

  *a2 = *(void **)(*(_QWORD *)this + 8LL);
  *a4 = *(struct _WIN32_FIND_DATAW **)(*(_QWORD *)this + 24LL);
  if ( a3 )
    *a3 = *(void **)(*(_QWORD *)this + 16LL);
  v4 = *(void **)this;
  *(_QWORD *)this = **(_QWORD **)this;
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
}
