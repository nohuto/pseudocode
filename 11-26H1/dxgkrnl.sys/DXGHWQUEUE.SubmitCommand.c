/*
 * XREFs of ?SubmitCommand@DXGHWQUEUE@@QEAAJPEBU_D3DKMT_SUBMITCOMMANDTOHWQUEUE@@_N@Z
 * Callers:
 *     DxgkSubmitCommandToHwQueueInternal
 * Callees:
 *     ??1CVidSchSubmitData@@QEAA@XZ
 *     ?CheckNoKmdAccessPrivateData@@YAJIPEAXI@Z
 *     ?DdiValidateSubmitCommand@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_VALIDATESUBMITCOMMAND@@@Z
 *     ?RefCountedBufferRelease@CRefCountedBuffer@@QEAAXXZ
 *     ?VidMmUnreferencePrimaryAllocation@VIDMM_EXPORT@@QEAAXPEAVVIDMM_GLOBAL@@KPEAUVIDMM_ALLOC@@_NPEAI@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     Feature_Servicing_GraphicsKernelPQRLeak__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     memset
 *     RtlCopyFromUser
 */

__int64 __fastcall DXGHWQUEUE::SubmitCommand(
        DXGHWQUEUE *this,
        const struct _D3DKMT_SUBMITCOMMANDTOHWQUEUE *a2,
        char a3)
{
  __int64 v5; // rcx
  int v6; // r12d
  __int64 v7; // rax
  __int64 PrivateDriverDataSize; // rdx
  __int64 v9; // r13
  unsigned int *v10; // rbx
  _BYTE *v11; // r14
  __int64 v12; // rcx
  int v13; // edx
  unsigned int v14; // eax
  __int64 v15; // rax
  int v16; // edx
  unsigned int v17; // r8d
  bool v18; // al
  int v19; // ecx
  unsigned int v20; // ecx
  unsigned __int64 NumPrimaries; // rax
  _DWORD *v22; // rax
  _DWORD *v23; // rcx
  UINT v24; // eax
  void *pPrivateDriverData; // rdx
  size_t v26; // r8
  volatile void *v27; // rcx
  UINT v28; // r12d
  __int64 v29; // r8
  int v30; // eax
  __int64 v31; // r12
  __int64 v32; // rcx
  __int64 v33; // rax
  int v34; // eax
  __int64 v35; // rax
  char *Pool2; // rax
  void *WrittenPrimaries; // rax
  void *v39; // rcx
  UINT v40; // r14d
  struct VIDMM_ALLOC *v41; // r9
  __int64 v42; // rcx
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v44; // r8
  bool v45; // [rsp+20h] [rbp-2F8h]
  __int64 v47; // [rsp+58h] [rbp-2C0h]
  unsigned int v48; // [rsp+58h] [rbp-2C0h]
  _LOOKASIDE_LIST_EX *v49; // [rsp+58h] [rbp-2C0h]
  PVOID Entry; // [rsp+68h] [rbp-2B0h] BYREF
  __int64 v51; // [rsp+70h] [rbp-2A8h]
  void *v52; // [rsp+78h] [rbp-2A0h]
  ADAPTER_RENDER *v53; // [rsp+80h] [rbp-298h]
  DXGHWQUEUE *v54; // [rsp+88h] [rbp-290h]
  void *v55; // [rsp+90h] [rbp-288h]
  struct _DXGKARG_VALIDATESUBMITCOMMAND v56; // [rsp+A0h] [rbp-278h] BYREF
  PVOID P; // [rsp+2D0h] [rbp-48h]
  char v58[8]; // [rsp+2D8h] [rbp-40h] BYREF
  unsigned int v59; // [rsp+2E0h] [rbp-38h]

  v54 = this;
  LODWORD(v47) = 0x8000000;
  v5 = *((_QWORD *)this + 2);
  v6 = 4 * (*(_DWORD *)(v5 + 392) & 0x20);
  HIDWORD(v47) = v6;
  v7 = *(unsigned int *)(v5 + 208);
  PrivateDriverDataSize = a2->PrivateDriverDataSize;
  if ( (unsigned int)PrivateDriverDataSize > (unsigned int)v7 )
  {
    WdLogSingleEntry2(1LL, PrivateDriverDataSize, v7);
    WdLogGlobalForLineNumber = 1619;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"PrivateDriverDataSize > m_ContextInfo.DmaBufferPrivateDataSize 0x%I64x, 0x%I64x",
      a2->PrivateDriverDataSize,
      *(unsigned int *)(*((_QWORD *)this + 2) + 208LL),
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  v51 = *(_QWORD *)(*(_QWORD *)(v5 + 16) + 16LL);
  v9 = v51;
  v10 = (unsigned int *)ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v51 + 1424));
  v53 = (ADAPTER_RENDER *)v10;
  v11 = v10;
  Entry = v10;
  if ( v10 )
  {
    v12 = *(_QWORD *)(v51 + 16);
    v13 = *(int *)(v12 + 2848) < 0x2000 ? 1 : *(_DWORD *)(v12 + 296);
    v14 = *(int *)(v12 + 2848) >= 0x2000 || *(_BYTE *)(v12 + 3148)
        ? 8 * (v13 + *(_DWORD *)(v12 + 3056) * (v13 + 8 * v13 + 28)) + 624
        : 1304;
    memset(v10, 0, v14);
    v15 = *(_QWORD *)(v51 + 16);
    v16 = *(int *)(v15 + 2848) < 0x2000 ? 1 : *(_DWORD *)(v15 + 296);
    v17 = *(_DWORD *)(v15 + 3056);
    v18 = *(int *)(v15 + 2848) >= 0x2000 || *(_BYTE *)(v15 + 3148);
    *((_BYTE *)v10 + 356) = v18;
    if ( v18 )
    {
      v10[151] = v17;
      v10[152] = v16;
      v19 = v17 * (72 * v16 + 224);
      v10[153] = v19 + 24;
      v10[138] = v19 + 624;
      v10[139] = v19 + 8 * (v16 + 78);
    }
  }
  if ( !v10 )
  {
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 1626;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate VidSchSubmitData",
      1626LL,
      0LL,
      0LL,
      0LL,
      0LL);
    CVidSchSubmitData::~CVidSchSubmitData((CVidSchSubmitData *)&Entry);
    return 3221225495LL;
  }
  *(_QWORD *)v10 = v47;
  P = 0LL;
  v20 = 0;
  v59 = 0;
  v52 = 0LL;
  NumPrimaries = a2->NumPrimaries;
  v48 = NumPrimaries;
  if ( (_DWORD)NumPrimaries )
  {
    if ( !a3 )
    {
      WrittenPrimaries = (void *)a2->WrittenPrimaries;
LABEL_54:
      v55 = WrittenPrimaries;
      v52 = WrittenPrimaries;
      goto LABEL_15;
    }
    if ( (unsigned int)NumPrimaries > 2 )
    {
      if ( 0xFFFFFFFFFFFFFFFFuLL / NumPrimaries < 4 )
      {
        Pool2 = 0LL;
        goto LABEL_44;
      }
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 4 * NumPrimaries, 'KgxD');
      P = Pool2;
    }
    else
    {
      P = v58;
      memset(v58, 0, 4 * NumPrimaries);
      Pool2 = v58;
    }
    v20 = v48;
    v59 = v48;
