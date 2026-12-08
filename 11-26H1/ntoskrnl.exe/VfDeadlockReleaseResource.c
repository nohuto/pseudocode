/*
 * XREFs of VfDeadlockReleaseResource
 * Callers:
 *     ViDeadlockExReleaseFastMutex_Entry
 *     ViDeadlockExReleaseFastMutexUnsafe_Entry
 *     ViDeadlockKeReleaseInStackQueuedSpinLockForDpc_Entry
 *     ViDeadlockKeReleaseMutant_Entry
 *     ViDeadlockKeReleaseMutex_Entry
 *     ViDeadlockKeReleaseSpinLock_Entry
 *     ViDeadlockKeReleaseSpinLockFromDpcLevel_Entry
 * Callees:
 *     __security_check_cookie
 *     DbgPrintEx
 *     memset_0
 *     RtlCaptureStackBackTrace
 *     VfReportIssueWithOptions
 *     ViDeadlockCanProceed
 *     ViDeadlockDetectionLock
 *     ViDeadlockDetectionUnlock
 *     ViDeadlockFree
 *     ViDeadlockPreprocessOptions
 *     ViDeadlockRemoveThread
 *     ViDeadlockSearchResource
 *     ViDeadlockSearchThread
 *     ViIsThreadInsidePagingCodePaths
 *     ViLowerIrql
 *     ViRaiseIrqlToDpcLevel
 */

