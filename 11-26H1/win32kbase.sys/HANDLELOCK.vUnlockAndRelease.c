/*
 * XREFs of ?vUnlockAndRelease@HANDLELOCK@@QEAAXXZ
 * Callers:
 *     ??1PALMEMOBJ@@QEAA@XZ
 *     ?bDeleteHandle@RGNOBJAPI@@QEAAHXZ
 *     ?bDeletePalette@XEPALOBJ@@QEAAHW4_CLEANUPTYPE@@@Z
 *     ?HmgRemoveObjectImpl@@YAPEAXAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@JJW4HandleLockOptions@@EPEAK@Z
 *     HmgFree
 *     HmgRemoveObject
 *     HmgShareUnlockRemoveObject
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$0BE@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ?GreReleaseSemaphoreSharedInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?pObj@HANDLELOCK@@QEAAPEAVOBJECT@@XZ
 *     _guard_dispatch_icall
 *     GreDeleteFastMutex
 *     McTemplateK0pqqq_EtwWriteTransfer
 *     McTemplateK0pz_EtwWriteTransfer
 *     UserDeleteW32Process
 *     W32GetCurrentWin32kSessionId
 */

void __fastcall HANDLELOCK::vUnlockAndRelease(HANDLELOCK *this)
{
  _QWORD *v2; // rdi
  signed int v3; // r15d
  PVOID *CurrentProcessWin32Process; // rax
  __int64 v5; // rbx
  __int64 v6; // rcx
  _ERESOURCE *v7; // rbp
  __int64 v8; // rcx
  __int64 v9; // r8
  struct _KTHREAD *CurrentThread; // r14
  __int64 v11; // rsi
  __int64 *ThreadWin32Thread; // rax
  __int64 v13; // rax
  __int64 v14; // rsi
  void *v16; // rdi
  bool v17; // cl
  int v18; // ebx
  unsigned int v19; // ecx
  unsigned int v20; // ecx
  unsigned int v21; // ecx
  unsigned int v22; // ecx
  unsigned int v23; // ecx
  __int64 v24; // rdi
  __int64 CurrentProcess; // rax
  __int64 v26; // rcx
  __int64 v27; // r8
  int (*v28)(void); // rax
  char v29; // bl
  __int64 v30; // rdi
  void (__fastcall *v31)(__int64, __int64); // rax
  __int64 v32; // rdx
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v34; // rcx
  __int64 v35; // rax
  __int64 v36; // rcx
  __int64 v37; // rdi
  __int64 *v38; // rdi
  __int64 v39; // rbx
  __int64 v40; // rax
  unsigned int v41; // ecx
  unsigned int v42; // ecx
  unsigned int v43; // ecx
  unsigned int v44; // ecx
  int v45; // ebx
  int v46; // r8d
  unsigned __int64 v47; // rax
  unsigned __int64 i; // rcx
  __int64 v49; // rdx
  unsigned int v50; // ecx
  unsigned int v51; // ecx
  unsigned int v52; // ecx
  int CurrentWin32kSessionId; // edi
  __int64 CurrentThreadProcess; // rax
  PVOID *ProcessWin32Process; // rax
  unsigned int v56; // ecx
  unsigned int v57; // ecx
  unsigned int v58; // ecx
  unsigned int v59; // ecx
  unsigned int v60; // ecx
  unsigned int v61; // ecx
  unsigned int v62; // ecx
  unsigned int v63; // ecx
  unsigned int v64; // ecx
  unsigned int v65; // ecx
  unsigned int v66; // ecx
  unsigned int v67; // ecx
  __int64 v68; // [rsp+20h] [rbp-48h]
  int ProcessSessionId; // [rsp+28h] [rbp-40h]
  PEPROCESS Process; // [rsp+78h] [rbp+10h] BYREF

  v2 = (_QWORD *)*((_QWORD *)this + 2);
  v3 = *(_DWORD *)(*(_QWORD *)this + 8LL) & 0xFFFFFFFE;
  if ( !v3 || v3 == -2147483630 )
  {
    goto LABEL_19;
  }
  if ( v3 == ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC) )
  {
    CurrentProcessWin32Process = (PVOID *)PsGetCurrentProcessWin32Process();
    v5 = (__int64)CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process && !*CurrentProcessWin32Process || !CurrentProcessWin32Process )
    {
      goto LABEL_19;
    }
    ObfReferenceObject(*CurrentProcessWin32Process);
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
    goto LABEL_8;
  }
  Process = 0LL;
  if ( PsLookupProcessByProcessId((HANDLE)v3, &Process) >= 0 )
  {
    ProcessWin32Process = (PVOID *)PsGetProcessWin32Process((__int64)Process);
    v5 = (__int64)ProcessWin32Process;
    if ( ProcessWin32Process && !*ProcessWin32Process )
    {
      v5 = 0LL;
    }
    else if ( ProcessWin32Process )
    {
      ObfReferenceObject(*ProcessWin32Process);
      _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
    }
    ObfDereferenceObject(Process);
    if ( v5 )
    {
LABEL_8:
      v7 = (_ERESOURCE *)(*v2 + 1512LL);
      GreAcquireSemaphoreCommon<20,void (*)(HSEMAPHORE__ *)>(v6, v7);
      --*(_DWORD *)(v5 + 60);
      if ( v7 )
      {
        if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
        {
          McTemplateK0pz_EtwWriteTransfer(v8, &LockRelease, v9, v7, L"Hmgr");
        }
        CurrentThread = KeGetCurrentThread();
        v11 = 0LL;
        if ( !(unsigned __int8)KeIsAttachedProcess()
          || (CurrentWin32kSessionId = W32GetCurrentWin32kSessionId(),
              CurrentThreadProcess = PsGetCurrentThreadProcess(),
              CurrentWin32kSessionId == (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess)) )
        {
          ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)CurrentThread);
          if ( ThreadWin32Thread )
          {
            v11 = *ThreadWin32Thread;
          }
        }
        v13 = v11 + 8;
        v14 = -v11;
        if ( (v13 & -(__int64)(v14 != 0)) != 0 && (*(_BYTE *)((v13 & -(__int64)(v14 != 0)) + 0x1C))-- == 1 )
        {
          *(_QWORD *)(v13 & -(__int64)(v14 != 0)) &= ~0x100000uLL;
        }
        GreReleaseSemaphoreSharedInternal(v7);
      }
      v16 = *(void **)v5;
      v17 = (*(_DWORD *)(v5 + 276) & 0x200) == 0;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 8), 0xFFFFFFFF) == 1 )
      {
        if ( v17 )
        {
          if ( v17 )
          {
            UserDeleteW32Process((RTL_BITMAP *)v5);
          }
        }
        else
        {
          PsSetProcessWin32Process(*(_QWORD *)v5, 0LL, v5);
          GreDeleteFastMutex((char *)v5);
        }
      }
      ObfDereferenceObject(v16);
    }
  }
