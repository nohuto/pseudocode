/*
 * XREFs of ?SubmitCommand@DXGCONTEXT@@QEAAJPEAU_D3DKMT_SUBMITCOMMAND@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAPEAV1@PEAPEAUVIDMM_MULTI_ALLOC@@IE@Z
 * Callers:
 *     ?DxgkSubmitCommandInternal@@YAJPEBU_D3DKMT_SUBMITCOMMAND@@PEAVDXGPROCESS@@@Z
 * Callees:
 *     ??1CVidSchSubmitData@@QEAA@XZ
 *     ?DdiValidateSubmitCommand@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_VALIDATESUBMITCOMMAND@@@Z
 *     ?RefCountedBufferRelease@CRefCountedBuffer@@QEAAXXZ
 *     ?SubmitPresentHistoryToken@@YAJPEBU_D3DKMT_PRESENTHISTORYTOKEN@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCWin32kLocks@@HPEAT_LARGE_INTEGER@@PEAUDXGK_PRESENT_PARAMS@@PEAUVIDSCH_SUBMIT_DATA_BASE@@PEAVDXGCONTEXT@@PEAU_PRESENT_REDIRECTED_PARAMS@@PEBD@Z
 *     ?VidMmUnreferencePrimaryAllocation@VIDMM_EXPORT@@QEAAXPEAVVIDMM_GLOBAL@@KPEAUVIDMM_ALLOC@@_NPEAI@Z
 *     ?VidSchFlushPendingCommand@VIDSCH_EXPORT@@QEAAJPEAU_VIDSCH_CONTEXT@@H@Z
 *     ?WaitForQueuedPresentLimit@DXGCONTEXT@@QEAAJIEPEAVCOREDEVICEACCESS@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     Feature_Servicing_GraphicsKernelPQRLeak__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0p_EtwWriteTransfer
 *     McTemplateK0ppxppttqddddddddq_EtwWriteTransfer
 *     memmove
 *     memset
 *     RtlCopyFromUser
 */