void __fastcall VfDeadlockReleaseResource(LONG *a1, int a2, unsigned __int64 a3, void *a4)
{
  __int64 *v4; // r14
  ULONG_PTR v6; // rdi
  _QWORD *v9; // rsi
  int v10; // r13d
  unsigned int v11; // ecx
  PVOID v12; // rax
  __int64 v13; // rax
  int *v14; // rax
  int *v15; // rsi
  __int64 v16; // rax
  __int16 v17; // cx
  _QWORD *v18; // rax
  _QWORD *v19; // rax
  __int64 v20; // r13
  __int64 *v21; // rdi
  __int16 v22; // cx
  _DWORD *v23; // rax
  __int64 *v24; // r15
  int v25; // ecx
  __int64 **j; // rcx
  __int64 **i; // rcx
  __int128 v28; // xmm1
  __int128 v29; // xmm0
  __int128 v30; // xmm1
  __int64 v31; // rdx
  _QWORD *v32; // rbx
  unsigned __int8 v33; // [rsp+40h] [rbp-49h]
  _QWORD *v34; // [rsp+48h] [rbp-41h] BYREF
  unsigned __int64 v35; // [rsp+50h] [rbp-39h]
  PVOID BackTrace[2]; // [rsp+60h] [rbp-29h] BYREF
  __int128 v37; // [rsp+70h] [rbp-19h]
  __int128 v38; // [rsp+80h] [rbp-9h]
  __int128 v39; // [rsp+90h] [rbp+7h]

  v4 = 0LL;
  v35 = a3;
  v6 = a2;
  v34 = 0LL;
  v9 = 0LL;
  memset_0(BackTrace, 0, 0x40uLL);
  if ( !ViDeadlockCanProceed(a1)
    || ViIsThreadInsidePagingCodePaths()
    || *((_DWORD *)ViDeadlockGlobals + 8196)
    || *((int *)ViDeadlockGlobals + 8282) > 1024 )
  {
    return;
  }
  v10 = 0;
  v11 = RtlCaptureStackBackTrace(2u, 8u, BackTrace, 0LL);
  v12 = BackTrace[0];
  if ( !(_WORD)v11 )
  {
    v12 = a4;
  }
  BackTrace[0] = v12;
  v13 = v11 + 1;
  if ( (_WORD)v11 )
  {
    v13 = v11;
  }
  if ( (unsigned int)v13 < 8 )
  {
    BackTrace[v13] = 0LL;
  }
  v33 = ViRaiseIrqlToDpcLevel();
  ViDeadlockDetectionLock(1);
  if ( ViDeadlockDetectionEnabled )
  {
    v14 = (int *)ViDeadlockSearchResource((unsigned __int64)a1, &v34);
    v15 = v14;
    if ( !v14 )
    {
LABEL_62:
      v9 = v34;
      goto LABEL_63;
    }
    v16 = *v14;
    if ( (_DWORD)v16 == (_DWORD)v6 )
    {
      LODWORD(v6) = v16;
    }
    else
    {
      if ( (_DWORD)v16 == 7 )
      {
        if ( (unsigned int)(v6 - 5) <= 1 )
        {
          *v15 = v6;
          goto LABEL_23;
        }
LABEL_21:
        ViDeadlockPreprocessOptions(
          byte_140E0EBE4,
          "Releasing lock 0x%p using mismatched API for this lock type.",
          4105LL,
          (__int64)a1,
          v16,
          v6);
        VfReportIssueWithOptions(0xC4u, 0x1009uLL, (ULONG_PTR)a1, *v15, v6, byte_140E0EBE4);
LABEL_61:
        v28 = v37;
        *(_OWORD *)(v15 + 46) = *(_OWORD *)BackTrace;
        v29 = v38;
        *(_OWORD *)(v15 + 50) = v28;
        v30 = v39;
        *(_OWORD *)(v15 + 54) = v29;
        *(_OWORD *)(v15 + 58) = v30;
        goto LABEL_62;
      }
      if ( (_DWORD)v16 != 1 || (_DWORD)v6 != 2 )
      {
        goto LABEL_21;
      }
      LODWORD(v6) = v16;
      if ( *((_WORD *)v15 + 3) > 1u )
      {
        *((_WORD *)v15 + 3) = 1;
      }
    }
LABEL_23:
    v17 = *((_WORD *)v15 + 3);
    if ( v17 )
    {
      v4 = (__int64 *)*((_QWORD *)v15 + 2);
      v20 = *v4;
      if ( (unsigned int)(v6 - 5) <= 1 )
      {
        v21 = (__int64 *)v4[1];
      }
      else
      {
        v21 = (__int64 *)v4[2];
      }
      v22 = v17 - 1;
      *((_WORD *)v15 + 3) = v22;
      if ( v22 )
      {
        v10 = 0;
      }
      else
      {
        v23 = ViDeadlockGlobals;
        *((_QWORD *)v15 + 2) = 0LL;
        ++v23[8210];
        if ( (int *)v21[7] == v15 )
        {
          *((_DWORD *)v21 + 18) &= ~1u;
          v24 = v21;
        }
        else
        {
          ++v23[8208];
          v24 = 0LL;
          if ( (ViDeadlockResourceTypeInfo[*(int *)v21[7]] & 4) == 0 && (ViDeadlockResourceTypeInfo[*v15] & 4) == 0 )
          {
            DbgPrintEx(0x5Du, 0, "Deadlock detection: Must release resources in reverse-order\n");
            DbgPrintEx(
              0x5Du,
              0,
              "Resource %p acquired before resource %p -- \nCurrent thread (%p) is trying to release %p first\n",
              a1,
              *(const void **)(v21[7] + 8),
              v4,
              a1);
            ViDeadlockPreprocessOptions(
              byte_140E0EBDC,
              "Releasing two locks in reverse order of their acquire.",
              4099LL,
              (__int64)a1,
              *(_QWORD *)(v21[7] + 8),
              (__int64)v4);
            VfReportIssueWithOptions(
              0xC4u,
              0x1003uLL,
              (ULONG_PTR)a1,
              *(_QWORD *)(v21[7] + 8),
              (ULONG_PTR)v4,
              byte_140E0EBDC);
          }
          while ( v21 )
          {
            if ( (int *)v21[7] == v15 )
            {
              v25 = *((_DWORD *)v21 + 18);
              v24 = v21;
              *((_DWORD *)v21 + 18) = v25 & 0xFFFFFFFE;
              if ( (v25 & 4) == 0 )
              {
                ++*((_DWORD *)ViDeadlockGlobals + 8209);
              }
              *((_DWORD *)v21 + 18) |= 4u;
              break;
            }
            v21 = (__int64 *)*v21;
          }
        }
        if ( (unsigned int)(*v15 - 5) <= 1 )
        {
          for ( i = (__int64 **)v4[1]; i && (((_DWORD)i[9] & 1) == 0 || i[8] != v4); v4[1] = (__int64)i )
          {
            i = (__int64 **)*i;
          }
        }
        else
        {
          for ( j = (__int64 **)v4[2]; j && (((_DWORD)j[9] & 1) == 0 || j[8] != v4); v4[2] = (__int64)j )
          {
            j = (__int64 **)*j;
          }
        }
        if ( !v24 )
        {
          goto LABEL_60;
        }
        v24[8] = 0LL;
        --*((_DWORD *)v4 + 10);
        if ( v20 != v35 )
        {
          *((_DWORD *)v24 + 18) |= 4u;
        }
        if ( *((_DWORD *)v4 + 10) )
        {
LABEL_60:
          v10 = 0;
        }
        else
        {
          v10 = 1;
          ViDeadlockRemoveThread((ULONG_PTR)v4, 0);
        }
      }
    }
    else if ( !*((_DWORD *)ViDeadlockGlobals + 8196) && *((int *)ViDeadlockGlobals + 8282) <= 1024 )
    {
      v18 = ViDeadlockSearchThread((struct _KTHREAD *)a3);
      ViDeadlockPreprocessOptions(
        word_140E0EBE8,
        "Releasing lock 0x%p that is not owned by the current thread.",
        4103LL,
        (__int64)a1,
        (__int64)v15,
        (__int64)v18);
      v19 = ViDeadlockSearchThread((struct _KTHREAD *)a3);
      VfReportIssueWithOptions(0xC4u, 0x1007uLL, (ULONG_PTR)a1, (ULONG_PTR)v15, (ULONG_PTR)v19, word_140E0EBE8);
    }
    goto LABEL_61;
  }
LABEL_63:
  if ( *((__int64 *)ViDeadlockGlobals + 1) < 0 )
  {
    *((_QWORD *)ViDeadlockGlobals + 1) = 0LL;
  }
  ViDeadlockDetectionUnlock(1);
  ViLowerIrql(v33, v31);
  if ( v9 )
  {
    do
    {
      v32 = (_QWORD *)*v9;
      ViDeadlockFree(v9, 2);
      v9 = v32;
    }
    while ( v32 );
  }
  if ( v10 )
  {
    ViDeadlockFree(v4, 3);
  }
}
