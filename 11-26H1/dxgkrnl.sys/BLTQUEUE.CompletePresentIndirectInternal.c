/*
 * XREFs of ?CompletePresentIndirectInternal@BLTQUEUE@@AEAAJPEAVBLTENTRY@@PEAT_LARGE_INTEGER@@H@Z
 * Callers:
 *     ?IndirectBlt@BLTENTRY@@QEAAJXZ
 *     ?PreparePresentIndirect@BLTQUEUE@@QEAAJPEAVDXGCONTEXT@@PEBU_D3DKMT_PRESENT@@PEBU_DXGKARG_PRESENT@@PEAVCOREDEVICEACCESS@@PEAVBLTENTRY@@@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCK@@QEAA@QEAVDXGPUSHLOCK@@_N@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGAUTOSPINLOCK@@QEAA@XZ
 *     ?Acquire@DXGAUTOSPINLOCK@@QEAAXXZ
 *     ?AcquireShared@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?QueueWork@DXGWORKQUEUE@@QEAAJP6AXPEAX@Z0@Z
 *     ?ReleaseShared@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?SwapChainGetSetMetaDataInternal@@YAJPEAVDXGSWAPCHAIN@@PEAU_D3DKMT_GETSETSWAPCHAINMETADATA@@ID@Z
 *     ?SwapChainIsNonSequential@@YA_NPEAVDXGSWAPCHAIN@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     Feature_SafeDodBltQueueAccesses__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0xqdiiiiid_EtwWriteTransfer
 *     memset
 */

__int64 __fastcall BLTQUEUE::CompletePresentIndirectInternal(
        BLTQUEUE *this,
        struct BLTENTRY *a2,
        union _LARGE_INTEGER *a3)
{
  struct DXGSWAPCHAIN **v3; // r9
  struct DXGSWAPCHAIN *v7; // rbx
  int SetMetaDataInternal; // eax
  int v9; // esi
  unsigned int v10; // r9d
  __int64 v11; // rax
  __int64 v12; // r10
  LONGLONG QuadPart; // rax
  LONGLONG v14; // rbx
  __int64 v15; // rdx
  struct DXGSWAPCHAIN **v16; // rcx
  struct DXGSWAPCHAIN *v17; // rcx
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rcx
  struct DXGPROCESS *Current; // rax
  int v22; // eax
  __int64 v23; // rdi
  LONGLONG v25; // [rsp+60h] [rbp-A0h] BYREF
  _D3DKMT_GETSETSWAPCHAINMETADATA v26; // [rsp+68h] [rbp-98h] BYREF
  char v27; // [rsp+90h] [rbp-70h]
  _BYTE v28[24]; // [rsp+98h] [rbp-68h] BYREF
  _DWORD v29[24]; // [rsp+B0h] [rbp-50h] BYREF

  v3 = (struct DXGSWAPCHAIN **)*((_QWORD *)this + 354);
  if ( !v3 || (v7 = *v3, SwapChainIsNonSequential(*v3)) )
  {
    LODWORD(v23) = 0;
    if ( !v3 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 1781;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Present to Indirect display does not have a shared swapchain to present to",
        1781LL,
        0LL,
        0LL,
        0LL,
        0LL);
      LODWORD(v23) = -1073741823;
    }
  }
  else
  {
    v25 = 0LL;
    memset(v29, 0, 0x54uLL);
    v26.hNtSwapChain = 0LL;
    v26.pBuffer = v29;
    *(_QWORD *)&v26.DataCopied = 0LL;
    *(_QWORD *)&v26.bProducer = 1LL;
    v26.bSetMetaData = 0;
    v26.BufferSize = 84;
    SetMetaDataInternal = SwapChainGetSetMetaDataInternal(v7, &v26, 0, 0);
    v9 = 0;
    if ( SetMetaDataInternal != -2147483643 )
    {
      v9 = SetMetaDataInternal;
    }
    DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v28, (struct _KTHREAD **)this + 53, 0);
    DXGAUTOPUSHLOCK::AcquireShared((DXGAUTOPUSHLOCK *)v28);
    v27 = 0;
    *(_QWORD *)&v26.bSetMetaData = (char *)this + 456;
    if ( (unsigned int)Feature_SafeDodBltQueueAccesses__private_IsEnabledDeviceUsageNoInline() )
    {
      DXGAUTOSPINLOCK::Acquire((DXGAUTOSPINLOCK *)&v26);
    }
    v10 = v29[2];
    if ( v9 >= 0 && (v29[0] & 2) != 0 && (v11 = *((_QWORD *)this + 59), v29[2] > v11) )
    {
      v12 = 0LL;
      QuadPart = *((_QWORD *)this + 62) * (v29[2] - v11) + *((_QWORD *)this + 60);
      v14 = QuadPart;
    }
    else
    {
      v14 = 0LL;
      if ( v9 >= 0 && (v29[0] & 2) != 0 )
      {
        v14 = *((_QWORD *)this + 60) + *((_QWORD *)this + 62) * (v29[2] - *((_QWORD *)this + 59));
      }
      if ( a3 )
      {
        QuadPart = a3->QuadPart;
        v12 = 1LL;
      }
      else
      {
        QuadPart = KeQueryPerformanceCounter(0LL).QuadPart;
        v10 = v29[2];
        v12 = 2LL;
      }
    }
    v25 = QuadPart;
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      v15 = 0LL;
      if ( v9 >= 0 )
      {
        v15 = v10;
      }
      McTemplateK0xqdiiiiid_EtwWriteTransfer(
        v14 - *((_QWORD *)a2 + 67),
        v15,
        *((_QWORD *)a2 + 67),
        *((_QWORD *)this + 31),
        *((_DWORD *)this + 65),
        v29[3],
        QuadPart,
        v14,
        *((_QWORD *)a2 + 67),
        v14 - *((_QWORD *)a2 + 67),
        v12,
        v15,
        v25);
    }
    DXGAUTOSPINLOCK::~DXGAUTOSPINLOCK((DXGAUTOSPINLOCK *)&v26);
    DXGAUTOPUSHLOCK::ReleaseShared((DXGAUTOPUSHLOCK *)v28);
    *((_DWORD *)a2 + 17) = v29[2];
    v16 = (struct DXGSWAPCHAIN **)*((_QWORD *)this + 354);
    v26.hNtSwapChain = 0LL;
    *(_QWORD *)&v26.bProducer = 1LL;
    *(_QWORD *)&v26.DataCopied = 0LL;
    v17 = *v16;
    v26.bSetMetaData = 1;
    v26.pBuffer = &v25;
    v26.BufferSize = 8;
    v18 = SwapChainGetSetMetaDataInternal(v17, &v26, 0x18u, 0);
    if ( v18 < 0 )
    {
      WdLogSingleEntry1(3LL, v18);
      WdLogGlobalForLineNumber = 1743;
    }
    ObfReferenceObject(*((PVOID *)this + 354));
    Current = DXGPROCESS::GetCurrent(v20, v19);
    v22 = DXGWORKQUEUE::QueueWork(
            (PLIST_ENTRY)(*((_QWORD *)Current + 8) + 104LL),
            (_LIST_ENTRY *)lambda_3f789a428bb90049d8ef0e467759f661_::_lambda_invoker_cdecl_,
            *((_LIST_ENTRY **)this + 354));
    v23 = v22;
    if ( v22 < 0 )
    {
      WdLogSingleEntry1(2LL, v22);
      WdLogGlobalForLineNumber = 1776;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Indirect display present failed to queue the buffer release: 0x%I64x",
        v23,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v28);
  }
  return (unsigned int)v23;
}