__int64 __fastcall DXGCONTEXT::SubmitCommand(
        PLOOKASIDE_LIST_EX *this,
        struct _D3DKMT_SUBMITCOMMAND *a2,
        struct COREDEVICEACCESS *a3,
        struct DXGADAPTERSTOPRESETLOCKSHARED *a4,
        struct DXGCONTEXT **a5,
        struct VIDMM_MULTI_ALLOC **a6,
        unsigned int a7,
        unsigned __int8 a8)
{
  __int64 Flags; // rdx
  int v11; // r14d
  __int64 v12; // rax
  __int64 PrivateDriverDataSize; // rcx
  signed int BroadcastContextCount; // r13d
  __int64 v15; // rbx
  _QWORD *v16; // rsi
  __int64 v17; // rcx
  int v18; // edx
  unsigned int v19; // eax
  __int64 v20; // rax
  _QWORD *v21; // rbx
  __int64 v22; // rdx
  __int64 v23; // r8
  bool v24; // al
  int v25; // ecx
  _DWORD *v26; // rax
  int v27; // ecx
  int v28; // r14d
  ADAPTER_RENDER *v29; // r13
  int v30; // r12d
  signed int i; // r14d
  __int64 v32; // rax
  __int64 v33; // rcx
  __int64 v35; // r8
  unsigned int v36; // ecx
  int v37; // eax
  UINT v38; // eax
  __int64 v39; // r14
  const wchar_t *v40; // r9
  int v41; // eax
  unsigned int v42; // ebx
  unsigned int v43; // r14d
  int v44; // eax
  int v45; // eax
  _DWORD *v46; // rax
  __int64 v47; // rax
  void *v48; // rcx
  int j; // r13d
  int v50; // eax
  __int64 v51; // r13
  struct VIDMM_ALLOC *v52; // r9
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v54; // r8
  bool v55; // [rsp+20h] [rbp-558h]
  int v56; // [rsp+A0h] [rbp-4D8h]
  __int64 v57; // [rsp+A8h] [rbp-4D0h]
  __int64 v58; // [rsp+B0h] [rbp-4C8h]
  PVOID Entry[4]; // [rsp+C0h] [rbp-4B8h] BYREF
  struct DXGADAPTERSTOPRESETLOCKSHARED *v60; // [rsp+E0h] [rbp-498h]
  struct COREDEVICEACCESS *v61; // [rsp+E8h] [rbp-490h]
  struct _D3DKMT_PRESENTHISTORYTOKEN v62; // [rsp+F0h] [rbp-488h] BYREF

  v60 = a4;
  v61 = a3;
  Entry[2] = this;
  Flags = (unsigned int)a2->Flags;
  v11 = (Flags & 1 | 0x1000) << 15;
  LODWORD(v57) = v11;
  HIDWORD(v57) = 32 * (Flags & 4);
  v12 = *((unsigned int *)this + 52);
  PrivateDriverDataSize = a2->PrivateDriverDataSize;
  if ( (unsigned int)PrivateDriverDataSize > (unsigned int)v12 )
  {
    WdLogSingleEntry2(3LL, a2->PrivateDriverDataSize, v12);
    WdLogGlobalForLineNumber = 2133;
    return 3221225485LL;
  }
  BroadcastContextCount = a2->BroadcastContextCount;
  v56 = BroadcastContextCount;
  if ( (Flags & 2) != 0 )
  {
    v11 |= 0xA0u;
    LODWORD(v57) = v11;
    v41 = DXGCONTEXT::WaitForQueuedPresentLimit((DXGCONTEXT *)this, 0, 1, a3);
    v42 = v41;
    if ( v41 < 0 )
    {
      WdLogSingleEntry2(4LL, (__int64)this, v41);
      WdLogGlobalForLineNumber = 2152;
      return v42;
    }
  }
  if ( bTracingEnabled )
  {
    if ( (*(_DWORD *)&a2->Flags & 2) != 0 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x20) != 0 )
      {
        McTemplateK0ppxppttqddddddddq_EtwWriteTransfer(PrivateDriverDataSize, Flags, (__int64)a3, 0LL, 0LL);
      }
    }
    else if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      McTemplateK0p_EtwWriteTransfer((REGHANDLE *)&DxgkControlGuid_Context, &EventRender, (__int64)a3, 0LL);
    }
  }
  v15 = *(_QWORD *)&this[2]->L.Depth;
  v58 = v15;
  Entry[1] = (PVOID)v15;
  v16 = ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v15 + 1424));
  Entry[0] = v16;
  if ( !v16 )
  {
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 2195;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate VidSchSubmitData",
      2195LL,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_65;
  }
  v17 = *(_QWORD *)(v15 + 16);
  if ( *(int *)(v17 + 2848) < 0x2000 )
  {
    v18 = 1;
  }
  else
  {
    v18 = *(_DWORD *)(v17 + 296);
  }
  if ( *(int *)(v17 + 2848) >= 0x2000 || *(_BYTE *)(v17 + 3148) )
  {
    v19 = 8 * (v18 + *(_DWORD *)(v17 + 3056) * (v18 + 8 * v18 + 28)) + 624;
  }
  else
  {
    v19 = 1304;
  }
  memset(v16, 0, v19);
  v20 = *(_QWORD *)(v15 + 16);
  v21 = v16;
  Entry[3] = v16;
  if ( *(int *)(v20 + 2848) < 0x2000 )
  {
    v22 = 1LL;
  }
  else
  {
    v22 = *(unsigned int *)(v20 + 296);
  }
  v23 = *(unsigned int *)(v20 + 3056);
  v24 = *(int *)(v20 + 2848) >= 0x2000 || *(_BYTE *)(v20 + 3148);
  *((_BYTE *)v16 + 356) = v24;
  if ( v24 )
  {
    *((_DWORD *)v16 + 151) = v23;
    *((_DWORD *)v16 + 152) = v22;
    v25 = v23 * (72 * v22 + 224);
    *((_DWORD *)v16 + 153) = v25 + 24;
    *((_DWORD *)v16 + 138) = v25 + 624;
    *((_DWORD *)v16 + 139) = v25 + 8 * (v22 + 78);
  }
  *v16 = v57;
  if ( (v11 & 0x20) != 0 )
  {
    v43 = v11 & 0xFFFFFBFF;
    v44 = 2048;
    if ( BroadcastContextCount > 1 )
    {
      v44 = 3072;
    }
    *(_DWORD *)v16 = v44 | v43;
    v22 = (__int64)this[2];
    if ( *(_QWORD *)(v22 + 1896) != *(_QWORD *)(*(_QWORD *)(v22 + 16) + 16LL) )
    {
      *((_DWORD *)v16 + 29) = 0;
    }
  }
  if ( *((_DWORD *)this + 52) )
  {
    if ( !a2->PrivateDriverDataSize )
    {
      v46 = *(_DWORD **)(*(_QWORD *)&this[2]->L.Depth + 16LL);
      if ( v46[598] < 0x8000u && (v46[105] == 4318 || (v46[111] & 0x10) != 0) )
      {
        WdLogSingleEntry0(3LL, v22, v23);
        WdLogGlobalForLineNumber = 2229;
        CVidSchSubmitData::~CVidSchSubmitData((CVidSchSubmitData *)Entry);
        return 3221225485LL;
      }
    }
    v26 = ExAllocateFromLookasideListEx(this[61]);
    if ( v26 )
    {
      v16[2] = v26;
      v27 = *((_DWORD *)this + 52);
      *(_QWORD *)v26 = this[61];
      v26[2] = v27;
      v26[3] = 1;
      if ( a8 )
      {
        RtlCopyFromUser((volatile void *)(v16[2] + 16LL), a2->pPrivateDriverData, a2->PrivateDriverDataSize);
      }
      else
      {
        memmove((void *)(v16[2] + 16LL), a2->pPrivateDriverData, a2->PrivateDriverDataSize);
      }
      goto LABEL_24;
    }
LABEL_65:
    CVidSchSubmitData::~CVidSchSubmitData((CVidSchSubmitData *)Entry);
    return 3221225495LL;
  }
