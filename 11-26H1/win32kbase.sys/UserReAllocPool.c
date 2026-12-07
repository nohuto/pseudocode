/*
 * XREFs of UserReAllocPool
 * Callers:
 *     ?ExtendByMeasuredExtra@CIVSerializer@@QEAAJXZ
 *     ?GetThreadsWithPKL@@YAIPEAPEAPEAUtagTHREADINFO@@PEAU?$Win32RawOptionalLockedItem@PEAUtagTHREADINFO@@$1?Win32FreePool@@YAXPEAX@Z@@PEAUtagKL@@@Z
 *     ?GrantAccessHandle@Win32JobObject@@YA_NKPEAX_N@Z
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_2af9a864ca5eb776d3057466a2e51944_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?LookUpAndRemove@?$CSortedVector@PEAXPEAX@NSInstrumentation@@QEAA_NAEBQEAXPEAPEAX@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     ?Remove@?$CSharedStorage@V?$CBackTraceBucketCommon@VCBackTraceStorageUnit@NSInstrumentation@@@NSInstrumentation@@$$CCJVCBackTraceStorageUnit@2@VCBackTrace@2@@NSInstrumentation@@QEAA_NQEBVCBackTraceStorageUnit@2@@Z
 *     ?Remove@CPointerHashTable@NSInstrumentation@@QEAA_NPEBXPEAPEAX@Z
 *     memmove
 *     memset
 */

unsigned __int64 __fastcall UserReAllocPool(char *Src, size_t Size, SIZE_T NumberOfBytes, unsigned int a4)
{
  unsigned __int64 v4; // rbp
  SIZE_T v5; // rsi
  __int64 UserSessionState; // rax
  SIZE_T v9; // rdx
  __int64 v10; // rdi
  int v11; // eax
  unsigned __int64 Pool2; // rbx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rsi
  int v18; // eax
  _QWORD *v19; // rax
  char v20; // r12
  int v21; // eax
  unsigned int v22; // edi
  _DWORD *v23; // rax
  unsigned __int64 i; // r13
  NSInstrumentation::CPointerHashTable *v25; // rcx
  struct W32_PUSH_LOCK *v26; // rcx
  char *v27; // [rsp+20h] [rbp-D8h] BYREF
  __m128i BackTrace[10]; // [rsp+30h] [rbp-C8h] BYREF
  void *v29; // [rsp+110h] [rbp+18h] BYREF

  v4 = a4;
  v5 = NumberOfBytes;
  UserSessionState = W32GetUserSessionState(Src, Size, NumberOfBytes);
  v9 = v5;
  v10 = UserSessionState + 73296;
  v11 = *(_DWORD *)(UserSessionState + 73296);
  if ( !v11 )
  {
LABEL_2:
    Pool2 = (unsigned __int64)ExAllocatePool2(POOL_FLAG_PAGED, v5, v4);
    if ( Pool2 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)(v10 + 112));
    }
    goto LABEL_4;
  }
  if ( v11 != 1 )
  {
    if ( v11 == 2 )
    {
      if ( ((unsigned int)v4 & *(_DWORD *)(v10 + 80)) != (_DWORD)v4 )
      {
        goto LABEL_2;
      }
      v23 = (_DWORD *)(v10 + 48);
      for ( i = 0LL; ; ++i )
      {
        if ( i >= *(unsigned int *)(v10 + 84) )
        {
          goto LABEL_2;
        }
        if ( *v23 == (_DWORD)v4 )
        {
          break;
        }
        ++v23;
      }
      v20 = 0;
      if ( v5 < 0x1000 || (v5 & 0xFFF) != 0 )
      {
        v20 = 1;
        v9 = v5 + 16;
      }
      Pool2 = (unsigned __int64)ExAllocatePool2(POOL_FLAG_PAGED, v9, v4);
      if ( Pool2 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)(v10 + 128));
        memset(BackTrace, 0, sizeof(BackTrace));
        RtlCaptureStackBackTrace(0, 0x14u, (PVOID *)BackTrace, 0LL);
        if ( v20 && (Pool2 & 0xFFF) + 16 < 0x1000 )
        {
          if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                 v10,
                 (unsigned __int64 *)Pool2,
                 i,
                 BackTrace) )
          {
            Pool2 += 16LL;
            goto LABEL_4;
          }
        }
        else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                    v10,
                    Pool2,
                    i,
                    BackTrace) )
        {
          goto LABEL_6;
        }
        _InterlockedIncrement64((volatile signed __int64 *)(v10 + 136));
        _lambda_2af9a864ca5eb776d3057466a2e51944_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
      }
    }
    return 0LL;
  }
  if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(
          (NSInstrumentation::CLeakTrackingAllocator *)v10,
          v4)
    || v5 + 16 < v5 )
  {
    return 0LL;
  }
  v19 = ExAllocatePool2(POOL_FLAG_PAGED, v5 + 16, v4);
  Pool2 = (unsigned __int64)v19;
  if ( !v19
    || (_InterlockedIncrement64((volatile signed __int64 *)(v10 + 112)),
        *v19 = v4,
        Pool2 = (unsigned __int64)(v19 + 2),
        v19 == (_QWORD *)-16LL) )
  {
    NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
      *(NSInstrumentation::CPointerHashTable **)(v10 + 8),
      v4);
  }
