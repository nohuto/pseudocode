/*
 * XREFs of ?DdiSubmitCommandVirtual@ADAPTER_RENDER@@QEAAJPEBU_DXGKARG_SUBMITCOMMANDVIRTUAL@@@Z
 * Callers:
 *     ADAPTER_RENDER_DdiSubmitCommandVirtual
 * Callees:
 *     ??0DXGVALIDATIONPROCESSATTACH@@QEAA@PEAVDXGADAPTER@@@Z
 *     ?AcquireDdiSync@DXGADAPTER@@QEAAXW4DXGADAPTERDDISYNC_LEVEL@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?ReleaseDdiSync@DXGADAPTER@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall ADAPTER_RENDER::DdiSubmitCommandVirtual(
        ADAPTER_RENDER *this,
        const struct _DXGKARG_SUBMITCOMMANDVIRTUAL *a2,
        __int64 a3)
{
  KIRQL CurrentIrql; // al
  __int64 v6; // r15
  ReferenceCounted *v7; // rbx
  int v8; // edi
  __int64 v9; // rbp
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  _QWORD *v13; // rax
  __int64 DmaBufferSize; // rcx
  __int64 v15; // rdx
  __int64 v16; // r8
  _QWORD *v17; // rax
  __int64 v18; // rcx
  __int64 v19; // r8
  char *v21; // rax
  int v22; // eax
  __int64 v23; // rdi
  KIRQL v24; // al
  ReferenceCounted *v25; // [rsp+50h] [rbp-88h] BYREF
  int v26; // [rsp+58h] [rbp-80h] BYREF
  __int64 v27; // [rsp+60h] [rbp-78h]
  char v28; // [rsp+68h] [rbp-70h]
  char v29[8]; // [rsp+70h] [rbp-68h] BYREF
  _KAPC_STATE ApcState; // [rsp+78h] [rbp-60h] BYREF

  v26 = -1;
  v27 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v28 = 1;
    v26 = 5063;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, a3, 5063);
    }
  }
  else
  {
    v28 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v26, 5063);
  DXGADAPTER::AcquireDdiSync(*((_QWORD *)this + 2), 1);
  _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)this + 2) + 4916LL));
  CurrentIrql = KeGetCurrentIrql();
  v6 = CurrentIrql;
  v7 = 0LL;
  if ( CurrentIrql >= 2u )
  {
    goto LABEL_27;
  }
  v25 = 0LL;
  if ( (int)PsTlsGetValue(g_DxgkThreadTlsId, (__int64)&v25) < 0 )
  {
    goto LABEL_27;
  }
  v7 = v25;
  if ( v25 )
  {
LABEL_8:
    v8 = *((_DWORD *)v7 + 12);
    goto LABEL_9;
  }
  v21 = (char *)ExAllocateFromLookasideListEx(&g_DxgkThreadLookasideList);
  v7 = (ReferenceCounted *)v21;
  if ( v21 )
  {
    *((_QWORD *)v21 + 3) = 0LL;
    *(_QWORD *)v21 = &rc_buffer<DispBroker::AlpcRequest<7>>::`vftable';
    *((_DWORD *)v21 + 2) = 1;
    *(_QWORD *)v21 = &DXGTHREAD::`vftable';
    *((_QWORD *)v21 + 5) = &DXGTHREAD::m_LockOrderTrackerUpperBound;
    strcpy(v21 + 32, "DxgT");
    *((_QWORD *)v21 + 6) = 0LL;
    *((_DWORD *)v21 + 14) = -1;
    *((_QWORD *)v21 + 2) = KeGetCurrentThread();
    v22 = PsTlsSetValue(g_DxgkThreadTlsId, (__int64)v21);
    v23 = v22;
    if ( v22 >= 0 )
    {
      ++dword_14016AD40;
      ++dword_14016AD3C;
      goto LABEL_26;
    }
    ReferenceCounted::Release(v7);
    WdLogSingleEntry2(2LL, (__int64)v7, v23);
    WdLogGlobalForLineNumber = 531;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to set thread PsTls for DXGTHREAD 0xI64x (Status = 0xI64x).",
      (__int64)v7,
      v23,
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
LABEL_26:
  v25 = v7;
  if ( v7 )
  {
    goto LABEL_8;
  }
LABEL_27:
  v8 = 0;
LABEL_9:
  DXGVALIDATIONPROCESSATTACH::DXGVALIDATIONPROCESSATTACH(
    (DXGVALIDATIONPROCESSATTACH *)v29,
    *((struct DXGADAPTER **)this + 2));
  v9 = (*(int (__fastcall **)(_QWORD, const struct _DXGKARG_SUBMITCOMMANDVIRTUAL *))(*((_QWORD *)this + 2) + 936LL))(
         *(_QWORD *)(*((_QWORD *)this + 2) + 288LL),
         a2);
  if ( v29[0] )
  {
    KeUnstackDetachProcess(&ApcState);
  }
  if ( (_BYTE)v6 != KeGetCurrentIrql() )
  {
    v24 = KeGetCurrentIrql();
    WdLogSingleEntry5(0LL, 275LL, 16LL, (__int64)this, v6, v24);
    WdLogGlobalForLineNumber = 1417;
  }
  if ( v7 )
  {
    v11 = *((int *)v7 + 12);
    if ( (_DWORD)v11 != v8 )
    {
      WdLogSingleEntry5(0LL, 275LL, 38LL, *((int *)v7 + 12), v8, 0LL);
      WdLogGlobalForLineNumber = 73;
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)this + 2) + 4916LL));
  v13 = (_QWORD *)WdLogNewEntry5_WdTrace(v11, v10, v12);
  v13[3] = v9;
  v13[4] = a2->hContext;
  v13[5] = a2->DmaBufferVirtualAddress;
  DmaBufferSize = a2->DmaBufferSize;
  v13[6] = DmaBufferSize;
  WdLogGlobalForLineNumber = 1423;
  v17 = (_QWORD *)WdLogNewEntry5_WdTrace(DmaBufferSize, v15, v16);
  v17[3] = a2->pDmaBufferPrivateData;
  v17[4] = a2->DmaBufferPrivateDataSize;
  v17[5] = a2->SubmissionFenceId;
  v17[6] = a2->NodeOrdinal;
  v17[7] = a2->Flags.Value;
  WdLogGlobalForLineNumber = 1430;
  if ( (_DWORD)v9 != -1073741811 && (_DWORD)v9 )
  {
    WdLogSingleEntry1(2LL, v9);
    WdLogGlobalForLineNumber = 1432;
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
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v26);
  if ( v28 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v18, &EventProfilerExit, v19, v26);
  }
  return (unsigned int)v9;
}
