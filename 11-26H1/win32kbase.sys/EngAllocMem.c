/*
 * XREFs of EngAllocMem
 * Callers:
 *     ?MulEnablePDEV@@YAPEAUDHPDEV__@@PEAU_devicemodeW@@PEBGKPEAPEAUHSURF__@@KPEAU_GDIINFO@@KPEAUtagDEVINFO@@PEAUHDEV__@@1PEAX@Z
 *     ?StubDispEnablePDEV@@YAPEAUDHPDEV__@@PEAU_devicemodeW@@PEAGKPEAPEAUHSURF__@@KPEAKKPEAUtagDEVINFO@@PEAUHDEV__@@1PEAX@Z
 *     EngCreateClip
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_2af9a864ca5eb776d3057466a2e51944_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$GrepAcquireLockValidate@$0CA@@@YAXXZ
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?GreAcquireSemaphoreInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?GreReleaseSemaphoreSharedInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     ?Win32AllocPoolImpl@@YAPEAX_K0K@Z
 *     EtwTraceGreLockReleaseSemaphore
 *     memset
 */

PVOID __stdcall EngAllocMem(ULONG fl, ULONG cjMemSize, ULONG ulTag)
{
  unsigned __int64 v3; // rsi
  char v4; // r15
  __int64 v5; // rbp
  SIZE_T v6; // rdi
  __int64 v7; // rcx
  __int64 v8; // rbx
  int v9; // eax
  unsigned __int64 v10; // rdi
  int v11; // r15d
  _QWORD *v12; // rbx
  _ERESOURCE *v13; // rsi
  __int64 v14; // r8
  _QWORD *v15; // rbx
  unsigned __int64 *v16; // rax
  struct _GRETHREAD *v18; // rax
  _QWORD *Pool2; // rax
  _DWORD *v20; // rax
  unsigned __int64 i; // r14
  char v22; // r12
  __m128i BackTrace[10]; // [rsp+20h] [rbp-B8h] BYREF

  v3 = ulTag;
  v4 = fl;
  if ( cjMemSize - 1 > 0xFFFFFFDE )
  {
    return 0LL;
  }
  v5 = cjMemSize + 32;
  if ( (unsigned int)v5 >= 0x2710000 )
  {
    return 0LL;
  }
  v6 = (unsigned int)v5;
  if ( (fl & 2) != 0 )
  {
    v10 = Win32AllocPoolImpl(64LL, (unsigned int)v5, ulTag);
  }
  else
  {
    v8 = W32GetUserSessionState((_BYTE)fl, cjMemSize, ulTag) + 73296;
    v9 = *(_DWORD *)v8;
    if ( !*(_DWORD *)v8 )
    {
      goto LABEL_5;
    }
    if ( v9 == 1 )
    {
      if ( NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(
             (NSInstrumentation::CLeakTrackingAllocator *)v8,
             v3)
        && v5 + 16 > (unsigned __int64)(unsigned int)v5 )
      {
        Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v5 + 16, v3);
        v10 = (unsigned __int64)Pool2;
        if ( !Pool2
          || (_InterlockedIncrement64((volatile signed __int64 *)(v8 + 112)),
              *Pool2 = v3,
              v10 = (unsigned __int64)(Pool2 + 2),
              Pool2 == (_QWORD *)-16LL) )
        {
          NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
            *(NSInstrumentation::CPointerHashTable **)(v8 + 8),
            v3);
        }
        goto LABEL_7;
      }
    }
    else if ( v9 == 2 )
    {
      if ( ((unsigned int)v3 & *(_DWORD *)(v8 + 80)) != (_DWORD)v3 )
      {
LABEL_5:
        v10 = (unsigned __int64)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, (unsigned int)v5, v3);
        if ( v10 )
        {
          _InterlockedIncrement64((volatile signed __int64 *)(v8 + 112));
        }
        goto LABEL_7;
      }
      v20 = (_DWORD *)(v8 + 48);
      for ( i = 0LL; ; ++i )
      {
        if ( i >= *(unsigned int *)(v8 + 84) )
        {
          goto LABEL_5;
        }
        if ( *v20 == (_DWORD)v3 )
        {
          break;
        }
        ++v20;
      }
      v22 = 0;
      if ( (unsigned int)v5 < 0x1000uLL || (v5 & 0xFFF) != 0 )
      {
        v22 = 1;
        v6 = (unsigned int)v5 + 16LL;
      }
      v10 = (unsigned __int64)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v6, v3);
      if ( v10 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)(v8 + 128));
        memset(BackTrace, 0, sizeof(BackTrace));
        RtlCaptureStackBackTrace(0, 0x14u, (PVOID *)BackTrace, 0LL);
        if ( v22 && (v10 & 0xFFF) + 16 < 0x1000 )
        {
          if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                 v8,
                 (unsigned __int64 *)v10,
                 i,
                 BackTrace) )
          {
            v10 += 16LL;
            goto LABEL_7;
          }
        }
        else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(v8, v10, i, BackTrace) )
        {
          goto LABEL_7;
        }
        _InterlockedIncrement64((volatile signed __int64 *)(v8 + 136));
        _lambda_2af9a864ca5eb776d3057466a2e51944_::_lambda_invoker_cdecl_<void *>((PVOID)v10);
      }
    }
    v10 = 0LL;
  }
LABEL_7:
  v11 = v4 & 1;
  if ( v10 )
  {
    if ( v11 )
    {
      memset((void *)v10, 0, (unsigned int)v5);
    }
    v12 = *(_QWORD **)(W32GetSessionState(v7) + 88);
    *(_DWORD *)(v10 + 16) = 0;
    v13 = (_ERESOURCE *)(*v12 + 1720LL);
    GreAcquireSemaphoreInternal(v13);
    GrepAcquireLockValidate<32>();
    v15 = v12 + 390;
    v16 = (unsigned __int64 *)v15[1];
    if ( (_QWORD *)*v16 != v15 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v10 = v15;
    *(_QWORD *)(v10 + 8) = v16;
    *v16 = v10;
    v15[1] = v10;
    if ( v13 )
    {
      EtwTraceGreLockReleaseSemaphore((__int64)L"MultiUserEngAllocListLock", (__int64)v13, v14);
      v18 = GreGetCurrentThreadCrossSessionCheck();
      if ( v18 )
      {
        *(_QWORD *)v18 &= ~0x100000000uLL;
      }
      GreReleaseSemaphoreSharedInternal(v13);
    }
    v10 += 32LL;
  }
  return (PVOID)v10;
}
