/*
 * XREFs of ?ClassUnlockWorker@@YAPEAUtagCLS@@PEAU1@@Z
 * Callers:
 *     ?xxxSetClassCursor@@YA_KPEAUtagWND@@PEAUtagCLS@@K_K@Z
 *     ClassUnlock
 *     xxxSetClassData
 * Callees:
 *     DestroyClass
 */

struct _CALLPROCDATA **__fastcall ClassUnlockWorker(struct _CALLPROCDATA **a1)
{
  struct _CALLPROCDATA *v1; // rax
  struct _CALLPROCDATA ***v3; // rbx
  struct _CALLPROCDATA **i; // rdx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v6; // r8
  __int64 v7; // r9
  struct tagPROCESSINFO *v8; // rcx

  --*((_DWORD *)a1 + 18);
  v1 = a1[7];
  if ( a1 == (struct _CALLPROCDATA **)v1 )
  {
    return a1;
  }
  --*((_DWORD *)v1 + 18);
  if ( *((_DWORD *)a1 + 18) )
  {
    return a1;
  }
  v3 = (struct _CALLPROCDATA ***)((char *)a1[7] + 64);
  for ( i = *v3; i != a1; i = (struct _CALLPROCDATA **)*i )
  {
    v3 = (struct _CALLPROCDATA ***)i;
  }
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(a1);
  v8 = (struct tagPROCESSINFO *)CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v6 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    v8 = (struct tagPROCESSINFO *)(v6 & CurrentProcessWin32Process);
  }
  DestroyClass(v8, v3, v6, v7);
  return 0LL;
}
