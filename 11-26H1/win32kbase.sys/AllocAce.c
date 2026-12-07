/*
 * XREFs of AllocAce
 * Callers:
 *     HMInitializeSecurityDescriptor
 *     InitSecurity
 *     UserAllocDefaultCompositionSecurityDescriptor
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_2af9a864ca5eb776d3057466a2e51944_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     ?Win32AllocPoolWithQuotaZInitImpl@@YAPEAX_K0K@Z
 *     GreDeleteFastMutex
 *     memmove
 *     memset
 */

unsigned __int64 __fastcall AllocAce(PVOID Buffer, char a2, char a3, int a4, PSID Sid, _DWORD *a6)
{
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  ULONG v10; // r12d
  size_t v11; // r14
  SIZE_T v12; // rbx
  __int64 v13; // rdi
  int v14; // eax
  unsigned __int64 v15; // rbx
  _QWORD *Pool2; // rax
  _DWORD *v18; // rax
  unsigned __int64 i; // rbp
  char v20; // r15
  __m128i BackTrace[13]; // [rsp+20h] [rbp-D8h] BYREF
  ULONG DestinationSidLength; // [rsp+100h] [rbp+8h]

  DestinationSidLength = RtlLengthSid(Sid);
  v10 = DestinationSidLength + 8;
  if ( !Buffer )
  {
    v11 = 0LL;
    v15 = (unsigned __int64)Win32AllocPoolWithQuotaZInitImpl(v8, v10, 1702064981LL);
    if ( v15 )
    {
      goto LABEL_8;
    }
    return 0LL;
  }
  v11 = (unsigned int)*a6;
  v12 = (unsigned int)v11 + v10;
  if ( (unsigned int)v12 < (unsigned int)v11 )
  {
    return 0LL;
  }
  v13 = W32GetUserSessionState(v8, v7, v9) + 73296;
  v14 = *(_DWORD *)v13;
  if ( *(_DWORD *)v13 )
  {
    if ( v14 == 1 )
    {
      if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(
              (NSInstrumentation::CLeakTrackingAllocator *)v13,
              0x65737355u)
        || v12 + 16 < v12 )
      {
        return 0LL;
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, v12 + 16, 'essU');
      v15 = (unsigned __int64)Pool2;
      if ( !Pool2
        || (_InterlockedIncrement64((volatile signed __int64 *)(v13 + 112)),
            *Pool2 = 1702064981LL,
            v15 = (unsigned __int64)(Pool2 + 2),
            Pool2 == (_QWORD *)-16LL) )
      {
        NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
          *(NSInstrumentation::CPointerHashTable **)(v13 + 8),
          0x65737355uLL);
      }
      goto LABEL_6;
    }
    if ( v14 != 2 )
    {
      return 0LL;
    }
    if ( (*(_DWORD *)(v13 + 80) & 0x65737355) == 0x65737355 )
    {
      v18 = (_DWORD *)(v13 + 48);
      for ( i = 0LL; ; ++i )
      {
        if ( i >= *(unsigned int *)(v13 + 84) )
        {
          goto LABEL_4;
        }
        if ( *v18 == 1702064981 )
        {
          break;
        }
        ++v18;
      }
      v20 = 0;
      if ( v12 < 0x1000 || (((_WORD)v11 + (_WORD)v10) & 0xFFF) != 0 )
      {
        v20 = 1;
        v12 += 16LL;
      }
      v15 = (unsigned __int64)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, v12, 'essU');
      if ( !v15 )
      {
        return 0LL;
      }
      _InterlockedIncrement64((volatile signed __int64 *)(v13 + 128));
      memset(BackTrace, 0, 0xA0uLL);
      RtlCaptureStackBackTrace(0, 0x14u, (PVOID *)BackTrace, 0LL);
      if ( v20 && (v15 & 0xFFF) + 16 < 0x1000 )
      {
        if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
               v13,
               (unsigned __int64 *)v15,
               i,
               BackTrace) )
        {
          v15 += 16LL;
          goto LABEL_6;
        }
      }
      else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(v13, v15, i, BackTrace) )
      {
        goto LABEL_7;
      }
      _InterlockedIncrement64((volatile signed __int64 *)(v13 + 136));
      _lambda_2af9a864ca5eb776d3057466a2e51944_::_lambda_invoker_cdecl_<void *>((PVOID)v15);
      return 0LL;
    }
  }
LABEL_4:
  v15 = (unsigned __int64)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, (unsigned int)v11 + v10, 'essU');
  if ( v15 )
  {
    _InterlockedIncrement64((volatile signed __int64 *)(v13 + 112));
  }
LABEL_6:
  if ( v15 )
  {
LABEL_7:
    memmove((void *)v15, Buffer, v11);
    GreDeleteFastMutex((char *)Buffer);
LABEL_8:
    *a6 = v10 + v11;
    *(_BYTE *)(v11 + v15) = a2;
    *(_BYTE *)(v11 + v15 + 1) = a3;
    *(_DWORD *)(v11 + v15 + 4) = a4;
    *(_WORD *)(v11 + v15 + 2) = v10;
    RtlCopySid(DestinationSidLength, (PSID)(v15 + v11 + 8), Sid);
    return v15;
  }
  return 0LL;
}
