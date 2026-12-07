/*
 * XREFs of PspExitLastThread
 * Callers:
 *     PspExitThread
 *     PsTerminateMinimalProcess
 * Callees:
 *     ExFreePoolWithTag
 *     ExpWnfDeleteProcessContext
 *     KeForceResumeProcess
 *     KeLeaveCriticalRegion
 *     KeQuerySystemTimePrecise
 *     KeQuerySystemTimeUnsafe
 *     KeWaitForSingleObject
 *     LpcExitProcess
 *     ObFastDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectSafeWithTag
 *     PsGetProcessServerSilo
 *     PsInvokeWin32Callout
 *     PspCatchCriticalBreak
 *     PspExitProcess
 *     PspLockProcessExclusive
 *     PspRundownSingleProcess
 *     PspUnlockProcessExclusive
 *     PsReferencePrimaryTokenWithTag
 *     SeAuditingWithTokenForSubcategory
 *     SeAuditProcessExit
 */

void __fastcall PspExitLastThread(int a1, char a2, ULONG_PTR a3, _QWORD *a4, int a5)
{
  _QWORD *v5; // rsi
  void *v8; // rdi
  struct _KTHREAD *CurrentThread; // rax
  char *v10; // rcx
  void *v11; // rcx
  struct _KTHREAD *v12; // r14
  _QWORD *i; // rdi
  _EJOB *ProcessServerSilo; // rax
  int v15; // eax
  LARGE_INTEGER v16; // rax
  LARGE_INTEGER CurrentTime; // [rsp+30h] [rbp-68h] BYREF
  __int128 v18; // [rsp+38h] [rbp-60h] BYREF
  ULONG_PTR v19; // [rsp+48h] [rbp-50h]
  int v20; // [rsp+50h] [rbp-48h]

  v5 = 0LL;
  CurrentTime.QuadPart = 0LL;
  v18 = 0uLL;
  if ( a1 )
  {
    switch ( a1 )
    {
      case 1:
        if ( (*(_DWORD *)(a3 + 500) & 0x2000) != 0 )
        {
          ProcessServerSilo = (_EJOB *)PsGetProcessServerSilo(a3);
          PspCatchCriticalBreak(1, (_KPROCESS *)a3, (const char *)(a3 + 824), ProcessServerSilo, a5);
        }
        break;
      case 2:
        if ( *(_QWORD *)(a3 + 664) )
        {
          v19 = a3;
          v20 = 0;
          PsInvokeWin32Callout(0, &v18, 0, 0LL);
        }
        break;
      case 3:
        if ( a4 )
        {
          *(_QWORD *)(a3 + 1472) = a4[153];
        }
        else
        {
          if ( KeQuerySystemTimeUnsafe() )
          {
            KeQuerySystemTimePrecise(&CurrentTime);
            v16 = CurrentTime;
          }
          else
          {
            v16 = *(LARGE_INTEGER *)&SharedUserData.SystemTime.LowPart;
          }
          *(LARGE_INTEGER *)(a3 + 1472) = v16;
        }
        PspExitProcess(1, a3);
        v8 = (void *)PsReferencePrimaryTokenWithTag(a3, 0x65547350u);
        if ( SeAuditingWithTokenForSubcategory(135, v8) )
        {
          SeAuditProcessExit(a3, *(_DWORD *)(a3 + 1364));
        }
        ObFastDereferenceObject((signed __int64 *)(a3 + 584), (ULONG_PTR)v8, 0x65547350u);
        CurrentThread = KeGetCurrentThread();
        --CurrentThread->KernelApcDisable;
        v10 = *(char **)(a3 + 1512);
        if ( v10 )
        {
          ExpWnfDeleteProcessContext(v10, 0);
        }
        KeLeaveCriticalRegion();
        PspRundownSingleProcess((PRKPROCESS)a3, 1);
        LpcExitProcess(a3);
        v11 = *(void **)(a3 + 1480);
        if ( v11 )
        {
          ExFreePoolWithTag(v11, 0);
          *(_QWORD *)(a3 + 1480) = 0LL;
        }
        break;
    }
  }
  else
  {
    v12 = KeGetCurrentThread();
    if ( !a2 )
    {
      PspLockProcessExclusive(a3, (__int64)v12);
    }
    KeForceResumeProcess(a3);
    if ( *(_DWORD *)(a3 + 1364) == 259 )
    {
      v15 = a5;
      if ( a5 == -1073741749 )
      {
        v15 = *(_DWORD *)(a3 + 908);
      }
      *(_DWORD *)(a3 + 1364) = v15;
    }
    for ( i = *(_QWORD **)(a3 + 880); i != (_QWORD *)(a3 + 880); i = (_QWORD *)*i )
    {
      if ( i - 175 != a4 && !(unsigned __int8)*((_DWORD *)i - 349) && ObReferenceObjectSafeWithTag(i - 175, 'eTsP') )
      {
        PspUnlockProcessExclusive(a3, (__int64)v12);
        KeWaitForSingleObject(i - 175, Executive, 0, 0, 0LL);
        if ( v5 )
        {
          ObfDereferenceObjectWithTag(v5, 'eTsP');
        }
        v5 = i - 175;
        PspLockProcessExclusive(a3, (__int64)v12);
      }
    }
    PspUnlockProcessExclusive(a3, (__int64)v12);
    if ( v5 )
    {
      ObfDereferenceObjectWithTag(v5, 'eTsP');
    }
  }
}
