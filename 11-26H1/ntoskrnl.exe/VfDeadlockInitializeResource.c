/*
 * XREFs of VfDeadlockInitializeResource
 * Callers:
 *     ViDeadlockKeInitializeMutant_Exit
 *     ViDeadlockKeInitializeMutex_Exit
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     RtlCaptureStackBackTrace
 *     ViDeadlockAddResource
 *     ViDeadlockAllocate
 *     ViDeadlockCanProceed
 *     ViDeadlockDetectionLock
 *     ViDeadlockDetectionUnlock
 *     ViDeadlockFree
 *     ViLowerIrql
 *     ViRaiseIrqlToDpcLevel
 */

__int64 __fastcall VfDeadlockInitializeResource(LONG *a1, __int64 a2, void *a3)
{
  PVOID v5; // rdi
  USHORT v6; // ax
  PVOID v7; // rcx
  unsigned int v8; // edx
  bool v9; // zf
  __int64 v10; // rax
  unsigned __int8 v11; // bl
  unsigned int v12; // esi
  __int64 v13; // rdx
  _QWORD *v14; // rcx
  _QWORD *v15; // rbx
  PVOID Entry; // [rsp+30h] [rbp-39h] BYREF
  PVOID v18; // [rsp+38h] [rbp-31h] BYREF
  PVOID BackTrace[8]; // [rsp+40h] [rbp-29h] BYREF

  Entry = 0LL;
  v18 = 0LL;
  memset_0(BackTrace, 0, sizeof(BackTrace));
  if ( !ViDeadlockCanProceed(a1) )
  {
    return 0LL;
  }
  if ( *((_DWORD *)ViDeadlockGlobals + 8196) )
  {
    return 0LL;
  }
  if ( *((int *)ViDeadlockGlobals + 8282) > 1024 )
  {
    return 0LL;
  }
  v5 = ViDeadlockAllocate(1);
  if ( !v5 )
  {
    return 0LL;
  }
  v6 = RtlCaptureStackBackTrace(2u, 8u, BackTrace, 0LL);
  v7 = BackTrace[0];
  v8 = v6;
  v9 = v6 == 0;
  if ( !v6 )
  {
    v7 = a3;
  }
  v10 = (unsigned int)v6 + 1;
  BackTrace[0] = v7;
  if ( !v9 )
  {
    v10 = v8;
  }
  if ( (unsigned int)v10 < 8 )
  {
    BackTrace[v10] = 0LL;
  }
  v11 = ViRaiseIrqlToDpcLevel();
  ViDeadlockDetectionLock(1);
  v12 = ViDeadlockAddResource((unsigned __int64)a1, 1u, (__int64)v5, BackTrace, (ULONG_PTR *)&Entry, (int **)&v18);
  ViDeadlockDetectionUnlock(1);
  ViLowerIrql(v11, v13);
  if ( !v12 )
  {
    ViDeadlockFree(v5, 1);
  }
  if ( Entry )
  {
    ViDeadlockFree(Entry, 1);
  }
  v14 = v18;
  if ( v18 )
  {
    do
    {
      v15 = (_QWORD *)*v14;
      ViDeadlockFree(v14, 2);
      v14 = v15;
    }
    while ( v15 );
  }
  return v12;
}
