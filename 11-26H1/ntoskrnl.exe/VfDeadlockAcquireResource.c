/*
 * XREFs of VfDeadlockAcquireResource
 * Callers:
 *     ViDeadlockExAcquireFastMutex_Exit
 *     ViDeadlockExAcquireFastMutexUnsafe_Exit
 *     ViDeadlockExAcquireSharedStarveExclusive_Exit
 *     ViDeadlockExEnterCriticalRegionAndAcquireResourceExclusive_Exit
 *     ViDeadlockExTryToAcquireFastMutex_Exit
 *     ViDeadlockKeAcquireInStackQueuedSpinLockRaiseToSynch_Exit
 *     ViDeadlockKeAcquireSpinLockRaiseToDpc_Exit
 *     ViDeadlockKeInitializeMutant_Exit
 *     ViDeadlockKeTryToAcquireSpinLockAtDpcLevel_Exit
 *     ViDeadlockObjectAcquired
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     RtlCaptureStackBackTrace
 *     VfReportIssueWithOptions
 *     ViDeadlockAddResource
 *     ViDeadlockAddThread
 *     ViDeadlockAllocate
 *     ViDeadlockAnalyze
 *     ViDeadlockCanProceed
 *     ViDeadlockCheckDuplicatesAmongChildren
 *     ViDeadlockCheckDuplicatesAmongRoots
 *     ViDeadlockDetectionLock
 *     ViDeadlockDetectionUnlock
 *     ViDeadlockFree
 *     ViDeadlockPreprocessOptions
 *     ViDeadlockRemoveThread
 *     ViDeadlockSearchResource
 *     ViDeadlockSearchThread
 *     ViDeadlockSimilarNode
 *     ViDeadlockUpdateChildrenCount
 *     ViIsThreadInsidePagingCodePaths
 *     ViLowerIrql
 *     ViRaiseIrqlToDpcLevel
 */

