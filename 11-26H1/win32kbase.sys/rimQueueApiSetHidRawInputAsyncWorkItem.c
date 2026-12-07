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
  __int64 v5; // r8
  int v6; // eax
  PVOID v7; // rax
  char v8; // r14
  unsigned __int64 v9; // rbx
  PVOID v10; // rax
  void *v11; // rcx
  unsigned int v12; // eax
  _QWORD *Pool2; // rax
  _DWORD *v14; // rax
  unsigned __int64 i; // rbp
  char v16; // r12
  __int64 UserSessionState; // rax
  char *v18; // rcx
  __int64 v19; // [rsp+28h] [rbp-120h]
  __m128i BackTrace[13]; // [rsp+70h] [rbp-D8h] BYREF

  v3 = *(SIZE_T **)(a2 + 32);
  v4 = W32GetUserSessionState(a1, a2, a3) + 73296;
  v6 = *(_DWORD *)v4;
  if ( *(_DWORD *)v4 )
  {
    v8 = 1;
    if ( v6 == 1 )
    {
      if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(
              (NSInstrumentation::CLeakTrackingAllocator *)v4,
              0x70707352u) )
      {
        goto LABEL_31;
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x88uLL, 'ppsR');
      v9 = (unsigned __int64)Pool2;
      if ( !Pool2
        || (_InterlockedAdd64((volatile signed __int64 *)(v4 + 112), 1uLL),
            *Pool2 = 1886417746LL,
            v9 = (unsigned __int64)(Pool2 + 2),
            Pool2 == (_QWORD *)-16LL) )
      {
        NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
          *(NSInstrumentation::CPointerHashTable **)(v4 + 8),
          0x70707352uLL);
      }
      goto LABEL_5;
    }
    if ( v6 != 2 )
    {
      goto LABEL_31;
    }
    if ( (*(_DWORD *)(v4 + 80) & 0x70707352) == 0x70707352 )
    {
      v14 = (_DWORD *)(v4 + 48);
      for ( i = 0LL; i < *(unsigned int *)(v4 + 84); ++i )
      {
        if ( *v14 == 1886417746 )
        {
          v9 = (unsigned __int64)ExAllocatePool2(POOL_FLAG_PAGED, 0x88uLL, 'ppsR');
          if ( !v9 )
          {
            goto LABEL_31;
          }
          _InterlockedAdd64((volatile signed __int64 *)(v4 + 128), 1uLL);
          memset(BackTrace, 0, 0xA0uLL);
          RtlCaptureStackBackTrace(0, 0x14u, (PVOID *)BackTrace, 0LL);
          if ( (v9 & 0xFFF) + 16 >= 0x1000 )
          {
            if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(v4, v9, i, BackTrace) )
            {
              goto LABEL_6;
            }
          }
          else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                      v4,
                      (unsigned __int64 *)v9,
                      i,
                      BackTrace) )
          {
            v9 += 16LL;
            goto LABEL_5;
          }
          _InterlockedAdd64((volatile signed __int64 *)(v4 + 136), 1uLL);
          _lambda_2af9a864ca5eb776d3057466a2e51944_::_lambda_invoker_cdecl_<void *>((PVOID)v9);
          goto LABEL_31;
        }
        ++v14;
      }
    }
    v7 = ExAllocatePool2(POOL_FLAG_PAGED, 0x78uLL, 'ppsR');
  }
  else
  {
    v7 = ExAllocatePool2(POOL_FLAG_PAGED, 0x78uLL, 'ppsR');
    v8 = 1;
  }
  v9 = (unsigned __int64)v7;
  if ( v7 )
  {
    _InterlockedAdd64((volatile signed __int64 *)(v4 + 112), 1uLL);
  }
LABEL_5:
  if ( v9 )
  {
LABEL_6:
    v10 = Win32AllocPoolZInitImpl(256LL, v3[40], 1969377874LL);
    *(_QWORD *)(v9 + 104) = v10;
    v11 = v10;
    if ( v10 )
    {
      v12 = *((_DWORD *)v3 + 80);
      *(_DWORD *)(v9 + 100) = v12;
      memmove(v11, *(const void **)(v3[67] + 24), v12);
      *(_QWORD *)(v9 + 8) = v9;
      *(_QWORD *)v9 = v9;
      if ( ObReferenceObjectByPointer(a1, 3u, ExRawInputManagerObjectType, 0) < 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 77);
      }
      *(_QWORD *)(v9 + 24) = a1;
      if ( ObReferenceObjectByPointer(v3, 3u, ExRawInputManagerObjectType, 0) < 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 92);
      }
      *(_QWORD *)(v9 + 56) = v3;
      *(_DWORD *)(v9 + 96) = 0;
      *(_DWORD *)(v9 + 32) = 0;
      *(_DWORD *)(v9 + 16) = 3;
      *(_DWORD *)(v9 + 112) = 0;
      RIMQueueAndSignalAsyncWorkItem((struct RawInputManagerObject *)a1, (char **)v9);
      return;
    }
    v18 = *(char **)(v9 + 48);
    if ( v18 )
    {
      GreDeleteFastMutex(v18);
      *(_QWORD *)(v9 + 48) = 0LL;
    }
    GreDeleteFastMutex((char *)v9);
  }
LABEL_31:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || WPP_GLOBAL_Control->Level < 2u )
  {
    v8 = 0;
  }
  v16 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, 2LL, v5);
    WPP_RECORDER_AND_TRACE_SF_qqqDSd(
      WPP_GLOBAL_Control->Logger,
      v8,
      v16,
      *(void **)(UserSessionState + 20504),
      2u,
      v19,
      0x48u,
      (GUID *)&WPP_5bc0abda392a34c906365a746010945a_Traceguids);
  }
}
