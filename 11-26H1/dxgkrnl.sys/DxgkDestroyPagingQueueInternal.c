/*
 * XREFs of ?DxgkDestroyPagingQueueInternal@@YAJPEAUD3DDDI_DESTROYPAGINGQUEUE@@H@Z
 * Callers:
 *     ?DxgkCddDestroyPagingQueue@@YAJPEAUD3DDDI_DESTROYPAGINGQUEUE@@@Z
 *     ?VmBusDestroyPagingQueue@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkDestroyPagingQueue
 * Callees:
 *     ??0DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@XZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReleaseReference@DXGPAGINGQUEUE@@QEAAXXZ
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyFromUser
 */

__int64 __fastcall DxgkDestroyPagingQueueInternal(struct D3DDDI_DESTROYPAGINGQUEUE *Source, int a2, __int64 a3)
{
  struct D3DDDI_DESTROYPAGINGQUEUE *p_Destination; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  struct DXGPROCESS *Current; // rsi
  unsigned int v8; // ecx
  __int64 v9; // r9
  unsigned int v10; // edx
  int v11; // edx
  DXGPAGINGQUEUE *v12; // rdi
  D3DKMT_HANDLE hPagingQueue; // r8d
  unsigned int v14; // eax
  __int64 v15; // r9
  unsigned int v16; // edx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v20; // rcx
  __int64 v21; // r8
  int Destination; // [rsp+50h] [rbp-48h] BYREF
  int *v23; // [rsp+58h] [rbp-40h]
  int v24; // [rsp+60h] [rbp-38h] BYREF
  __int64 v25; // [rsp+68h] [rbp-30h]
  char v26; // [rsp+70h] [rbp-28h]
  _BYTE v27[24]; // [rsp+78h] [rbp-20h] BYREF

  p_Destination = Source;
  v24 = -1;
  v25 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v26 = 1;
    v24 = 2118;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)Source, &EventProfilerEnter, a3, 2118);
    }
  }
  else
  {
    v26 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v24, 2118);
  Destination = 0;
  if ( a2 )
  {
    RtlCopyFromUser(&Destination, p_Destination, 4uLL);
    p_Destination = (struct D3DDDI_DESTROYPAGINGQUEUE *)&Destination;
    v23 = &Destination;
  }
  Current = DXGPROCESS::GetCurrent(v6, v5);
  DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE(
    (DXGHANDLETABLELOCKEXCLUSIVE *)v27,
    (struct _KTHREAD **)Current);
  v8 = (p_Destination->hPagingQueue >> 6) & 0xFFFFFF;
  if ( v8 < *((_DWORD *)Current + 74) )
  {
    v9 = *((_QWORD *)Current + 35);
    v10 = *(_DWORD *)(v9 + 16LL * v8 + 8);
    if ( p_Destination->hPagingQueue >> 30 == ((v10 >> 5) & 3) && (v10 & 0x2000) == 0 )
    {
      v11 = v10 & 0x1F;
      if ( v11 )
      {
        if ( v11 == 10 )
        {
          v12 = *(DXGPAGINGQUEUE **)(v9 + 16LL * v8);
          goto LABEL_13;
        }
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 318;
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
      }
    }
  }
  v12 = 0LL;
LABEL_13:
  hPagingQueue = p_Destination->hPagingQueue;
  if ( v12 )
  {
    v14 = (hPagingQueue >> 6) & 0xFFFFFF;
    if ( v14 < *((_DWORD *)Current + 74) )
    {
      v15 = *((_QWORD *)Current + 35);
      v16 = *(_DWORD *)(v15 + 16LL * v14 + 8);
      if ( hPagingQueue >> 30 == ((v16 >> 5) & 3) && (v16 & 0x2000) == 0 && (v16 & 0x1F) != 0 )
      {
        *(_DWORD *)(v15 + 16LL * v14 + 8) = v16 | 0x2000;
      }
    }
    DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v27);
    DXGPAGINGQUEUE::ReleaseReference(v12);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v24);
    if ( v26 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v17, &EventProfilerExit, v18, v24);
      }
    }
    return 0LL;
  }
  else
  {
    WdLogSingleEntry2(3LL, p_Destination->hPagingQueue, -1073741811LL);
    WdLogGlobalForLineNumber = 415;
    DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v27);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v24);
    if ( v26 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v20, &EventProfilerExit, v21, v24);
    }
    return 3221225485LL;
  }
}
