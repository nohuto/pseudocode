/*
 * XREFs of ?SHCreateDUIThreadRef@@YAJPEAJPEAPEAUIUnknown@@@Z @ 0x180085220
 * Callers:
 *     s_RunThread @ 0x180084FF0 (s_RunThread.c)
 * Callees:
 *     ??0CRefThread@@QEAA@PEAJPEAXK@Z @ 0x18010033C (--0CRefThread@@QEAA@PEAJPEAXK@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall SHCreateDUIThreadRef(int *a1, struct IUnknown **a2)
{
  CRefThread *v4; // rbx
  DWORD CurrentThreadId; // eax
  void *v6; // r8

  v4 = (CRefThread *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    CurrentThreadId = GetCurrentThreadId();
    CRefThread::CRefThread(v4, a1, v6, CurrentThreadId);
    *((_WORD *)v4 + 24) = 0;
    *((_QWORD *)v4 + 5) = &CDuiRefThread::`vftable'{for `IDuiThreadRef'};
    *(_QWORD *)v4 = &CDuiRefThread::`vftable'{for `CRefThread'};
  }
  else
  {
    v4 = 0LL;
  }
  *a2 = (struct IUnknown *)v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