LABEL_24:
  v16[5] = a2->Commands;
  *((_DWORD *)v16 + 13) = a2->CommandLength;
  *((_DWORD *)v16 + 19) = *((_DWORD *)this + 52);
  *((_DWORD *)v16 + 20) = a2->PrivateDriverDataSize;
  if ( (*(_DWORD *)&a2->Flags & 4) == 0 )
  {
    v28 = *((_DWORD *)this + 52);
    if ( v28 )
    {
      v29 = *(ADAPTER_RENDER **)&this[2]->L.Depth;
      if ( *(_QWORD *)(*((_QWORD *)v29 + 2) + 1360LL) )
      {
        HIDWORD(v62.CompositionBindingId) = 0;
        memset((char *)&v62.Token.Gdi.hLogicalSurface + 4, 0, 0x21CuLL);
        *(_QWORD *)&v62.Model = a2->Commands;
        LODWORD(v62.CompositionBindingId) = a2->CommandLength;
        LODWORD(v62.Token.Flip.FenceValue) = v56;
        v36 = 0;
        if ( v56 > 0 )
        {
          do
          {
            v35 = v36;
            *(&v62.Token.Flip.hLogicalSurface + v36) = *((_QWORD *)a5[v36] + 23);
            ++v36;
          }
          while ( (int)v36 < v56 );
          v16 = Entry[0];
        }
        *((_QWORD *)&v62.Token.SurfaceComplete + 65) = v21[2] + 16LL;
        *((_DWORD *)&v62.Token.SurfaceComplete + 132) = v28;
        *((_DWORD *)&v62.Token.SurfaceComplete + 133) = a2->PrivateDriverDataSize;
        v37 = ADAPTER_RENDER::DdiValidateSubmitCommand(v29, (struct _DXGKARG_VALIDATESUBMITCOMMAND *)&v62, v35);
        v30 = v37;
        if ( v37 < 0 )
        {
          WdLogSingleEntry1(3LL, v37);
          WdLogGlobalForLineNumber = 2300;
          goto LABEL_38;
        }
      }
      BroadcastContextCount = v56;
    }
LABEL_28:
    v55 = BroadcastContextCount;
    v30 = (*(__int64 (__fastcall **)(_QWORD, PLOOKASIDE_LIST_EX, _QWORD, D3DKMT_HANDLE *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)&this[2]->L.Depth + 760LL) + 8LL)
                                                                                         + 816LL))(
            *(_QWORD *)(*(_QWORD *)&this[2]->L.Depth + 768LL),
            this[2],
            a2->NumPrimaries,
            a2->WrittenPrimaries);
    if ( v30 < 0 )
    {
      WdLogSingleEntry0(3LL);
      WdLogGlobalForLineNumber = 2315;
    }
    else
    {
      v21[43] = a6;
      *((_DWORD *)v21 + 88) = a7;
      for ( i = 0; i < BroadcastContextCount; ++i )
      {
        v32 = v21[2];
        if ( v32 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v32 + 12));
        }
        if ( *((struct _KTHREAD **)a5[i] + 56) != KeGetCurrentThread() )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 2339;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"pBroadcastContext[i]->GetContextLock()->IsExclusiveOwner()",
            2339LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        v30 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)&this[2]->L.Depth + 736LL)
                                                                      + 8LL)
                                                          + 448LL))(
                *((_QWORD *)a5[i] + 32),
                v21);
        if ( v30 < 0 )
        {
          v48 = (void *)v21[2];
          if ( v48 )
          {
            CRefCountedBuffer::RefCountedBufferRelease(v48);
          }
          for ( j = i; j >= 0; --j )
          {
            VIDSCH_EXPORT::VidSchFlushPendingCommand(
              *(VIDSCH_EXPORT **)(*(_QWORD *)&this[2]->L.Depth + 736LL),
              *((struct _VIDSCH_CONTEXT **)a5[j] + 32));
          }
          v50 = v56;
          do
          {
            v51 = 0LL;
            if ( a2->NumPrimaries )
            {
              do
              {
                v52 = (struct VIDMM_ALLOC *)v21[v51 + 26];
                if ( v52 )
                {
                  VIDMM_EXPORT::VidMmUnreferencePrimaryAllocation(
                    *(VIDMM_EXPORT **)(*(_QWORD *)&this[2]->L.Depth + 760LL),
                    *(struct VIDMM_GLOBAL **)(*(_QWORD *)(*((_QWORD *)a5[i] + 2) + 16LL) + 768LL),
                    0,
                    v52,
                    v55,
                    (unsigned int *)v21 + 84);
                }
                v51 = (unsigned int)(v51 + 1);
              }
              while ( (unsigned int)v51 < a2->NumPrimaries );
              v50 = v56;
            }
            ++i;
          }
          while ( i < v50 );
          WdLogSingleEntry2(3LL, (__int64)this, v30);
          WdLogGlobalForLineNumber = 2393;
          v16 = Entry[0];
          goto LABEL_38;
        }
        *(_DWORD *)v21 &= ~0x800u;
      }
      if ( (*(_DWORD *)&a2->Flags & 2) != 0 )
      {
        memset(&v62, 0, sizeof(v62));
        v62.Model = D3DKMT_PM_REDIRECTED_VISTABLT;
        v62.Token.Flip.FenceValue = a2->PresentHistoryToken;
        v45 = SubmitPresentHistoryToken(
                &v62,
                (DXGADAPTER **)v61,
                v60,
                0LL,
                0,
                0LL,
                0LL,
                0LL,
                (struct DXGCONTEXT *)this,
                0LL,
                0LL);
        v30 = v45;
        if ( (int)(v45 + 0x80000000) >= 0 && v45 != -1073741130 )
        {
          WdLogSingleEntry2(3LL, (__int64)this, v45);
          WdLogGlobalForLineNumber = 2432;
          v30 = 0;
        }
      }
    }
    goto LABEL_38;
  }
  v38 = a2->PrivateDriverDataSize;
  if ( !v38 )
  {
    goto LABEL_28;
  }
  if ( v38 >= 0x108 )
  {
    v47 = v16[2];
    v39 = 4278190082LL;
    if ( *(_DWORD *)(v47 + 16) == -16777214 && *(_DWORD *)(v47 + 276) == -16777213 )
    {
      goto LABEL_28;
    }
    WdLogSingleEntry1(2LL, 4278190082LL);
    WdLogGlobalForLineNumber = 396;
    v40 = L"Invalid private driver data tag for NoKmdAccess: %I64d";
  }
  else
  {
    v39 = v38;
    WdLogSingleEntry1(2LL, v38);
    WdLogGlobalForLineNumber = 390;
    v40 = L"Invalid private driver data size for NoKmdAccess: %I64d";
  }
  DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v40, v39, 0LL, 0LL, 0LL, 0LL);
  v30 = -1073741811;
