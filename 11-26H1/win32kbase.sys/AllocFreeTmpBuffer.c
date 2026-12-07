/*
 * XREFs of AllocFreeTmpBuffer
 * Callers:
 *     NtGdiExtCreateRegion
 *     NtGdiGetRegionData
 *     NtGdiOpenDCW
 *     NtGdiPolyPolyDraw
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_2af9a864ca5eb776d3057466a2e51944_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     memset
 */

__int64 __fastcall AllocFreeTmpBuffer(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rdi
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r14
  SIZE_T v8; // rbx
  SIZE_T v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rsi
  int v12; // eax
  unsigned __int64 v13; // rbx
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v15; // rax
  __int64 v16; // rcx
  _QWORD *Pool2; // rax
  char v19; // r12
  _DWORD *v20; // rax
  unsigned __int64 i; // r15
  __m128i BackTrace[10]; // [rsp+20h] [rbp-C8h] BYREF

  v1 = a1;
  v2 = 0LL;
  v3 = *(_QWORD *)(W32GetSessionState(a1) + 88);
  if ( v1 <= 0x1000 )
  {
    v7 = _InterlockedExchange64(*(volatile __int64 **)(v3 + 2288), 0LL);
    if ( v7 )
    {
      return v7;
    }
  }
  v7 = 0LL;
  if ( v1 >= 0xFFFFEFDF )
  {
    return v7;
  }
  v8 = v1 + 32;
  if ( !(_DWORD)v8 )
  {
    return v7;
  }
  v11 = W32GetUserSessionState(v5, v4, v6) + 73296;
  v12 = *(_DWORD *)v11;
  if ( !*(_DWORD *)v11 )
  {
    goto LABEL_6;
  }
  if ( v12 == 1 )
  {
    if ( NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(
           (NSInstrumentation::CLeakTrackingAllocator *)v11,
           0x706D5447u) )
    {
      v9 = v8 + 16;
      if ( v8 + 16 >= v8 )
      {
        Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v9, 'pmTG');
        v13 = (unsigned __int64)Pool2;
        if ( !Pool2
          || (_InterlockedIncrement64((volatile signed __int64 *)(v11 + 112)),
              *Pool2 = 1886213191LL,
              v13 = (unsigned __int64)(Pool2 + 2),
              Pool2 == (_QWORD *)-16LL) )
        {
          NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
            *(NSInstrumentation::CPointerHashTable **)(v11 + 8),
            0x706D5447uLL);
        }
        goto LABEL_8;
      }
    }
LABEL_32:
    v13 = 0LL;
    goto LABEL_8;
  }
  if ( v12 != 2 )
  {
    goto LABEL_32;
  }
  if ( (*(_DWORD *)(v11 + 80) & 0x706D5447) != 0x706D5447 )
  {
LABEL_6:
    v13 = (unsigned __int64)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v8, 'pmTG');
    if ( v13 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)(v11 + 112));
    }
    goto LABEL_8;
  }
  v20 = (_DWORD *)(v11 + 48);
  for ( i = 0LL; ; ++i )
  {
    if ( i >= *(unsigned int *)(v11 + 84) )
    {
      goto LABEL_6;
    }
    if ( *v20 == 1886213191 )
    {
      break;
    }
    ++v20;
  }
  v19 = 0;
  if ( v8 < 0x1000 || (v8 & 0xFFF) != 0 )
  {
    v19 = 1;
    v8 += 16LL;
  }
  v13 = (unsigned __int64)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v8, 'pmTG');
  if ( !v13 )
  {
    goto LABEL_32;
  }
  _InterlockedIncrement64((volatile signed __int64 *)(v11 + 128));
  memset(BackTrace, 0, sizeof(BackTrace));
  RtlCaptureStackBackTrace(0, 0x14u, (PVOID *)BackTrace, 0LL);
  if ( !v19 || (v13 & 0xFFF) + 16 >= 0x1000 )
  {
    if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(v11, v13, i, BackTrace) )
    {
      goto LABEL_8;
    }
    goto LABEL_31;
  }
  if ( !NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
          v11,
          (unsigned __int64 *)v13,
          i,
          BackTrace) )
  {
LABEL_31:
    _InterlockedIncrement64((volatile signed __int64 *)(v11 + 136));
    _lambda_2af9a864ca5eb776d3057466a2e51944_::_lambda_invoker_cdecl_<void *>((PVOID)v13);
    goto LABEL_32;
  }
  v13 += 16LL;
LABEL_8:
  if ( v13 )
  {
    v7 = v13 + 32;
    CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(v10, v9);
    if ( CurrentThreadWin32Thread )
    {
      v2 = *CurrentThreadWin32Thread;
    }
    *(_QWORD *)(v13 + 16) = v7;
    *(_QWORD *)(v13 + 24) = FreeThreadBufferWithTag;
    if ( ((v2 + 8) & -(__int64)(v2 != 0)) != 0 )
    {
      v15 = ((v2 + 8) & -(__int64)(v2 != 0)) + 88;
      v16 = *(_QWORD *)(((v2 + 8) & -(__int64)(v2 != 0)) + 0x58);
      if ( *(_QWORD *)(v16 + 8) != v15 )
      {
        __fastfail(3u);
      }
      *(_QWORD *)v13 = v16;
      *(_QWORD *)(v13 + 8) = v15;
      *(_QWORD *)(v16 + 8) = v13;
      *(_QWORD *)(((v2 + 8) & -(__int64)(v2 != 0)) + 0x58) = v13;
    }
    else
    {
      *(_QWORD *)(v13 + 8) = v13;
      *(_QWORD *)v13 = v13;
    }
  }
  return v7;
}
