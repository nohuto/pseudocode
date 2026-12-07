/*
 * XREFs of DxgkUnlock2Internal
 * Callers:
 *     ?ProcessActiveInstancePairs@DXGTRACKEDWORKLOAD@@QEAAJPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@_KPEA_K@Z
 *     DxgkUnlock2
 * Callees:
 *     ??0DXGALLOCATIONREFERENCE@@QEAA@PEAVDXGALLOCATION@@@Z
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGVMBUSMESSAGE@@QEAA@XZ
 *     ?DxgkThreadObjectCreateDxgThread@@YAPEAVDXGTHREAD@@_N@Z
 *     ?GetDisplayedPrimary@DXGDEVICE@@QEAAPEBVDXGALLOCATION@@I@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?InitializeMessage@DXGVMBUSMESSAGE@@QEAAXPEAUDXG_VMBUS_CHANNEL_BASE@@IPEAI11@Z
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?IsVidPnSourceOwner@ADAPTER_DISPLAY@@QEBAEPEBVDXGDEVICE@@I@Z
 *     ?UnlockParavirtualizedAllocationOnGuest@@YAXPEAVDXGALLOCATION@@E@Z
 *     ?UpdateDodFrontBuffer@DXGDEVICE@@QEAAJPEAVDXGALLOCATION@@@Z
 *     ?VmBusSendSyncMessageStatusReturn@DXG_VMBUS_CHANNEL_BASE@@QEAAJPEAEPEAUDXGKVMB_COMMAND_BASE@@IPEAU_MDL@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkUnlock2Internal(DXGDEVICE *this, struct _KTHREAD **a2, __int64 a3, __int64 a4)
{
  unsigned __int64 *v4; // r15
  unsigned int v5; // edi
  __int64 v10; // rcx
  __int64 v11; // r8
  int v12; // r9d
  unsigned int v13; // eax
  __int64 v14; // r8
  unsigned int v15; // ecx
  int v16; // ecx
  _EX_RUNDOWN_REF *v17; // rdx
  struct DXGALLOCATION *v18; // rbx
  DXGDEVICE *v19; // r9
  int v20; // eax
  int v21; // edi
  int *DxgThread; // rax
  __int64 v24; // rcx
  __int64 v25; // r8
  int v26; // r9d
  unsigned int v27; // eax
  __int64 v28; // r8
  unsigned int v29; // ecx
  int v30; // ecx
  _EX_RUNDOWN_REF *v31; // rdx
  struct DXGALLOCATION *v32; // r15
  __int64 v33; // rdi
  unsigned int v34; // edi
  __int64 v35; // r15
  unsigned int v36; // edi
  struct DXGKVMB_COMMAND_BASE *v37; // rcx
  int v38; // eax
  int v39; // eax
  __int64 v40; // [rsp+20h] [rbp-E0h]
  struct DXGALLOCATION *v41; // [rsp+50h] [rbp-B0h] BYREF
  struct DXGALLOCATION *v42; // [rsp+58h] [rbp-A8h] BYREF
  struct DXGKVMB_COMMAND_BASE *v43[2]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v44; // [rsp+70h] [rbp-90h]

  v4 = (unsigned __int64 *)(a3 + 248);
  v5 = *(_DWORD *)(a4 + 4);
  if ( *((_BYTE *)a2 + 209) )
  {
    KeEnterCriticalRegion();
    if ( !ExTryAcquirePushLockSharedEx(v4, 0) )
    {
      if ( bTracingEnabled )
      {
        v26 = *(_DWORD *)(a3 + 272);
        if ( v26 != -1 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v24, (const EVENT_DESCRIPTOR *)"g", v25, v26);
        }
      }
      ExAcquirePushLockSharedEx(v4, 0);
    }
    _InterlockedIncrement((volatile signed __int32 *)(a3 + 264));
    v27 = (v5 >> 6) & 0xFFFFFF;
    if ( v27 < *(_DWORD *)(a3 + 296) )
    {
      v28 = *(_QWORD *)(a3 + 280);
      v29 = *(_DWORD *)(v28 + 16LL * v27 + 8);
      if ( v5 >> 30 == ((v29 >> 5) & 3) && (v29 & 0x2000) == 0 )
      {
        v30 = v29 & 0x1F;
        if ( v30 )
        {
          if ( v30 == 5 )
          {
            v31 = *(_EX_RUNDOWN_REF **)(v28 + 16LL * v27);
            goto LABEL_40;
          }
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 318;
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
        }
      }
    }
    v31 = 0LL;
LABEL_40:
    DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v42, v31);
    _InterlockedDecrement((volatile signed __int32 *)(a3 + 264));
    ExReleasePushLockSharedEx(v4, 0);
    KeLeaveCriticalRegion();
    v32 = v42;
    if ( v42 )
    {
      if ( *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v42 + 1) + 16LL) + 16LL) != *(_QWORD *)(*((_QWORD *)this + 2) + 16LL) )
      {
        WdLogSingleEntry3(2LL, (__int64)this, (__int64)v42, -1073741811LL);
        WdLogGlobalForLineNumber = 11488;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Device 0x%p does not match allocation 0x%p owner, returning 0x%I64x",
          (__int64)this,
          (__int64)v42,
          -1073741811LL,
          0LL,
          0LL);
        DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v42);
        return 3221225485LL;
      }
      if ( *((_DWORD *)v42 + 24)
        && _InterlockedExchangeAdd((volatile signed __int32 *)v42 + 24, 0xFFFFFFFF) == 1
        && (*((_BYTE *)v32 + 128) & 3) == 0 )
      {
        _InterlockedDecrement(&g_VgpuNumAllocationsUnderCpuAccess);
        if ( !*((_BYTE *)a2 + 4856) )
        {
          UnlockParavirtualizedAllocationOnGuest(v42, 1LL);
        }
        *(_OWORD *)v43 = 0LL;
        v44 = 0;
        DXGVMBUSMESSAGE::InitializeMessage(
          (DXGVMBUSMESSAGE *)v43,
          (struct DXG_VMBUS_CHANNEL_BASE *)(a2 + 597),
          0x28u,
          0LL,
          0LL,
          0LL);
        v37 = v43[0];
        if ( !v43[0] )
        {
          DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)v43);
          DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v42);
          return 3221225495LL;
        }
        v38 = *(_DWORD *)(a3 + 488);
        *((_BYTE *)v43[0] + 12) = 0;
        *((_DWORD *)v37 + 3) &= 0x1FFu;
        *(_QWORD *)v37 = 0LL;
        *((_DWORD *)v37 + 2) = v38;
        *((_QWORD *)v37 + 2) = 24LL;
        *((_BYTE *)v37 + 32) = 0;
        *((_DWORD *)v37 + 7) = *((_DWORD *)v32 + 5);
        *((_DWORD *)v37 + 6) = *((_DWORD *)this + 118);
        v39 = DXG_VMBUS_CHANNEL_BASE::VmBusSendSyncMessageStatusReturn(a2 + 597, (unsigned __int8 *)v43[1], v43[0], v44);
        v33 = v39;
        if ( v39 < 0 )
        {
          WdLogSingleEntry1(2LL, v39);
          WdLogGlobalForLineNumber = 11532;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"VmBusSendUnlock2 failed: 0x%I64x",
            v33,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)v43);
      }
      else
      {
        LODWORD(v33) = 0;
      }
    }
    else
    {
      WdLogSingleEntry1(2LL, *(unsigned int *)(a4 + 4));
      v40 = *(unsigned int *)(a4 + 4);
      WdLogGlobalForLineNumber = 11480;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid allocation handle: 0x%I64x",
        v40,
        0LL,
        0LL,
        0LL,
        0LL);
      LODWORD(v33) = -1073741811;
    }
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v42);
    return (unsigned int)v33;
  }
  KeEnterCriticalRegion();
  if ( !ExTryAcquirePushLockSharedEx(v4, 0) )
  {
    if ( bTracingEnabled )
    {
      v12 = *(_DWORD *)(a3 + 272);
      if ( v12 != -1 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v10, (const EVENT_DESCRIPTOR *)"g", v11, v12);
      }
    }
    ExAcquirePushLockSharedEx(v4, 0);
  }
  _InterlockedIncrement((volatile signed __int32 *)(a3 + 264));
  v13 = (v5 >> 6) & 0xFFFFFF;
  if ( v13 < *(_DWORD *)(a3 + 296) )
  {
    v14 = *(_QWORD *)(a3 + 280);
    v15 = *(_DWORD *)(v14 + 16LL * v13 + 8);
    if ( v5 >> 30 == ((v15 >> 5) & 3) && (v15 & 0x2000) == 0 )
    {
      v16 = v15 & 0x1F;
      if ( v16 )
      {
        if ( v16 == 5 )
        {
          v17 = *(_EX_RUNDOWN_REF **)(v14 + 16LL * v13);
          goto LABEL_14;
        }
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 318;
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
      }
    }
  }
  v17 = 0LL;
LABEL_14:
  DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v41, v17);
  _InterlockedDecrement((volatile signed __int32 *)(a3 + 264));
  ExReleasePushLockSharedEx(v4, 0);
  KeLeaveCriticalRegion();
  v18 = v41;
  if ( !v41 )
  {
    WdLogSingleEntry1(3LL, *(unsigned int *)(a4 + 4));
    WdLogGlobalForLineNumber = 1083;
    goto LABEL_45;
  }
  if ( *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v41 + 1) + 16LL) + 16LL) != *(_QWORD *)(*((_QWORD *)this + 2) + 16LL) )
  {
    WdLogSingleEntry3(3LL, (__int64)this, (__int64)v41, -1073741811LL);
    WdLogGlobalForLineNumber = 1092;
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v41);
    return 3221225485LL;
  }
  if ( !*((_QWORD *)v41 + 3) )
  {
    WdLogSingleEntry2(3LL, *(unsigned int *)(a4 + 4), (__int64)v41);
    WdLogGlobalForLineNumber = 1101;
LABEL_45:
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v41);
    return -1073741811LL;
  }
  v19 = (DXGDEVICE *)*((_QWORD *)v41 + 1);
  if ( v19 != this )
  {
    v21 = -1073741811;
    WdLogSingleEntry4(3LL, (__int64)v41, (__int64)this, (__int64)v19, -1073741811LL);
    WdLogGlobalForLineNumber = 1165;
LABEL_76:
    WdLogSingleEntry2(2LL, (__int64)v41, v21);
    WdLogGlobalForLineNumber = 1111;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to unlock allocation 0x%p, returning 0x%x",
      (__int64)v41,
      v21,
      0LL,
      0LL,
      0LL);
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v41);
    return (unsigned int)v21;
  }
  if ( !*((_DWORD *)this + 116) )
  {
    v34 = *(_DWORD *)(*((_QWORD *)v41 + 6) + 4LL);
    if ( (v34 & 4) != 0 )
    {
      v35 = *((_QWORD *)this + 237);
      if ( v35 )
      {
        if ( !DXGADAPTER::IsCoreResourceSharedOwner(*((DXGADAPTER **)this + 237)) )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 1182;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"pDisplayAdapter->IsCoreResourceSharedOwner()",
            1182LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        if ( *((_DWORD *)this + 152) == 1 )
        {
          v36 = (v34 >> 6) & 0xF;
          if ( ADAPTER_DISPLAY::IsVidPnSourceOwner(*(ADAPTER_DISPLAY **)(v35 + 3232), this, v36)
            && DXGDEVICE::GetDisplayedPrimary((struct _KTHREAD **)this, v36) == v18 )
          {
            DXGDEVICE::UpdateDodFrontBuffer((ADAPTER_RENDER **)this, v18);
          }
        }
      }
    }
  }
  v20 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 760LL) + 8LL) + 776LL))(
          *(_QWORD *)(*((_QWORD *)this + 2) + 768LL),
          *((_QWORD *)v18 + 3));
  v21 = v20;
  if ( v20 < 0 )
  {
    WdLogSingleEntry3(3LL, (__int64)this, (__int64)v18, v20);
    WdLogGlobalForLineNumber = 1201;
    goto LABEL_76;
  }
  if ( v41 )
  {
    ExReleaseRundownProtection((PEX_RUNDOWN_REF)v41 + 11);
  }
  if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 344) )
  {
    v42 = 0LL;
    if ( (int)PsTlsGetValue(g_DxgkThreadTlsId, (__int64)&v42) >= 0 )
    {
      DxgThread = (int *)v42;
      if ( v42
        || (DxgThread = (int *)DxgkThreadObjectCreateDxgThread(1), (v42 = (struct DXGALLOCATION *)DxgThread) != 0LL) )
      {
        if ( DxgThread[12] )
        {
          WdLogSingleEntry5(0LL, 275LL, 38LL, DxgThread[12], 0LL, 0LL);
          WdLogGlobalForLineNumber = 73;
        }
      }
    }
  }
  return 0LL;
}