LABEL_19:
  v18 = 15;
  v19 = *(unsigned __int8 *)(*(_QWORD *)this + 14LL);
  if ( v19 > 0xF )
  {
    v18 = 23;
    if ( v19 > 0x17 )
    {
      v18 = 24;
      v56 = v19 - 24;
      if ( !v56 )
      {
        goto LABEL_29;
      }
      v57 = v56 - 1;
      if ( v57 )
      {
        v58 = v57 - 1;
        if ( v58 )
        {
          v59 = v58 - 1;
          if ( v59 )
          {
            v60 = v59 - 1;
            if ( v60 )
            {
              v61 = v60 - 1;
              if ( v61 )
              {
                if ( v61 == 1 )
                {
                  v18 = 30;
                  goto LABEL_29;
                }
                goto LABEL_93;
              }
              v18 = 29;
            }
            else
            {
              v18 = 28;
            }
          }
          else
          {
            v18 = 27;
          }
        }
        else
        {
          v18 = 26;
        }
      }
      else
      {
        v18 = 25;
      }
    }
    else
    {
      if ( v19 == 23 )
      {
        goto LABEL_29;
      }
      v50 = v19 - 16;
      if ( !v50 )
      {
        v18 = 16;
        goto LABEL_29;
      }
      v51 = v50 - 1;
      if ( !v51 )
      {
        v18 = 17;
        goto LABEL_29;
      }
      v52 = v51 - 1;
      if ( !v52 )
      {
        v18 = 18;
        goto LABEL_29;
      }
      v65 = v52 - 1;
      if ( v65 )
      {
        v66 = v65 - 1;
        if ( v66 )
        {
          v67 = v66 - 1;
          if ( !v67 )
          {
            v18 = 21;
            goto LABEL_29;
          }
          if ( v67 != 1 )
          {
            goto LABEL_93;
          }
          v18 = 22;
        }
        else
        {
          v18 = 20;
        }
      }
      else
      {
        v18 = 19;
      }
    }
  }
  else
  {
    if ( v19 == 15 )
    {
      goto LABEL_29;
    }
    v18 = 7;
    if ( v19 > 7 )
    {
      v18 = 8;
      v42 = v19 - 8;
      if ( !v42 )
      {
        goto LABEL_29;
      }
      v43 = v42 - 1;
      if ( !v43 )
      {
        v18 = 9;
        goto LABEL_29;
      }
      v44 = v43 - 1;
      if ( !v44 )
      {
        v18 = 10;
        goto LABEL_29;
      }
      v62 = v44 - 1;
      if ( v62 )
      {
        v63 = v62 - 1;
        if ( v63 )
        {
          v64 = v63 - 1;
          if ( !v64 )
          {
            v18 = 13;
            goto LABEL_29;
          }
          if ( v64 != 1 )
          {
            goto LABEL_93;
          }
          v18 = 14;
        }
        else
        {
          v18 = 12;
        }
      }
      else
      {
        v18 = 11;
      }
    }
    else
    {
      if ( v19 == 7 )
      {
        goto LABEL_29;
      }
      if ( *(_BYTE *)(*(_QWORD *)this + 14LL) )
      {
        v20 = v19 - 1;
        if ( !v20 )
        {
          v18 = 1;
          goto LABEL_29;
        }
        v21 = v20 - 1;
        if ( v21 )
        {
          v22 = v21 - 1;
          if ( v22 )
          {
            v23 = v22 - 1;
            if ( !v23 )
            {
              v18 = 4;
              goto LABEL_29;
            }
            v41 = v23 - 1;
            if ( !v41 )
            {
              v18 = 5;
              goto LABEL_29;
            }
            if ( v41 == 1 )
            {
              v18 = 6;
              goto LABEL_29;
            }
LABEL_93:
            v18 = -1;
            goto LABEL_29;
          }
          v18 = 3;
        }
        else
        {
          v18 = 2;
        }
      }
      else
      {
        v18 = 0;
      }
    }
  }