LABEL_4:
  if ( Pool2 )
  {
LABEL_6:
    if ( Size <= v5 )
    {
      v5 = Size;
    }
    memmove((void *)Pool2, Src, v5);
    if ( Src )
    {
      v17 = W32GetUserSessionState(v15, v14, v16);
      v27 = Src;
      v18 = *(_DWORD *)(v17 + 73296);
      if ( v18 )
      {
        v21 = v18 - 1;
        if ( !v21 )
        {
          v22 = *((_DWORD *)Src - 4);
          _InterlockedIncrement64((volatile signed __int64 *)(v17 + 73416));
          _lambda_2af9a864ca5eb776d3057466a2e51944_::_lambda_invoker_cdecl_<void *>(Src - 16);
          NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
            *(NSInstrumentation::CPointerHashTable **)(v17 + 73304),
            v22);
          return Pool2;
        }
        if ( v21 != 1 )
        {
          return Pool2;
        }
        v25 = *(NSInstrumentation::CPointerHashTable **)(v17 + 73384);
        if ( v25 )
        {
          if ( ((unsigned __int16)Src & 0xFFFu) >= 0x10uLL )
          {
            v29 = 0LL;
            if ( NSInstrumentation::CPointerHashTable::Remove(v25, (unsigned __int64)(Src - 16), &v29) )
            {
              NSInstrumentation::CSharedStorage<NSInstrumentation::CBackTraceBucketCommon<NSInstrumentation::CBackTraceStorageUnit>,long volatile,NSInstrumentation::CBackTraceStorageUnit,NSInstrumentation::CBackTrace>::Remove(
                *(NSInstrumentation::CPrioritizedWriterLock **)(v17 + 73400),
                (unsigned __int64)v29 & 0xFFFFFFFFFFFFFFF8uLL);
              _InterlockedIncrement64((volatile signed __int64 *)(v17 + 73432));
              _lambda_2af9a864ca5eb776d3057466a2e51944_::_lambda_invoker_cdecl_<void *>(Src - 16);
              return Pool2;
            }
          }
        }
        v26 = *(struct W32_PUSH_LOCK **)(v17 + 73392);
        if ( v26 )
        {
          v29 = 0LL;
          if ( NSInstrumentation::CSortedVector<void *,void *>::LookUpAndRemove(v26, (unsigned __int64 *)&v27, &v29) )
          {
            NSInstrumentation::CSharedStorage<NSInstrumentation::CBackTraceBucketCommon<NSInstrumentation::CBackTraceStorageUnit>,long volatile,NSInstrumentation::CBackTraceStorageUnit,NSInstrumentation::CBackTrace>::Remove(
              *(NSInstrumentation::CPrioritizedWriterLock **)(v17 + 73400),
              (unsigned __int64)v29 & 0xFFFFFFFFFFFFFFF8uLL);
            _InterlockedIncrement64((volatile signed __int64 *)(v17 + 73432));
            _lambda_2af9a864ca5eb776d3057466a2e51944_::_lambda_invoker_cdecl_<void *>(Src);
            return Pool2;
          }
        }
      }
      _InterlockedIncrement64((volatile signed __int64 *)(v17 + 73416));
      _lambda_2af9a864ca5eb776d3057466a2e51944_::_lambda_invoker_cdecl_<void *>(Src);
    }
  }
  return Pool2;
}