LABEL_38:
  v33 = v21[2];
  if ( v33 && _InterlockedExchangeAdd((volatile signed __int32 *)(v33 + 12), 0xFFFFFFFF) == 1 )
  {
    if ( *(_QWORD *)v33 )
    {
      ExFreeToLookasideListEx(*(PLOOKASIDE_LIST_EX *)v33, (PVOID)v33);
    }
    else
    {
      ExFreePoolWithTag((PVOID)v33, 0);
    }
  }
  if ( v16 )
  {
    if ( *((_BYTE *)v16 + 356) && (*((_DWORD *)v16 + 84) || *((_DWORD *)v16 + 154)) )
    {
      IsEnabledDeviceUsageNoInline = Feature_Servicing_GraphicsKernelPQRLeak__private_IsEnabledDeviceUsageNoInline();
      v54 = *((unsigned int *)v16 + 84);
      if ( IsEnabledDeviceUsageNoInline )
      {
        WdLogSingleEntry5(0LL, 275LL, 57LL, (__int64)v16, v54, *((unsigned int *)v16 + 154));
        WdLogGlobalForLineNumber = 8569;
      }
      else
      {
        WdLogSingleEntry3(2LL, (__int64)v16, v54, *((unsigned int *)v16 + 154));
        WdLogGlobalForLineNumber = 8577;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"dxgkrnl has detected a present queue reference leak.",
          (__int64)v16,
          *((unsigned int *)v16 + 84),
          *((unsigned int *)v16 + 154),
          0LL,
          0LL);
      }
    }
    ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v58 + 1424), v16);
  }
  return (unsigned int)v30;
}
