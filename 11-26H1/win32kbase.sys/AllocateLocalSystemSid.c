/*
 * XREFs of ?AllocateLocalSystemSid@@YAJPEAPEAX@Z
 * Callers:
 *     UserAllocDefaultCompositionSecurityDescriptor
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_2af9a864ca5eb776d3057466a2e51944_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     __security_check_cookie
 *     GreDeleteFastMutex
 *     memset
 */

__int64 __fastcall AllocateLocalSystemSid(void **a1)
{
  SIZE_T v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rdi
  int v7; // eax
  unsigned __int64 Pool2; // rbx
  NTSTATUS v9; // edi
  char v11; // r14
  _QWORD *v12; // rax
  _DWORD *v13; // rax
  unsigned __int64 i; // rbp
  __m128i BackTrace[10]; // [rsp+20h] [rbp-C8h] BYREF
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+C0h] [rbp-28h] BYREF

  *a1 = 0LL;
  v2 = RtlLengthRequiredSid(1u);
  v6 = W32GetUserSessionState(v4, v3, v5) + 73296;
  v7 = *(_DWORD *)v6;
  if ( !*(_DWORD *)v6 )
  {
LABEL_2:
    Pool2 = (unsigned __int64)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, v2, 'essU');
    if ( Pool2 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)(v6 + 112));
    }
    goto LABEL_4;
  }
  if ( v7 != 1 )
  {
    if ( v7 != 2 )
    {
      return (unsigned int)-1073741801;
    }
    if ( (*(_DWORD *)(v6 + 80) & 0x65737355) == 0x65737355 )
    {
      v13 = (_DWORD *)(v6 + 48);
      for ( i = 0LL; ; ++i )
      {
        if ( i >= *(unsigned int *)(v6 + 84) )
        {
          goto LABEL_2;
        }
        if ( *v13 == 1702064981 )
        {
          break;
        }
        ++v13;
      }
      v11 = 0;
      if ( v2 < 0x1000 || (v2 & 0xFFF) != 0 )
      {
        v11 = 1;
        v2 += 16LL;
      }
      Pool2 = (unsigned __int64)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, v2, 'essU');
      if ( !Pool2 )
      {
        return (unsigned int)-1073741801;
      }
      _InterlockedIncrement64((volatile signed __int64 *)(v6 + 128));
      memset(BackTrace, 0, sizeof(BackTrace));
      RtlCaptureStackBackTrace(0, 0x14u, (PVOID *)BackTrace, 0LL);
      if ( v11 && (Pool2 & 0xFFF) + 16 < 0x1000 )
      {
        if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
               v6,
               (unsigned __int64 *)Pool2,
               i,
               BackTrace) )
        {
          Pool2 += 16LL;
          goto LABEL_4;
        }
      }
      else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(v6, Pool2, i, BackTrace) )
      {
        goto LABEL_5;
      }
      _InterlockedIncrement64((volatile signed __int64 *)(v6 + 136));
      _lambda_2af9a864ca5eb776d3057466a2e51944_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
      return (unsigned int)-1073741801;
    }
    goto LABEL_2;
  }
  if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(
          (NSInstrumentation::CLeakTrackingAllocator *)v6,
          0x65737355u)
    || v2 + 16 < v2 )
  {
    return (unsigned int)-1073741801;
  }
  v12 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, v2 + 16, 'essU');
  Pool2 = (unsigned __int64)v12;
  if ( !v12
    || (_InterlockedIncrement64((volatile signed __int64 *)(v6 + 112)),
        *v12 = 1702064981LL,
        Pool2 = (unsigned __int64)(v12 + 2),
        v12 == (_QWORD *)-16LL) )
  {
    NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
      *(NSInstrumentation::CPointerHashTable **)(v6 + 8),
      0x65737355uLL);
  }
LABEL_4:
  if ( !Pool2 )
  {
    return (unsigned int)-1073741801;
  }
LABEL_5:
  *(_DWORD *)IdentifierAuthority.Value = 0;
  *(_WORD *)&IdentifierAuthority.Value[4] = 1280;
  v9 = RtlInitializeSid((PSID)Pool2, &IdentifierAuthority, 1u);
  if ( v9 < 0 )
  {
    GreDeleteFastMutex((char *)Pool2);
  }
  else
  {
    *RtlSubAuthoritySid((PSID)Pool2, 0) = 18;
    *a1 = (void *)Pool2;
  }
  return (unsigned int)v9;
}
