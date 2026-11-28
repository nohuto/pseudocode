/*
 * XREFs of ?CMNLock_Create@@YAJPEAVCSFToolbar@@PEAPEAVCMNLock@@@Z @ 0x1805521F0
 * Callers:
 *     ?_FillDPA@CSFToolbar@@MEAAXK@Z @ 0x18053ED40 (-_FillDPA@CSFToolbar@@MEAAXK@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CTaskLock@@QEAAJXZ @ 0x180510A44 (-Release@CTaskLock@@QEAAJXZ.c)
 *     ?Init@CMNLock@@QEAAJPEAVCSFToolbar@@@Z @ 0x18055238C (-Init@CMNLock@@QEAAJPEAVCSFToolbar@@@Z.c)
 */

__int64 __fastcall CMNLock_Create(struct CSFToolbar *a1, struct CMNLock **a2)
{
  char *v4; // rbx
  int v5; // edi

  *a2 = 0LL;
  v4 = (char *)DirectUI::HAllocAndZero((DirectUI *)0x78);
  if ( v4 )
  {
    *(_QWORD *)v4 = &CTaskLock::`vftable';
    *((_QWORD *)v4 + 11) = 0LL;
    *((_QWORD *)v4 + 12) = 0LL;
    *((_DWORD *)v4 + 26) = 1;
    InitializeCriticalSection((LPCRITICAL_SECTION)(v4 + 8));
    InitializeCriticalSection((LPCRITICAL_SECTION)(v4 + 48));
    *(_QWORD *)v4 = &CMNLock::`vftable';
  }
  else
  {
    v4 = 0LL;
  }
  if ( v4 )
  {
    v5 = CMNLock::Init((CMNLock *)v4, a1);
    if ( v5 >= 0 )
    {
      *a2 = (struct CMNLock *)v4;
      _InterlockedIncrement((volatile signed __int32 *)v4 + 26);
    }
    CTaskLock::Release((CTaskLock *)v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v5;
}
