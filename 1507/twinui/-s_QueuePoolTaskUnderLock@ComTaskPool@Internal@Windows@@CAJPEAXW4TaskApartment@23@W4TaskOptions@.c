/*
 * XREFs of ?s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@PEAVTaskList@123@PEAPEAVCThread@123@@Z @ 0x18003DA60
 * Callers:
 *     ?s_QueuePoolTask@ComTaskPool@Internal@Windows@@CAJW4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@@Z @ 0x18000DD78 (-s_QueuePoolTask@ComTaskPool@Internal@Windows@@CAJW4TaskApartment@23@W4TaskOptions@23@KPEAUIComP.c)
 *     ?OnApplicationViewChanged@BroadcastDVRComponent@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x18003AB40 (-OnApplicationViewChanged@BroadcastDVRComponent@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_C.c)
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x18003B180 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VI.c)
 *     ?ApplicationChanged@BroadcastDVRComponent@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x18003C2C0 (-ApplicationChanged@BroadcastDVRComponent@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PE.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18003D2B0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 * Callees:
 *     ??0TaskData@ComTaskPool@Internal@Windows@@QEAA@W4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@@Z @ 0x18000DCEC (--0TaskData@ComTaskPool@Internal@Windows@@QEAA@W4TaskApartment@23@W4TaskOptions@23@KPEAUIComPool.c)
 *     ?StartThreadWithFallback@CThread@ComTaskPool@Internal@Windows@@QEAAJXZ @ 0x18003A278 (-StartThreadWithFallback@CThread@ComTaskPool@Internal@Windows@@QEAAJXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F3B4 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?PushBack@TaskList@ComTaskPool@Internal@Windows@@QEAAJ$$QEAUTaskData@234@@Z @ 0x1801BC8E4 (-PushBack@TaskList@ComTaskPool@Internal@Windows@@QEAAJ$$QEAUTaskData@234@@Z.c)
 *     ?CheckForDeadlock@CThread@ComTaskPool@Internal@Windows@@QEAAXXZ @ 0x1801C2B78 (-CheckForDeadlock@CThread@ComTaskPool@Internal@Windows@@QEAAXXZ.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::s_QueuePoolTaskUnderLock(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        __int64 a5,
        _QWORD *a6,
        struct Windows::Internal::ComTaskPool::CThread **a7)
{
  struct Windows::Internal::ComTaskPool::CThread **v7; // rdi
  unsigned int started; // ebp
  struct Windows::Internal::ComTaskPool::CThread *i; // rbx
  bool v13; // bl
  struct Windows::Internal::ComTaskPool::CThread **v14; // rsi
  struct Windows::Internal::ComTaskPool::CThread *v15; // rdi
  unsigned __int64 v16; // r9
  __int64 v17; // r10
  __int64 v18; // r11
  __int64 v19; // rsi
  __int64 v20; // r14
  DWORD v21; // ebx
  __int64 v23; // rsi
  int *v24; // rax
  int v25; // r14d
  __int64 v26; // rcx
  _DWORD *v27; // rax
  void *v28; // rbx
  struct Microsoft::WRL::Details::ModuleBase *v29; // r12
  __int64 v30; // r12
  __int64 v31; // r14
  DWORD v32; // edi
  HANDLE Event; // rax
  HANDLE v34; // rax
  HANDLE v35; // rdi
  int Error; // r14d
  __int64 v37; // rcx
  _QWORD *v38; // rdx
  __int64 v39; // rax
  __int64 v40; // rax
  __int64 v41; // rax
  char v42; // [rsp+31h] [rbp-B7h]
  int v43; // [rsp+34h] [rbp-B4h]
  DWORD TickCount; // [rsp+38h] [rbp-B0h]
  char v45[16]; // [rsp+48h] [rbp-A0h] BYREF
  char v46[16]; // [rsp+58h] [rbp-90h] BYREF
  char v47[16]; // [rsp+68h] [rbp-80h] BYREF
  char v48[32]; // [rsp+78h] [rbp-70h] BYREF
  int v49; // [rsp+98h] [rbp-50h] BYREF
  DWORD ThreadId; // [rsp+100h] [rbp+18h] BYREF

  v7 = a7;
  started = 0;
  v43 = a3 & 2;
  *a7 = 0LL;
  if ( (a3 & 2) != 0 )
  {
    for ( i = Windows::Internal::ComTaskPool::s_pThreadList;
          i;
          i = (struct Windows::Internal::ComTaskPool::CThread *)*((_QWORD *)i + 2) )
    {
      if ( *((_DWORD *)i + 34) == a4
        && *((_QWORD *)i + 18)
        && (a2 == *((_DWORD *)i + 20) || a2 == 3)
        && (((unsigned __int8)a3 ^ *((_BYTE *)i + 84)) & 9) == 0
        && (*((_BYTE *)i + 132) & 2) != 0 )
      {
        if ( (a3 & 0x100) != 0 )
        {
          v37 = *((_QWORD *)i + 3);
          if ( v37 )
          {
            *((_QWORD *)i + 3) = *(_QWORD *)(v37 + 24);
            *(_QWORD *)(v37 + 24) = 0LL;
            if ( *((_QWORD *)i + 4) == v37 )
              *((_QWORD *)i + 4) = 0LL;
            v38 = a6;
            while ( 1 )
            {
              v39 = v38[1];
              if ( v39 )
                *(_QWORD *)(v39 + 24) = v37;
              else
                *v38 = v37;
              v38[1] = v37;
              v37 = *((_QWORD *)i + 3);
              if ( !v37 )
                break;
              *((_QWORD *)i + 3) = *(_QWORD *)(v37 + 24);
              *(_QWORD *)(v37 + 24) = 0LL;
              if ( *((_QWORD *)i + 4) == v37 )
                *((_QWORD *)i + 4) = 0LL;
            }
          }
        }
        v23 = a5;
        if ( a5 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)a5 + 8LL))(a5);
          v7 = a7;
        }
        v24 = (int *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
        if ( v24 )
        {
          *v24 = a2;
          v24[1] = a3;
          v24[2] = a4;
          *((_QWORD *)v24 + 2) = 0LL;
          if ( v24 + 4 != &v49 )
          {
            *((_QWORD *)v24 + 2) = v23;
            v23 = 0LL;
          }
          *((_QWORD *)v24 + 3) = 0LL;
          v25 = 0;
          v26 = *((_QWORD *)i + 4);
          if ( v26 )
            *(_QWORD *)(v26 + 24) = v24;
          else
            *((_QWORD *)i + 3) = v24;
          *((_QWORD *)i + 4) = v24;
        }
        else
        {
          v25 = -2147024882;
        }
        started = v25;
        if ( v23 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
          v7 = a7;
        }
        if ( v25 >= 0 && *((int *)i + 12) < 0 )
        {
          *v7 = i;
          (*(void (__fastcall **)(struct Windows::Internal::ComTaskPool::CThread *))(*(_QWORD *)i + 8LL))(i);
        }
        return started;
      }
    }
  }
  v13 = (a3 & 0x13) == 0 && !a1;
  LOBYTE(ThreadId) = (a3 & 1) != 0;
  v14 = &Windows::Internal::ComTaskPool::s_pThreadList;
  v15 = 0LL;
  TickCount = GetTickCount();
  v42 = 0;
  if ( !Windows::Internal::ComTaskPool::s_pThreadList )
  {
LABEL_15:
    if ( *v14 )
    {
      if ( Windows::Internal::ComTaskPool::s_dwThreadIdReuse == *((_DWORD *)v15 + 22) )
        Windows::Internal::ComTaskPool::s_dwThreadIdReuse = 0;
      v19 = a5;
      if ( a5 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)a5 + 8LL))(a5);
      *((_DWORD *)v15 + 32) = a2;
      *((_DWORD *)v15 + 33) = a3;
      *((_DWORD *)v15 + 34) = a4;
      v20 = *((_QWORD *)v15 + 18);
      if ( v20 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v20 + 16LL))(*((_QWORD *)v15 + 18));
      *((_QWORD *)v15 + 18) = v19;
      v21 = *((_DWORD *)v15 + 22);
      *((_QWORD *)v15 + 5) = a1;
      *((_DWORD *)v15 + 40) = TickCount;
      *((_BYTE *)v15 + 97) = 0;
      if ( GetCurrentThreadId() != v21 && v21 )
      {
        if ( *((_BYTE *)v15 + 120) )
          SetEvent(*((HANDLE *)v15 + 14));
        else
          PostThreadMessageW(v21, 0, 0LL, 0LL);
      }
      return started;
    }
    v27 = operator new(0xA8uLL, (const struct std::nothrow_t *)&std::nothrow);
    v28 = v27;
    if ( !v27 )
      return (unsigned int)-2147024882;
    v29 = Microsoft::WRL::Details::ModuleBase::module_;
    v27[3] = 1;
    *(_QWORD *)v27 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
    if ( v29 )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v29 + 8LL))(v29);
    v30 = a5;
    *(_QWORD *)v28 = &Windows::Internal::ComTaskPool::CThread::`vftable';
    *((_QWORD *)v28 + 2) = 0LL;
    *((_QWORD *)v28 + 3) = 0LL;
    *((_QWORD *)v28 + 4) = 0LL;
    *((_DWORD *)v28 + 20) = a2;
    *((_QWORD *)v28 + 5) = 0LL;
    *((_DWORD *)v28 + 21) = a3 & 9;
    *((_DWORD *)v28 + 12) = -2147467259;
    *((_QWORD *)v28 + 7) = 0LL;
    *((_QWORD *)v28 + 8) = 0LL;
    *((_QWORD *)v28 + 9) = 0LL;
    *((_QWORD *)v28 + 11) = 0LL;
    *((_BYTE *)v28 + 96) = 1;
    *((_QWORD *)v28 + 13) = 0LL;
    *((_QWORD *)v28 + 14) = 0LL;
    *((_BYTE *)v28 + 120) = 0;
    *((_QWORD *)v28 + 16) = 1LL;
    *((_DWORD *)v28 + 34) = 0;
    *((_QWORD *)v28 + 18) = 0LL;
    *((_QWORD *)v28 + 19) = 0LL;
    if ( v30 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 8LL))(v30);
    *((_DWORD *)v28 + 32) = a2;
    *((_DWORD *)v28 + 33) = a3;
    *((_DWORD *)v28 + 34) = a4;
    v31 = *((_QWORD *)v28 + 18);
    if ( v31 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v31 + 16LL))(*((_QWORD *)v28 + 18));
    *((_QWORD *)v28 + 18) = v30;
    v32 = *((_DWORD *)v28 + 22);
    *((_DWORD *)v28 + 40) = TickCount;
    *((_QWORD *)v28 + 5) = a1;
    *((_BYTE *)v28 + 97) = 0;
    if ( GetCurrentThreadId() != v32 && v32 )
    {
      if ( *((_BYTE *)v28 + 120) )
        SetEvent(*((HANDLE *)v28 + 14));
      else
        PostThreadMessageW(v32, 0, 0LL, 0LL);
    }
    if ( v42 && !v43 )
    {
      started = Windows::Internal::ComTaskPool::CThread::StartThreadWithFallback(v28);
      goto LABEL_68;
    }
    Event = CreateEventExW(0LL, 0LL, 0, 0x1F0003u);
    *((_QWORD *)v28 + 14) = Event;
    if ( Event || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      if ( GetModuleHandleExW(4u, (LPCWSTR)Windows::Internal::ComTaskPool::CThread::s_ThreadProc, (HMODULE *)v28 + 9) )
      {
LABEL_62:
        v34 = CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
        *((_QWORD *)v28 + 7) = v34;
        if ( !v34 )
        {
          Error = ResultFromKnownLastError();
          if ( Error < 0 )
            goto LABEL_66;
        }
        _InterlockedIncrement((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_cThreadsStarting);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v28 + 8LL))(v28);
        v35 = CreateThread(0LL, 0LL, Windows::Internal::ComTaskPool::CThread::s_ThreadProc, v28, 0, &ThreadId);
        if ( v35 )
        {
          Error = 0;
        }
        else
        {
          Error = ResultFromKnownLastError();
          if ( Error < 0 )
          {
            (*(void (__fastcall **)(void *))(*(_QWORD *)v28 + 16LL))(v28);
            FreeLibrary(*((HMODULE *)v28 + 9));
            *((_QWORD *)v28 + 9) = 0LL;
            _InterlockedDecrement((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_cThreadsStarting);
            goto LABEL_66;
          }
        }
        CloseHandle(v35);
LABEL_66:
        started = Error;
        if ( Error < 0 )
          goto LABEL_123;
        *a7 = (struct Windows::Internal::ComTaskPool::CThread *)v28;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v28 + 8LL))(v28);
LABEL_68:
        if ( (started & 0x80000000) == 0 )
        {
          *v14 = (struct Windows::Internal::ComTaskPool::CThread *)v28;
          return started;
        }
LABEL_123:
        (*(void (__fastcall **)(void *))(*(_QWORD *)v28 + 16LL))(v28);
        return started;
      }
      Error = ResultFromKnownLastError();
    }
    if ( Error < 0 )
      goto LABEL_66;
    goto LABEL_62;
  }
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  while ( 1 )
  {
    v15 = *v14;
    if ( a2 != *((_DWORD *)*v14 + 20) && a2 != 3
      || (((unsigned __int8)a3 ^ *((_BYTE *)v15 + 84)) & 9) != 0
      || *((int *)v15 + 12) < 0 )
    {
      goto LABEL_28;
    }
    if ( !*((_QWORD *)v15 + 18) && !*((_BYTE *)v15 + 96) )
    {
      if ( *((int *)v15 + 23) <= 1 )
        goto LABEL_15;
      if ( *((_DWORD *)v15 + 34) == a4 )
      {
        if ( (_BYTE)ThreadId && (*((_BYTE *)v15 + 132) & 1) != 0 )
          goto LABEL_15;
        if ( (a3 & 4) != 0 && (*((_BYTE *)v15 + 132) & 4) != 0 && ++v18 == 30 )
          goto LABEL_15;
      }
      goto LABEL_28;
    }
    v42 = 1;
    if ( *((_DWORD *)v15 + 34) != a4 )
      goto LABEL_28;
    if ( Windows::Internal::ComTaskPool::s_fCanReuseThreads
      && Windows::Internal::ComTaskPool::s_dwThreadIdReuse == *((_DWORD *)v15 + 22) )
    {
      Windows::Internal::ComTaskPool::s_dwThreadIdReuse = 0;
      if ( !*((_QWORD *)v15 + 3) && !a1 && *((int *)v15 + 23) <= 1 )
        break;
    }
    if ( v13 )
    {
      if ( TickCount - *((_DWORD *)v15 + 40) < 0xBB8 )
        ++v16;
      if ( (unsigned __int64)++v17 >= 0x64 || v16 >= 8 )
      {
        v41 = Windows::Internal::ComTaskPool::TaskData::TaskData((__int64)v47, a2, a3, a4, a5);
        started = Windows::Internal::ComTaskPool::TaskList::PushBack(
                    &Windows::Internal::ComTaskPool::s_taskFloodingList,
                    v41);
        Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(v48);
        return started;
      }
    }
LABEL_28:
    v14 = (struct Windows::Internal::ComTaskPool::CThread **)((char *)v15 + 16);
    if ( !*((_QWORD *)v15 + 2) )
      goto LABEL_15;
  }
  v40 = Windows::Internal::ComTaskPool::TaskData::TaskData((__int64)v45, a2, a3, a4, a5);
  started = Windows::Internal::ComTaskPool::TaskList::PushBack((char *)v15 + 24, v40);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(v46);
  if ( (started & 0x80000000) == 0 )
    Windows::Internal::ComTaskPool::CThread::CheckForDeadlock(v15);
  return started;
}
