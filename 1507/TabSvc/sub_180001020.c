/*
 * XREFs of sub_180001020 @ 0x180001020
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int sub_180001020()
{
  HANDLE ProcessHeap; // rax

  ProcessHeap = GetProcessHeap();
  byte_180024BE0 = 0;
  ATL::g_strheap = &ATL::CWin32Heap::`vftable';
  qword_180024BD8 = (__int64)ProcessHeap;
  return atexit((void (__cdecl *)())sub_18000C830);
}