LABEL_44:
    if ( !Pool2 )
    {
      WdLogSingleEntry0(6LL);
      WdLogGlobalForLineNumber = 1643;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Failed to allocate WrittenPrimariesLocal",
        1643LL,
        0LL,
        0LL,
        0LL,
        0LL);
      if ( P != v58 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      goto LABEL_51;
    }
    RtlCopyFromUser(Pool2, (volatile void *)a2->WrittenPrimaries, 4LL * v20);
    WrittenPrimaries = P;
    goto LABEL_54;
  }
LABEL_15:
  if ( !a2->PrivateDriverDataSize )
  {
    goto LABEL_20;
  }
  v49 = *(_LOOKASIDE_LIST_EX **)(*((_QWORD *)this + 2) + 488LL);
  v22 = ExAllocateFromLookasideListEx(v49);
  v23 = v22;
  if ( !v22 )
  {
    if ( P != v58 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
LABEL_51:
    P = 0LL;
    v59 = 0;
    CVidSchSubmitData::~CVidSchSubmitData((CVidSchSubmitData *)&Entry);
    return 3221225495LL;
  }
  *((_QWORD *)v10 + 2) = v22;
  v24 = a2->PrivateDriverDataSize;
  *(_QWORD *)v23 = v49;
  v23[2] = v24;
  v23[3] = 1;
  pPrivateDriverData = a2->pPrivateDriverData;
  v26 = a2->PrivateDriverDataSize;
  v27 = (volatile void *)(*((_QWORD *)v10 + 2) + 16LL);
  if ( a3 )
  {
    RtlCopyFromUser(v27, pPrivateDriverData, v26);
  }
  else
  {
    memmove((void *)v27, pPrivateDriverData, v26);
  }
LABEL_20:
  if ( (v6 & 0x80u) != 0 )
  {
    LODWORD(v31) = CheckNoKmdAccessPrivateData(
                     a2->PrivateDriverDataSize,
                     (_DWORD *)(*((_QWORD *)v10 + 2) + 16LL),
                     0xFF000002);
    if ( (int)v31 >= 0 )
    {
      goto LABEL_24;
    }
  }
  else
  {
    v28 = a2->PrivateDriverDataSize;
    if ( !v28 )
    {
      goto LABEL_24;
    }
    v53 = *(ADAPTER_RENDER **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL);
    if ( !*(_QWORD *)(*((_QWORD *)v53 + 2) + 1360LL) )
    {
      goto LABEL_24;
    }
    *(&v56.ContextCount + 1) = 0;
    memset(&v56.Context[1], 0, 0x1F8uLL);
    v56.Flags.Value = 1;
    v56.Commands = a2->CommandBuffer;
    v56.CommandLength = a2->CommandLength;
    v56.ContextCount = 1;
    v56.Context[0] = (HANDLE)*((_QWORD *)this + 4);
    v56.pPrivateDriverData = (void *)(*((_QWORD *)v10 + 2) + 16LL);
    v56.PrivateDriverDataSize = v28;
    v56.UmdPrivateDataSize = v28;
    v56.HwQueueProgressFenceId = a2->HwQueueProgressFenceId;
    v30 = ADAPTER_RENDER::DdiValidateSubmitCommand(v53, &v56, v29);
    LODWORD(v31) = v30;
    if ( v30 >= 0 )
    {
LABEL_24:
      *((_QWORD *)v10 + 5) = a2->CommandBuffer;
      v10[13] = a2->CommandLength;
      v10[20] = a2->PrivateDriverDataSize;
      *((_QWORD *)v10 + 62) = a2->HwQueueProgressFenceId;
      v10[126] = 1;
      *((_QWORD *)v10 + 65) = *((_QWORD *)this + 8);
      *((_QWORD *)v10 + 64) = *((_QWORD *)this + 9);
      v32 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL);
      v45 = 1;
      LODWORD(v31) = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, void *))(*(_QWORD *)(*(_QWORD *)(v32 + 760) + 8LL)
                                                                               + 816LL))(
                       *(_QWORD *)(v32 + 768),
                       *(_QWORD *)(*((_QWORD *)this + 2) + 16LL),
                       a2->NumPrimaries,
                       v52);
      if ( (int)v31 < 0 )
      {
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 1751;
      }
      else
      {
        v33 = *((_QWORD *)v10 + 2);
        if ( v33 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v33 + 12));
        }
        *((_QWORD *)v10 + 68) = ++*((_QWORD *)this + 11);
        v34 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL)
                                                                                        + 736LL)
                                                                            + 8LL)
                                                                + 456LL))(
                *((_QWORD *)this + 6),
                v10);
        v31 = v34;
        if ( v34 < 0 )
        {
          v39 = (void *)*((_QWORD *)v10 + 2);
          if ( v39 )
          {
            CRefCountedBuffer::RefCountedBufferRelease(v39);
          }
          if ( a2->NumPrimaries )
          {
            v40 = 0;
            do
            {
              v41 = *(struct VIDMM_ALLOC **)&v10[2 * v40 + 52];
              if ( v41 )
              {
                v42 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL);
                VIDMM_EXPORT::VidMmUnreferencePrimaryAllocation(
                  *(VIDMM_EXPORT **)(v42 + 760),
                  *(struct VIDMM_GLOBAL **)(v42 + 768),
                  0,
                  v41,
                  v45,
                  v10 + 84);
              }
              ++v40;
            }
            while ( v40 < a2->NumPrimaries );
            v11 = Entry;
          }
          WdLogSingleEntry2(3LL, (__int64)this, v31);
          WdLogGlobalForLineNumber = 1804;
        }
      }
      goto LABEL_28;
    }
    WdLogSingleEntry1(3LL, v30);
    WdLogGlobalForLineNumber = 1727;
  }
