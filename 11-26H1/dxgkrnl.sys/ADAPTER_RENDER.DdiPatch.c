/*
 * XREFs of ?DdiPatch@ADAPTER_RENDER@@QEAAJPEBU_DXGKARG_PATCH@@@Z
 * Callers:
 *     ADAPTER_RENDER_DdiPatch
 * Callees:
 *     ??0DXGVALIDATIONPROCESSATTACH@@QEAA@PEAVDXGADAPTER@@@Z
 *     ?AcquireDdiSync@DXGADAPTER@@QEAAXW4DXGADAPTERDDISYNC_LEVEL@@@Z
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReleaseDdiSync@DXGADAPTER@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall ADAPTER_RENDER::DdiPatch(ADAPTER_RENDER *this, const struct _DXGKARG_PATCH *a2, __int64 a3)
{
  KIRQL CurrentIrql; // al
  __int64 v6; // r15
  struct DXGTHREAD *v7; // rbx
  struct DXGTHREAD *Current; // rax
  int v9; // esi
  __int64 v10; // r12
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  _QWORD *v14; // rax
  __int64 DmaBufferSize; // rcx
  __int64 v16; // rdx
  __int64 v17; // r8
  _QWORD *v18; // rax
  __int64 DmaBufferPrivateDataSubmissionStartOffset; // rcx
  __int64 v20; // rdx
  __int64 v21; // r8
  _QWORD *v22; // rax
  __int64 PatchLocationListSize; // rcx
  __int64 v24; // rdx
  __int64 v25; // r8
  _QWORD *v26; // rax
  __int64 v27; // rcx
  __int64 v28; // r8
  KIRQL v30; // al
  int v31; // [rsp+50h] [rbp-29h] BYREF
  __int64 v32; // [rsp+58h] [rbp-21h]
  char v33; // [rsp+60h] [rbp-19h]
  _BYTE v34[8]; // [rsp+68h] [rbp-11h] BYREF
  _KAPC_STATE ApcState; // [rsp+70h] [rbp-9h] BYREF

  v31 = -1;
  v32 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v33 = 1;
    v31 = 5008;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, a3, 5008);
    }
  }
  else
  {
    v33 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v31, 5008);
  DXGADAPTER::AcquireDdiSync(*((_QWORD *)this + 2), 1);
  _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)this + 2) + 4916LL));
  CurrentIrql = KeGetCurrentIrql();
  v6 = CurrentIrql;
  v7 = 0LL;
  if ( CurrentIrql < 2u && (Current = DXGTHREAD::GetCurrent(), (v7 = Current) != 0LL) )
  {
    v9 = *((_DWORD *)Current + 12);
  }
  else
  {
    v9 = 0;
  }
  DXGVALIDATIONPROCESSATTACH::DXGVALIDATIONPROCESSATTACH(
    (DXGVALIDATIONPROCESSATTACH *)v34,
    *((struct DXGADAPTER **)this + 2));
  v10 = (*(int (__fastcall **)(_QWORD, const struct _DXGKARG_PATCH *))(*((_QWORD *)this + 2) + 520LL))(
          *(_QWORD *)(*((_QWORD *)this + 2) + 288LL),
          a2);
  if ( v34[0] )
  {
    KeUnstackDetachProcess(&ApcState);
  }
  if ( (_BYTE)v6 != KeGetCurrentIrql() )
  {
    v30 = KeGetCurrentIrql();
    WdLogSingleEntry5(0LL, 275LL, 16LL, (__int64)this, v6, v30);
    WdLogGlobalForLineNumber = 529;
  }
  if ( v7 )
  {
    v12 = *((int *)v7 + 12);
    if ( (_DWORD)v12 != v9 )
    {
      WdLogSingleEntry5(0LL, 275LL, 38LL, *((int *)v7 + 12), v9, 0LL);
      WdLogGlobalForLineNumber = 73;
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)this + 2) + 4916LL));
  v14 = (_QWORD *)WdLogNewEntry5_WdTrace(v12, v11, v13);
  v14[3] = v10;
  v14[4] = a2->hDevice;
  v14[5] = a2->DmaBufferSegmentId;
  v14[6] = a2->DmaBufferPhysicalAddress.QuadPart;
  DmaBufferSize = a2->DmaBufferSize;
  v14[7] = DmaBufferSize;
  WdLogGlobalForLineNumber = 536;
  v18 = (_QWORD *)WdLogNewEntry5_WdTrace(DmaBufferSize, v16, v17);
  v18[3] = a2->DmaBufferSubmissionStartOffset;
  v18[4] = a2->DmaBufferSubmissionEndOffset;
  v18[5] = a2->pDmaBufferPrivateData;
  v18[6] = a2->DmaBufferPrivateDataSize;
  DmaBufferPrivateDataSubmissionStartOffset = a2->DmaBufferPrivateDataSubmissionStartOffset;
  v18[7] = DmaBufferPrivateDataSubmissionStartOffset;
  WdLogGlobalForLineNumber = 543;
  v22 = (_QWORD *)WdLogNewEntry5_WdTrace(DmaBufferPrivateDataSubmissionStartOffset, v20, v21);
  v22[3] = a2->DmaBufferPrivateDataSubmissionEndOffset;
  v22[4] = a2->pAllocationList;
  v22[5] = a2->AllocationListSize;
  v22[6] = a2->pPatchLocationList;
  PatchLocationListSize = a2->PatchLocationListSize;
  v22[7] = PatchLocationListSize;
  WdLogGlobalForLineNumber = 550;
  v26 = (_QWORD *)WdLogNewEntry5_WdTrace(PatchLocationListSize, v24, v25);
  v26[3] = a2->PatchLocationListSubmissionStart;
  v26[4] = a2->PatchLocationListSubmissionLength;
  v26[5] = a2->SubmissionFenceId;
  v26[6] = a2->Flags.Value;
  WdLogGlobalForLineNumber = 556;
  if ( (_DWORD)v10 )
  {
    WdLogSingleEntry1(2LL, v10);
    WdLogGlobalForLineNumber = 558;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Driver returned an invalid NTSTATUS code: 0x%I64x",
      v10,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  DXGADAPTER::ReleaseDdiSync(*((DXGADAPTER **)this + 2));
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v31);
  if ( v33 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v27, &EventProfilerExit, v28, v31);
  }
  return (unsigned int)v10;
}
