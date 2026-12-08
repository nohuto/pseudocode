/*
 * XREFs of rimQueueApiSetHidRawInputAsyncWorkItem
 * Callers:
 *     RIMProcessAnyPointerDeviceInput
 *     rimProcessHidInput
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_2af9a864ca5eb776d3057466a2e51944_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     GreDeleteFastMutex
 *     memmove
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMQueueAndSignalAsyncWorkItem
 *     WPP_RECORDER_AND_TRACE_SF_qqqDSd
 */

void __fastcall rimQueueApiSetHidRawInputAsyncWorkItem(void *a1, __int64 a2, __int64 a3)
{
  SIZE_T *v3; // r13
  __int64 v4; // rdi
  int v5; // eax
  PVOID v6; // rax
  char v7; // r14
  unsigned __int64 v8; // rbx
  PVOID v9; // rax
  void *v10; // rcx
  unsigned int v11; // eax
  _QWORD *Pool2; // rax
  _DWORD *v13; // rax
  unsigned __int64 i; // rbp
  char v15; // r12
  __int64 UserSessionState; // rax
  char *v17; // rcx
  __int64 v18; // [rsp+28h] [rbp-120h]
  __m128i BackTrace[13]; // [rsp+70h] [rbp-D8h] BYREF

  v3 = *(SIZE_T **)(a2 + 32);
  v4 = W32GetUserSessionState(a1, a2) + 73296;
  v5 = *(_DWORD *)v4;
  if ( *(_DWORD *)v4 )
  {
    v7 = 1;
    if ( v5 == 1 )
    {
      if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(
              (NSInstrumentation::CLeakTrackingAllocator *)v4,
              0x70707352u) )
      {
        goto LABEL_31;
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x88uLL, 'ppsR');
      v8 = (unsigned __int64)Pool2;
      if ( !Pool2
        || (_InterlockedAdd64((volatile signed __int64 *)(v4 + 112), 1uLL),
            *Pool2 = 1886417746LL,
            v8 = (unsigned __int64)(Pool2 + 2),
            Pool2 == (_QWORD *)-16LL) )
      {
        NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
          *(NSInstrumentation::CPointerHashTable **)(v4 + 8),
          0x70707352uLL);
      }
      goto LABEL_5;
    }
    if ( v5 != 2 )
    {
      goto LABEL_31;
    }
    if ( (*(_DWORD *)(v4 + 80) & 0x70707352) == 0x70707352 )
    {
      v13 = (_DWORD *)(v4 + 48);
      for ( i = 0LL; i < *(unsigned int *)(v4 + 84); ++i )
      {
        if ( *v13 == 1886417746 )
        {
          v8 = (unsigned __int64)ExAllocatePool2(POOL_FLAG_PAGED, 0x88uLL, 'ppsR');
          if ( !v8 )
          {
            goto LABEL_31;
          }
          _InterlockedAdd64((volatile signed __int64 *)(v4 + 128), 1uLL);
          memset(BackTrace, 0, 0xA0uLL);
          RtlCaptureStackBackTrace(0, 0x14u, (PVOID *)BackTrace, 0LL);
          if ( (v8 & 0xFFF) + 16 >= 0x1000 )
          {
            if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(v4, v8, i, BackTrace) )
            {
              goto LABEL_6;
            }
          }
          else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                      v4,
                      (unsigned __int64 *)v8,
                      i,
                      BackTrace) )
          {
            v8 += 16LL;
            goto LABEL_5;
          }
          _InterlockedAdd64((volatile signed __int64 *)(v4 + 136), 1uLL);
          _lambda_2af9a864ca5eb776d3057466a2e51944_::_lambda_invoker_cdecl_<void *>((PVOID)v8);
          goto LABEL_31;
        }
        ++v13;
      }
    }
    v6 = ExAllocatePool2(POOL_FLAG_PAGED, 0x78uLL, 'ppsR');
  }
  else
  {
    v6 = ExAllocatePool2(POOL_FLAG_PAGED, 0x78uLL, 'ppsR');
    v7 = 1;
  }
  v8 = (unsigned __int64)v6;
  if ( v6 )
  {
    _InterlockedAdd64((volatile signed __int64 *)(v4 + 112), 1uLL);
  }
LABEL_5:
  if ( v8 )
  {
LABEL_6:
    v9 = Win32AllocPoolZInitImpl(256LL, v3[40], 1969377874LL);
    *(_QWORD *)(v8 + 104) = v9;
    v10 = v9;
    if ( v9 )
    {
      v11 = *((_DWORD *)v3 + 80);
      *(_DWORD *)(v8 + 100) = v11;
      memmove(v10, *(const void **)(v3[67] + 24), v11);
      *(_QWORD *)(v8 + 8) = v8;
      *(_QWORD *)v8 = v8;
      if ( ObReferenceObjectByPointer(a1, 3u, ExRawInputManagerObjectType, 0) < 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 77);
      }
      *(_QWORD *)(v8 + 24) = a1;
      if ( ObReferenceObjectByPointer(v3, 3u, ExRawInputManagerObjectType, 0) < 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 92);
      }
      *(_QWORD *)(v8 + 56) = v3;
      *(_DWORD *)(v8 + 96) = 0;
      *(_DWORD *)(v8 + 32) = 0;
      *(_DWORD *)(v8 + 16) = 3;
      *(_DWORD *)(v8 + 112) = 0;
      RIMQueueAndSignalAsyncWorkItem((struct RawInputManagerObject *)a1, (char **)v8);
      return;
    }
    v17 = *(char **)(v8 + 48);
    if ( v17 )
    {
      GreDeleteFastMutex(v17);
      *(_QWORD *)(v8 + 48) = 0LL;
    }
    GreDeleteFastMutex((char *)v8);
  }
LABEL_31:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || WPP_GLOBAL_Control->Level < 2u )
  {
    v7 = 0;
  }
  v15 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, 2LL);
    WPP_RECORDER_AND_TRACE_SF_qqqDSd(
      WPP_GLOBAL_Control->Logger,
      v7,
      v15,
      *(void **)(UserSessionState + 20504),
      2u,
      v18,
      0x48u,
      (GUID *)&WPP_5bc0abda392a34c906365a746010945a_Traceguids);
  }
}