LABEL_28:
  v35 = *((_QWORD *)v10 + 2);
  if ( v35 && _InterlockedExchangeAdd((volatile signed __int32 *)(v35 + 12), 0xFFFFFFFF) == 1 )
  {
    if ( *(_QWORD *)v35 )
    {
      ExFreeToLookasideListEx(*(PLOOKASIDE_LIST_EX *)v35, (PVOID)v35);
    }
    else
    {
      ExFreePoolWithTag((PVOID)v35, 0);
    }
  }
  if ( P != v58 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  P = 0LL;
  v59 = 0;
  if ( v11[356] && (*((_DWORD *)v11 + 84) || *((_DWORD *)v11 + 154)) )
  {
    IsEnabledDeviceUsageNoInline = Feature_Servicing_GraphicsKernelPQRLeak__private_IsEnabledDeviceUsageNoInline();
    v44 = *((unsigned int *)v11 + 84);
    if ( IsEnabledDeviceUsageNoInline )
    {
      WdLogSingleEntry5(0LL, 275LL, 57LL, (__int64)v11, v44, *((unsigned int *)v11 + 154));
      WdLogGlobalForLineNumber = 8569;
    }
    else
    {
      WdLogSingleEntry3(2LL, (__int64)v11, v44, *((unsigned int *)v11 + 154));
      WdLogGlobalForLineNumber = 8577;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"dxgkrnl has detected a present queue reference leak.",
        (__int64)v11,
        *((unsigned int *)v11 + 84),
        *((unsigned int *)v11 + 154),
        0LL,
        0LL);
    }
  }
  ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v9 + 1424), v11);
  return (unsigned int)v31;
}
