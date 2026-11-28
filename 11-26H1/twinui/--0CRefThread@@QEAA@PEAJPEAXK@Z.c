/*
 * XREFs of ??0CRefThread@@QEAA@PEAJPEAXK@Z @ 0x18010033C
 * Callers:
 *     ?SHCreateDUIThreadRef@@YAJPEAJPEAPEAUIUnknown@@@Z @ 0x180085220 (-SHCreateDUIThreadRef@@YAJPEAJPEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     <none>
 */

CRefThread *__fastcall CRefThread::CRefThread(CRefThread *this, int *a2, void *a3, int a4)
{
  CRefThread *result; // rax

  *((_QWORD *)this + 1) = a2;
  *(_QWORD *)this = &CRefThread::`vftable';
  result = this;
  *((_QWORD *)this + 4) = 0LL;
  *((_DWORD *)this + 4) = a4;
  *((_QWORD *)this + 3) = 0LL;
  *a2 = 1;
  return result;
}
