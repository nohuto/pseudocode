/*
 * XREFs of ?DdiBuildPagingBuffer@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_BUILDPAGINGBUFFER@@@Z
 * Callers:
 *     ADAPTER_RENDER_DdiBuildPagingBuffer
 * Callees:
 *     ??0DXGVALIDATIONPROCESSATTACH@@QEAA@PEAVDXGADAPTER@@@Z
 *     ?AcquireDdiSync@DXGADAPTER@@QEAAXW4DXGADAPTERDDISYNC_LEVEL@@@Z
 *     ?DxgkrnlLogBuildPagingBufferInformation@ADAPTER_RENDER@@AEAAXJPEAU_DXGKARG_BUILDPAGINGBUFFER@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?ReleaseDdiSync@DXGADAPTER@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall ADAPTER_RENDER::DdiBuildPagingBuffer(
        ADAPTER_RENDER *this,
        struct _DXGKARG_BUILDPAGINGBUFFER *a2,
        __int64 a3)
{
  KIRQL CurrentIrql; // al
  __int64 v6; // r14
  ReferenceCounted *v7; // rbx
  int v8; // edi
  __int64 v9; // rbp
  ADAPTER_RENDER *v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // r8
  char *v14; // rax
  int v15; // eax
  __int64 v16; // rdi
  KIRQL v17; // al
  ReferenceCounted *v18; // [rsp+50h] [rbp-88h] BYREF
  int v19; // [rsp+58h] [rbp-80h] BYREF
  __int64 v20; // [rsp+60h] [rbp-78h]
  char v21; // [rsp+68h] [rbp-70h]
  char v22[8]; // [rsp+70h] [rbp-68h] BYREF
  _KAPC_STATE ApcState; // [rsp+78h] [rbp-60h] BYREF

  v19 = -1;
  v20 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v21 = 1;
    v19 = 5016;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, a3, 5016);
    }
  }
  else
  {
    v21 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v19, 5016);
  DXGADAPTER::AcquireDdiSync(*((_QWORD *)this + 2), 1);
  _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)this + 2) + 4916LL));
  CurrentIrql = KeGetCurrentIrql();
  v6 = CurrentIrql;
  v7 = 0LL;
  if ( CurrentIrql >= 2u )
  {
    goto LABEL_25;
  }
  v18 = 0LL;
  if ( (int)PsTlsGetValue(g_DxgkThreadTlsId, (__int64)&v18) < 0 )
  {
    goto LABEL_25;
  }
  v7 = v18;
  if ( v18 )
  {
LABEL_8:
    v8 = *((_DWORD *)v7 + 12);
    goto LABEL_9;
  }
  v14 = (char *)ExAllocateFromLookasideListEx(&g_DxgkThreadLookasideList);
  v7 = (ReferenceCounted *)v14;
  if ( v14 )
  {
    *((_QWORD *)v14 + 3) = 0LL;
    *(_QWORD *)v14 = &rc_buffer<DispBroker::AlpcRequest<7>>::`vftable';
    *((_DWORD *)v14 + 2) = 1;
    *(_QWORD *)v14 = &DXGTHREAD::`vftable';
    *((_QWORD *)v14 + 5) = &DXGTHREAD::m_LockOrderTrackerUpperBound;
    strcpy(v14 + 32, "DxgT");
    *((_QWORD *)v14 + 6) = 0LL;
    *((_DWORD *)v14 + 14) = -1;
    *((_QWORD *)v14 + 2) = KeGetCurrentThread();
    v15 = PsTlsSetValue(g_DxgkThreadTlsId, (__int64)v14);
    v16 = v15;
    if ( v15 >= 0 )
    {
      ++dword_14016AD40;
      ++dword_14016AD3C;
      goto LABEL_24;
    }
    ReferenceCounted::Release(v7);
    WdLogSingleEntry2(2LL, (__int64)v7, v16);
    WdLogGlobalForLineNumber = 531;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to set thread PsTls for DXGTHREAD 0xI64x (Status = 0xI64x).",
      (__int64)v7,
      v16,
      0LL,
      0LL,
      0LL);
  }
  else
  {
    WdLogSingleEntry1(6LL, (__int64)KeGetCurrentThread());
    WdLogGlobalForLineNumber = 514;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate DXGTHREAD for thread 0xI64x.",
      (__int64)KeGetCurrentThread(),
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v7 = 0LL;
LABEL_24:
  v18 = v7;
  if ( v7 )
  {
    goto LABEL_8;
  }
LABEL_25:
  v8 = 0;
LABEL_9:
  DXGVALIDATIONPROCESSATTACH::DXGVALIDATIONPROCESSATTACH(
    (DXGVALIDATIONPROCESSATTACH *)v22,
    *((struct DXGADAPTER **)this + 2));
  v9 = (*(int (__fastcall **)(_QWORD, struct _DXGKARG_BUILDPAGINGBUFFER *))(*((_QWORD *)this + 2) + 544LL))(
         *(_QWORD *)(*((_QWORD *)this + 2) + 288LL),
         a2);
  if ( v22[0] )
  {
    KeUnstackDetachProcess(&ApcState);
  }
  if ( (_BYTE)v6 != KeGetCurrentIrql() )
  {
    v17 = KeGetCurrentIrql();
    WdLogSingleEntry5(0LL, 275LL, 16LL, (__int64)this, v6, v17);
    WdLogGlobalForLineNumber = 2071;
  }
  if ( v7 )
  {
    v10 = (ADAPTER_RENDER *)*((int *)v7 + 12);
    if ( (_DWORD)v10 != v8 )
    {
      WdLogSingleEntry5(0LL, 275LL, 38LL, *((int *)v7 + 12), v8, 0LL);
      WdLogGlobalForLineNumber = 73;
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)this + 2) + 4916LL));
  ADAPTER_RENDER::DxgkrnlLogBuildPagingBufferInformation(v10, (unsigned int)v9, a2);
  if ( (_DWORD)v9 && (_DWORD)v9 != -1071775743 && (_DWORD)v9 != -1071775486 )
  {
    WdLogSingleEntry1(2LL, v9);
    WdLogGlobalForLineNumber = 2076;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Driver returned an invalid NTSTATUS code: 0x%I64x",
      v9,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  DXGADAPTER::ReleaseDdiSync(*((DXGADAPTER **)this + 2));
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v19);
  if ( v21 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v11, &EventProfilerExit, v12, v19);
  }
  return (unsigned int)v9;
}