void __fastcall VfDeadlockAcquireResource(LONG *a1, int a2, unsigned __int64 a3, int a4, void *a5)
{
  ULONG_PTR v6; // r15
  ULONG_PTR v8; // r14
  void *v9; // r12
  _QWORD *v10; // rdi
  USHORT v11; // ax
  __int64 v12; // rcx
  void *v13; // rdi
  unsigned int v14; // r10d
  void *v15; // rsi
  int v16; // r15d
  _QWORD *v17; // rsi
  __int64 v18; // rcx
  __int64 *v19; // r15
  __int64 v20; // rax
  unsigned __int16 v21; // ax
  int v22; // edx
  __int64 *v23; // r10
  __int64 *v24; // r9
  __int64 v25; // rdi
  void *v26; // r9
  int v27; // r12d
  int v28; // eax
  int v29; // r11d
  _QWORD *v30; // r10
  _QWORD *i; // r9
  __int64 v32; // r8
  _DWORD *v33; // rax
  __int64 *v34; // r8
  __int64 **v35; // rax
  __int64 v36; // rcx
  _QWORD *v37; // rdx
  __int64 v38; // r8
  int v39; // eax
  _OWORD *v40; // rax
  __int64 v41; // rax
  __int128 v42; // xmm1
  __int128 v43; // xmm0
  __int128 v44; // xmm1
  __int64 v45; // rdx
  void *v46; // rbx
  unsigned __int8 v47; // [rsp+34h] [rbp-8Dh]
  PVOID v48; // [rsp+38h] [rbp-89h]
  PVOID v49; // [rsp+40h] [rbp-81h]
  PVOID Entry; // [rsp+50h] [rbp-71h] BYREF
  int v52; // [rsp+58h] [rbp-69h]
  int v53; // [rsp+5Ch] [rbp-65h]
  _QWORD *v54; // [rsp+60h] [rbp-61h]
  PVOID v55; // [rsp+68h] [rbp-59h] BYREF
  PVOID v56; // [rsp+70h] [rbp-51h]
  unsigned __int64 v57; // [rsp+80h] [rbp-41h]
  PVOID BackTrace[2]; // [rsp+90h] [rbp-31h] BYREF
  __int128 v59; // [rsp+A0h] [rbp-21h]
  __int128 v60; // [rsp+B0h] [rbp-11h]
  __int128 v61; // [rsp+C0h] [rbp-1h]

  v6 = a2;
  v53 = a2;
  v57 = (unsigned __int64)a5;
  memset_0(BackTrace, 0, 0x40uLL);
  v55 = 0LL;
  Entry = 0LL;
  if ( (_DWORD)v6 == 8
    && (!VfWin32kDllBase
     || VfWin32kDllBase > (unsigned __int64)a5
     || VfWin32kDllBase + (unsigned __int64)(unsigned int)VfWin32kSizeOfImage <= (unsigned __int64)a5)
    || !ViDeadlockCanProceed(a1)
    || ViIsThreadInsidePagingCodePaths()
    || *((_DWORD *)ViDeadlockGlobals + 8196)
    || *((int *)ViDeadlockGlobals + 8282) > 1024 )
  {
    return;
  }
  v8 = 0LL;
  v52 = ViDeadlockResourceTypeInfo[v6];
  v9 = 0LL;
  v48 = ViDeadlockAllocate(3);
  v56 = ViDeadlockAllocate(2);
  v10 = v56;
  v49 = ViDeadlockAllocate(1);
  v11 = RtlCaptureStackBackTrace(2u, 8u, BackTrace, 0LL);
  if ( !v11 )
  {
    BackTrace[0] = a5;
    v12 = 1LL;
LABEL_13:
    BackTrace[v12] = 0LL;
    goto LABEL_14;
  }
  if ( v11 < 8u )
  {
    v12 = v11;
    goto LABEL_13;
  }
LABEL_14:
  v47 = ViRaiseIrqlToDpcLevel();
  ViDeadlockDetectionLock(1);
  if ( !ViDeadlockDetectionEnabled || (v54 = v10, v9 = v10, v56 = 0LL, !v10) )
  {
    v15 = v49;
    goto LABEL_79;
  }
  v13 = 0LL;
  v8 = (ULONG_PTR)ViDeadlockSearchThread(a3);
  if ( v8 )
  {
    v14 = 1;
    goto LABEL_20;
  }
  v8 = ViDeadlockAddThread(a3, (__int64)v48);
  v48 = 0LL;
  v14 = 1;
  if ( v8 )
  {
    LODWORD(v13) = 1;
LABEL_20:
    if ( (_DWORD)v6 == 8 )
    {
      *(_BYTE *)(v8 + 48) = 1;
      goto LABEL_22;
    }
    v17 = ViDeadlockSearchResource((unsigned __int64)a1, &Entry);
    if ( v17 )
    {
LABEL_26:
      v18 = *(int *)v17;
      v14 = 1;
      if ( (_DWORD)v18 != (_DWORD)v6 )
      {
        if ( ((unsigned int)(v6 - 3) > 1 || (unsigned int)(v18 - 3) > 1)
          && ((_DWORD)v18 != 7 || (unsigned int)(v6 - 5) > 1) )
        {
          ViDeadlockPreprocessOptions(
            byte_140E0EBEC,
            "Acquiring lock 0x%p using mismatched API for this lock type.",
            4104LL,
            (__int64)a1,
            v18,
            v6);
          VfReportIssueWithOptions(0xC4u, 0x1008uLL, (ULONG_PTR)a1, *(int *)v17, v6, byte_140E0EBEC);
LABEL_37:
          v15 = v49;
          v16 = 0;
          goto LABEL_80;
        }
        *(_DWORD *)v17 = v6;
      }
      if ( (unsigned int)(v6 - 5) <= 1 )
      {
        v19 = *(__int64 **)(v8 + 8);
      }
      else
      {
        v19 = *(__int64 **)(v8 + 16);
      }
      v20 = v17[2];
      if ( v20 && v20 != v8 )
      {
        *((_WORD *)v17 + 3) = 0;
      }
      v21 = ++*((_WORD *)v17 + 3);
      v17[2] = v8;
      if ( v19 )
      {
        if ( v21 > 1u )
        {
          if ( (v52 & 1) != 0 )
          {
            goto LABEL_22;
          }
          ViDeadlockPreprocessOptions(
            word_140E0EBF0,
            "Lock 0x%p doesn't support recursive acquire.",
            4096LL,
            (__int64)a1,
            (__int64)v17,
            v8);
          VfReportIssueWithOptions(0xC4u, 0x1000uLL, (ULONG_PTR)a1, (ULONG_PTR)v17, v8, word_140E0EBF0);
          goto LABEL_37;
        }
        v22 = a4;
        v23 = v19 + 1;
        v24 = (__int64 *)v19[1];
        while ( v24 != v23 )
        {
          v25 = (__int64)(v24 - 3);
          if ( ViDeadlockSimilarNode((__int64)a1, v22, (__int64)(v24 - 3), *v24) )
          {
            ViDeadlockCheckDuplicatesAmongChildren((__int64)v19, v25, (__int64 *)&Entry);
            goto LABEL_60;
          }
        }
        v26 = 0LL;
        v27 = 0;
        if ( !*((_WORD *)v17 + 2) || v22 )
        {
          v14 = 1;
          LOBYTE(v29) = v22;
        }
        else
        {
          v28 = ViDeadlockAnalyze((ULONG_PTR)a1, (ULONG_PTR)v19, 1, 0, v57);
          v26 = 0LL;
          v14 = 1;
          if ( v28 )
          {
            v9 = v54;
            goto LABEL_61;
          }
          LOBYTE(v29) = a4;
        }
      }
      else
      {
        v29 = a4;
        v30 = v17 + 3;
        for ( i = (_QWORD *)v17[3]; i != v30; i = (_QWORD *)*i )
        {
          v25 = (__int64)(i - 5);
          if ( !*(i - 5) && ViDeadlockSimilarNode((__int64)a1, v29, (__int64)(i - 5), (__int64)i) )
          {
            ViDeadlockCheckDuplicatesAmongRoots(v25, (__int64 *)&Entry, v32);
LABEL_60:
            v14 = 1;
            if ( !v25 )
            {
LABEL_61:
              v15 = v49;
              v16 = 0;
              goto LABEL_81;
            }
LABEL_71:
            v39 = v53;
            *(_DWORD *)(v25 + 72) |= v14;
            *(_QWORD *)(v25 + 64) = v8;
            if ( v39 - 5 <= v14 )
            {
              *(_QWORD *)(v8 + 8) = v25;
            }
            else
            {
              *(_QWORD *)(v8 + 16) = v25;
            }
            *(_DWORD *)(v8 + 40) += v14;
            v40 = *(_OWORD **)v25;
            if ( *(_QWORD *)v25 )
            {
              *(_OWORD *)(v25 + 144) = v40[5];
              *(_OWORD *)(v25 + 160) = v40[6];
              *(_OWORD *)(v25 + 176) = v40[7];
              *(_OWORD *)(v25 + 192) = v40[8];
            }
            v41 = *(_QWORD *)(v25 + 56);
            v42 = v59;
            *(_OWORD *)(v25 + 80) = *(_OWORD *)BackTrace;
            v43 = v60;
            *(_OWORD *)(v25 + 96) = v42;
            v44 = v61;
            *(_OWORD *)(v25 + 112) = v43;
            *(_OWORD *)(v25 + 128) = v44;
            *(_OWORD *)(v41 + 120) = *(_OWORD *)(v25 + 80);
            *(_OWORD *)(v41 + 136) = *(_OWORD *)(v25 + 96);
            *(_OWORD *)(v41 + 152) = *(_OWORD *)(v25 + 112);
            *(_OWORD *)(v41 + 168) = *(_OWORD *)(v25 + 128);
LABEL_22:
            v15 = v49;
            v16 = 0;
            goto LABEL_81;
          }
        }
        v14 = 1;
        v26 = 0LL;
        v27 = 1;
      }
      v25 = (__int64)v54;
      v33 = ViDeadlockGlobals;
      v54[10] = 0LL;
      v34 = (__int64 *)(v25 + 24);
      *(_QWORD *)(v25 + 144) = 0LL;
      *(_QWORD *)(v25 + 72) = 0LL;
      *(_QWORD *)(v25 + 64) = 0LL;
      *(_QWORD *)v25 = v19;
      *(_QWORD *)(v25 + 56) = v17;
      *(_DWORD *)(v25 + 72) = 8 * v33[8201];
      *(_QWORD *)(v25 + 16) = v25 + 8;
      *(_QWORD *)(v25 + 8) = v25 + 8;
      *(_QWORD *)(v25 + 32) = v25 + 24;
      *(_QWORD *)(v25 + 24) = v25 + 24;
      *(_DWORD *)(v25 + 72) ^= ((unsigned __int8)(2 * v29) ^ (unsigned __int8)*(_DWORD *)(v25 + 72)) & 2;
      if ( !v27 )
      {
        v35 = (__int64 **)(v19 + 1);
        v36 = v19[1];
        if ( *(__int64 **)(v36 + 8) != v19 + 1 )
        {
          goto LABEL_68;
        }
        *v34 = v36;
        *(_QWORD *)(v25 + 32) = v35;
        *(_QWORD *)(v36 + 8) = v34;
        *v35 = v34;
        ViDeadlockUpdateChildrenCount(v19, 1);
      }
      v37 = v17 + 3;
      v38 = v17[3];
      if ( *(_QWORD **)(v38 + 8) == v17 + 3 )
      {
        *(_QWORD *)(v25 + 48) = v37;
        *(_QWORD *)(v25 + 40) = v38;
        v9 = v26;
        *(_QWORD *)(v38 + 8) = v25 + 40;
        *v37 = v25 + 40;
        *((_WORD *)v17 + 2) += v14;
        if ( (unsigned __int16)*((_DWORD *)v17 + 1) > 0xFFF0u )
        {
          ViDeadlockState |= 0x20u;
        }
        goto LABEL_71;
      }
LABEL_68:
      __fastfail(3u);
    }
    v15 = v49;
    if ( (unsigned int)ViDeadlockAddResource(
                         (unsigned __int64)a1,
                         v6,
                         (__int64)v49,
                         BackTrace,
                         (ULONG_PTR *)&v55,
                         (int **)&Entry) )
    {
      v49 = 0LL;
      v17 = ViDeadlockSearchResource((unsigned __int64)a1, &Entry);
      goto LABEL_26;
    }
    if ( (_DWORD)v13 )
    {
      v16 = 1;
      ViDeadlockRemoveThread(v8, 0);
      v14 = 1;
      goto LABEL_81;
    }
LABEL_79:
    v16 = 0;
LABEL_80:
    v14 = 1;
LABEL_81:
    v13 = v48;
    goto LABEL_82;
  }
  v15 = v49;
  v16 = 0;
LABEL_82:
  if ( *(__int64 *)ViDeadlockGlobals < 0 )
  {
    *(_QWORD *)ViDeadlockGlobals = 0LL;
  }
  ViDeadlockDetectionUnlock(v14);
  ViLowerIrql(v47, v45);
  if ( Entry )
  {
    do
    {
      v46 = *(void **)Entry;
      ViDeadlockFree(Entry, 2);
      Entry = v46;
    }
    while ( v46 );
  }
  if ( v55 )
  {
    ViDeadlockFree(v55, 1);
  }
  if ( v16 )
  {
    ViDeadlockFree((PVOID)v8, 3);
  }
  if ( v9 )
  {
    ViDeadlockFree(v9, 2);
  }
  if ( v15 )
  {
    ViDeadlockFree(v15, 1);
  }
  if ( v56 )
  {
    ViDeadlockFree(v56, 2);
  }
  if ( v13 )
  {
    ViDeadlockFree(v13, 3);
  }
}