LABEL_29:
  v24 = *(_QWORD *)(*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(*((_QWORD *)this + 2) + 8LL) + 96LL))(
                     *(_QWORD *)(*((_QWORD *)this + 2) + 8LL),
                     **(unsigned int **)this);
  if ( (Microsoft_Windows_Win32kEnableBits & 0x20000000000LL) != 0 )
  {
    CurrentProcess = PsGetCurrentProcess();
    ProcessSessionId = PsGetProcessSessionIdEx(CurrentProcess);
    LODWORD(v68) = v18;
    McTemplateK0pqqq_EtwWriteTransfer(v26, &GdiDestroyHandle, v27, v24, v68, ProcessSessionId, v3);
  }
  v28 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 2688LL);
  if ( v28 )
  {
    if ( v28() >= 0 )
    {
      v29 = *(_BYTE *)(*(_QWORD *)this + 14LL);
      v30 = *(_QWORD *)(*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(*((_QWORD *)this + 2) + 8LL) + 96LL))(
                         *(_QWORD *)(*((_QWORD *)this + 2) + 8LL),
                         **(unsigned int **)this);
      v31 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 2696LL);
      if ( v31 )
      {
        LOBYTE(v32) = v29;
        v31(v30, v32);
      }
    }
  }
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread();
  if ( CurrentThreadWin32Thread )
  {
    v34 = *CurrentThreadWin32Thread;
  }
  else
  {
    v34 = 0LL;
  }
  v35 = v34 + 8;
  v36 = -v34;
  if ( (v35 & -(__int64)(v36 != 0)) != 0 )
  {
    v37 = *(_QWORD *)((v35 & -(__int64)(v36 != 0)) + 0x148);
    if ( v37 )
    {
      v45 = (unsigned __int16)*(_DWORD *)HANDLELOCK::pObj(this);
      v46 = v45 | (*(_DWORD *)HANDLELOCK::pObj(this) >> 8) & 0xFF0000;
      v47 = *(_QWORD *)(v37 + 24);
      for ( i = 0LL; i < v47; ++i )
      {
        v49 = *(_QWORD *)(v37 + 40);
        if ( *(_DWORD *)(v49 + 4 * i) == v46 )
        {
          *(_DWORD *)(v49 + 4 * i) = *(_DWORD *)(v49 + 4 * v47 - 4);
          *(_DWORD *)(*(_QWORD *)(v37 + 40) + 4LL * (*(_QWORD *)(v37 + 24))-- - 4) = 0;
          break;
        }
      }
    }
  }
  *(_BYTE *)(*(_QWORD *)this + 14LL) = 0;
  *(_QWORD *)(*(_QWORD *)this + 16LL) = 0LL;
  *(_DWORD *)(*(_QWORD *)this + 8LL) = 0;
  v38 = *(__int64 **)(*((_QWORD *)this + 2) + 8LL);
  v39 = *v38;
  v40 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(*v38 + 96))(v38, **(unsigned int **)this);
  (*(void (__fastcall **)(__int64 *, __int64))(v39 + 56))(v38, v40);
  *((_DWORD *)this + 2) = 0;
  *(_QWORD *)this = 0LL;
  KeLeaveCriticalRegion();
}
