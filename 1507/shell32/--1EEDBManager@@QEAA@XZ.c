/*
 * XREFs of ??1EEDBManager@@QEAA@XZ @ 0x1800AC26C
 * Callers:
 *     j_??1EEDBManager@@QEAA@XZ @ 0x180178290 (j_--1EEDBManager@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall EEDBManager::~EEDBManager(EEDBManager *this)
{
  void *v1; // rbx
  HANDLE ProcessHeap; // rax

  dword_1807172B0 = 0;
  v1 = lpMem;
  EEDBManagerSingleton = (__int64)&EEDBManager::`vftable';
  if ( lpMem )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v1);
  }
}
