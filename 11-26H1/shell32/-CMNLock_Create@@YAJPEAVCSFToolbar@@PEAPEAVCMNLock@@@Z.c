/*
 * XREFs of ?CMNLock_Create@@YAJPEAVCSFToolbar@@PEAPEAVCMNLock@@@Z @ 0x18057816C
 * Callers:
 *     ?_FillDPA@CSFToolbar@@MEAAXK@Z @ 0x180573670 (-_FillDPA@CSFToolbar@@MEAAXK@Z.c)
 * Callees:
 *     DPA_Create @ 0x18007658C (DPA_Create.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?Release@CTaskLock@@QEAAJXZ @ 0x180572474 (-Release@CTaskLock@@QEAAJXZ.c)
 *     ?SetPostHwnd@CTaskLock@@QEAAXPEAUHWND__@@@Z @ 0x1805786C0 (-SetPostHwnd@CTaskLock@@QEAAXPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CMNLock_Create(HWND *a1, struct CMNLock **a2)
{
  char *v4; // rax
  char *v5; // rbx
  HDPA v6; // rax
  unsigned int v7; // edi

  *a2 = 0LL;
  v4 = (char *)operator new(0x78uLL);
  v5 = v4;
  if ( v4 )
  {
    memset_0(v4, 0, 0x78uLL);
    *(_QWORD *)v5 = &CTaskLock::`vftable';
    *((_QWORD *)v5 + 11) = 0LL;
    *((_QWORD *)v5 + 12) = 0LL;
    *((_DWORD *)v5 + 26) = 1;
    InitializeCriticalSection((LPCRITICAL_SECTION)(v5 + 8));
    InitializeCriticalSection((LPCRITICAL_SECTION)(v5 + 48));
    *(_QWORD *)v5 = &CMNLock::`vftable';
    v6 = DPA_Create(128);
    *((_QWORD *)v5 + 11) = v6;
    if ( v6 )
    {
      *((_QWORD *)v5 + 14) = a1;
      CTaskLock::SetPostHwnd((CTaskLock *)v5, a1[30]);
      v7 = 0;
      *a2 = (struct CMNLock *)v5;
      _InterlockedIncrement((volatile signed __int32 *)v5 + 26);
    }
    else
    {
      v7 = -2147024882;
    }
    CTaskLock::Release((CTaskLock *)v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
