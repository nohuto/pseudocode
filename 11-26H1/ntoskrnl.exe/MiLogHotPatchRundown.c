/*
 * XREFs of MiLogHotPatchRundown
 * Callers:
 *     MiTracingEnabledCallback
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteEx_EtwWriteEx
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     MiGetBaseLoaderPortion
 *     MiIsActiveSystemHotPatch
 *     MiLogHotPatchRundownForProcess
 *     MmAcquireLoadLock
 *     MmReleaseLoadLock
 *     PsGetNextProcess
 */

void __fastcall MiLogHotPatchRundown(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rsi
  void *v5; // rdx
  AutoBoost *v6; // rbx
  _QWORD *v7; // rax
  unsigned __int64 v8; // rbx
  __int64 v9; // r8
  _QWORD *v10; // rax
  unsigned __int64 v11; // rax
  _QWORD *v12; // rax
  unsigned __int64 v13; // rbx
  _QWORD *v14; // rax
  unsigned __int64 v15; // rdi
  __int64 v16; // r8
  int v17; // eax
  _QWORD *v18; // rax
  unsigned __int64 v19; // rax
  _QWORD *v20; // rax
  unsigned __int64 v21; // rax
  bool v22; // zf
  _QWORD *v23; // rax
  unsigned __int64 v24; // rbx
  __int64 v25; // r8
  _QWORD *v26; // rax
  unsigned __int64 v27; // rax
  PVOID *i; // rbx
  __int64 v29; // r8
  __int64 v30; // r9
  __int64 v31; // rcx
  __int64 *j; // rcx
  __int64 *NextProcess; // rax
  __int64 *v34; // rbx
  int v35; // [rsp+20h] [rbp-E0h]
  int v36; // [rsp+28h] [rbp-D8h]
  int v37; // [rsp+40h] [rbp-C0h] BYREF
  int v38; // [rsp+44h] [rbp-BCh] BYREF
  int v39; // [rsp+48h] [rbp-B8h] BYREF
  int v40; // [rsp+4Ch] [rbp-B4h] BYREF
  _DWORD v41[4]; // [rsp+50h] [rbp-B0h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v42[2]; // [rsp+60h] [rbp-A0h] BYREF
  int *v43; // [rsp+80h] [rbp-80h]
  __int64 v44; // [rsp+88h] [rbp-78h]
  int *v45; // [rsp+90h] [rbp-70h]
  __int64 v46; // [rsp+98h] [rbp-68h]
  __int64 *v47; // [rsp+A0h] [rbp-60h]
  __int64 v48; // [rsp+A8h] [rbp-58h]
  int *v49; // [rsp+B0h] [rbp-50h]
  __int64 v50; // [rsp+B8h] [rbp-48h] BYREF
  int *v51; // [rsp+C0h] [rbp-40h]
  __int64 v52; // [rsp+C8h] [rbp-38h]
  int *v53; // [rsp+D0h] [rbp-30h]
  __int64 v54; // [rsp+D8h] [rbp-28h]
  PVOID v55; // [rsp+E0h] [rbp-20h]
  int v56; // [rsp+E8h] [rbp-18h] BYREF
  int v57; // [rsp+ECh] [rbp-14h]

  if ( *(_QWORD *)&qword_140E369A0 && dword_140E36934 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->SpecialApcDisable;
    v6 = (AutoBoost *)KeAbPreAcquire((__int64)&qword_140E36918, 0LL, 0LL, a4);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140E36918, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx(&qword_140E36918, 0, v6, (struct _KLOCK_ENTRIES *)&qword_140E36918);
    }
    if ( v6 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v6, v5);
      }
      else
      {
        *((_BYTE *)v6 + 10) = 1;
      }
    }
    v7 = (_QWORD *)xmmword_140E36900;
    v8 = 0LL;
    while ( v7 )
    {
      v8 = (unsigned __int64)v7;
      v7 = (_QWORD *)*v7;
    }
    while ( v8 )
    {
      if ( **(_DWORD **)&qword_140E369A0 > 5u && tlgKeywordOn(*(__int64 *)&qword_140E369A0, 32LL) )
      {
        v37 = *(_DWORD *)(v8 + 24);
        v44 = 4LL;
        v43 = &v37;
        v38 = *(_DWORD *)(v8 + 28);
        v45 = &v38;
        v47 = &v50;
        v49 = *(int **)(v8 + 48);
        v50 = *(unsigned __int16 *)(v8 + 40);
        v46 = 4LL;
        v48 = 2LL;
        tlgWriteEx_EtwWriteEx(v9, (unsigned __int8 *)&byte_14005B467, v9, 1u, v35, v36, 6u, v42);
      }
      v10 = *(_QWORD **)(v8 + 8);
      if ( v10 )
      {
        v8 = *(_QWORD *)(v8 + 8);
        if ( *v10 )
        {
          do
          {
            v8 = *(_QWORD *)v8;
          }
          while ( *(_QWORD *)v8 );
        }
      }
      else
      {
        do
        {
          v11 = v8;
          v8 = *(_QWORD *)(v8 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
        }
        while ( v8 && *(_QWORD *)v8 != v11 );
      }
    }
    v12 = (_QWORD *)qword_140E368F8;
    v13 = 0LL;
    while ( v12 )
    {
      v13 = (unsigned __int64)v12;
      v12 = (_QWORD *)*v12;
    }
    while ( v13 )
    {
      v14 = *(_QWORD **)(v13 + 24);
      v15 = 0LL;
      while ( v14 )
      {
        v15 = (unsigned __int64)v14;
        v14 = (_QWORD *)*v14;
      }
      while ( v15 )
      {
        if ( **(_DWORD **)&qword_140E369A0 > 5u && tlgKeywordOn(*(__int64 *)&qword_140E369A0, 32LL) )
        {
          v38 = *(_DWORD *)(v15 + 24);
          v44 = 4LL;
          v43 = &v38;
          v37 = *(_DWORD *)(v15 + 28);
          v45 = &v37;
          v47 = &v50;
          v49 = *(int **)(v15 + 48);
          v50 = *(unsigned __int16 *)(v15 + 40);
          v17 = *(unsigned __int8 *)(v13 + 41);
          v46 = 4LL;
          v48 = 2LL;
          v51 = (int *)(v13 + 40);
          v52 = (unsigned int)(4 * v17 + 8);
          tlgWriteEx_EtwWriteEx(v16, (unsigned __int8 *)&dword_14005B404, v16, 1u, v35, v36, 7u, v42);
        }
        v18 = *(_QWORD **)(v15 + 8);
        if ( v18 )
        {
          v15 = *(_QWORD *)(v15 + 8);
          if ( *v18 )
          {
            do
            {
              v15 = *(_QWORD *)v15;
            }
            while ( *(_QWORD *)v15 );
          }
        }
        else
        {
          do
          {
            v19 = v15;
            v15 = *(_QWORD *)(v15 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
          }
          while ( v15 && *(_QWORD *)v15 != v19 );
        }
      }
      v20 = *(_QWORD **)(v13 + 8);
      if ( v20 )
      {
        v13 = *(_QWORD *)(v13 + 8);
        if ( *v20 )
        {
          do
          {
            v13 = *(_QWORD *)v13;
          }
          while ( *(_QWORD *)v13 );
        }
      }
      else
      {
        do
        {
          v21 = v13;
          v13 = *(_QWORD *)(v13 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
        }
        while ( v13 && *(_QWORD *)v13 != v21 );
      }
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140E36918, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(&qword_140E36918);
    }
    KeAbPostRelease((ULONG_PTR)&qword_140E36918);
    v22 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v22 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
    MmAcquireLoadLock();
    v23 = (_QWORD *)qword_140E36910;
    v24 = 0LL;
    while ( v23 )
    {
      v24 = (unsigned __int64)v23;
      v23 = (_QWORD *)*v23;
    }
    while ( v24 )
    {
      if ( **(_DWORD **)&qword_140E369A0 > 5u && tlgKeywordOn(*(__int64 *)&qword_140E369A0, 32LL) )
      {
        v38 = *(_DWORD *)(v24 + 24);
        v44 = 4LL;
        v43 = &v38;
        v37 = *(_DWORD *)(v24 + 28);
        v45 = &v37;
        v39 = *(_DWORD *)(v24 + 32);
        v47 = (__int64 *)&v39;
        v40 = *(_DWORD *)(v24 + 36);
        v49 = &v40;
        v41[0] = *(_DWORD *)(v24 + 40);
        v51 = v41;
        v53 = &v56;
        v55 = *(PVOID *)(v24 + 56);
        v56 = *(unsigned __int16 *)(v24 + 48);
        v46 = 4LL;
        v48 = 4LL;
        v50 = 4LL;
        v52 = 4LL;
        v54 = 2LL;
        v57 = 0;
        tlgWriteEx_EtwWriteEx(v25, (unsigned __int8 *)&word_14005B36E, v25, 1u, v35, v36, 9u, v42);
      }
      v26 = *(_QWORD **)(v24 + 8);
      if ( v26 )
      {
        v24 = *(_QWORD *)(v24 + 8);
        if ( *v26 )
        {
          do
          {
            v24 = *(_QWORD *)v24;
          }
          while ( *(_QWORD *)v24 );
        }
      }
      else
      {
        do
        {
          v27 = v24;
          v24 = *(_QWORD *)(v24 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
        }
        while ( v24 && *(_QWORD *)v24 != v27 );
      }
    }
    for ( i = (PVOID *)PsLoadedModuleList; i != &PsLoadedModuleList; i = (PVOID *)*i )
    {
      if ( MiIsActiveSystemHotPatch((__int64)i) )
      {
        MiGetBaseLoaderPortion((__int64)i);
        if ( **(_DWORD **)&qword_140E369A0 > 5u && tlgKeywordOn(*(__int64 *)&qword_140E369A0, 32LL) )
        {
          v31 = *(_QWORD *)(v30 + 248);
          v41[0] = *(_DWORD *)(v31 + 120);
          v43 = v41;
          v40 = *(_DWORD *)(v31 + 156);
          v45 = &v40;
          v39 = *((_DWORD *)i + 30);
          v47 = (__int64 *)&v39;
          v38 = *((_DWORD *)i + 39);
          v49 = &v38;
          v37 = *(_DWORD *)(v30 + 272);
          v51 = &v37;
          v53 = &v56;
          v55 = i[10];
          v56 = *((unsigned __int16 *)i + 36);
          v44 = 4LL;
          v46 = 4LL;
          v48 = 4LL;
          v50 = 4LL;
          v52 = 4LL;
          v54 = 2LL;
          v57 = 0;
          tlgWriteEx_EtwWriteEx(v29, (unsigned __int8 *)&word_14005B622, v29, 1u, v35, v36, 9u, v42);
        }
      }
    }
    MmReleaseLoadLock(CurrentThread);
    for ( j = 0LL; ; j = v34 )
    {
      NextProcess = PsGetNextProcess(j);
      v34 = NextProcess;
      if ( !NextProcess )
      {
        break;
      }
      MiLogHotPatchRundownForProcess((__int64)NextProcess, (__int64)CurrentThread);
    }
  }
}
