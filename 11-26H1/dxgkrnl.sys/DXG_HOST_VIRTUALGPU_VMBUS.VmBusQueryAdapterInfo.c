/*
 * XREFs of ?VmBusQueryAdapterInfo@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CastToVmBusCommand@UDXGKVMB_COMMAND_DESTROYDEVICE@@@@YAPEAUDXGKVMB_COMMAND_DESTROYDEVICE@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?DxgkQueryAdapterInfoImpl@@YAJPEBU_D3DKMT_QUERYADAPTERINFO@@EPEAVDXGADAPTER@@@Z
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memmove
 */

char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusQueryAdapterInfo(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  __int64 v3; // rsi
  char v4; // di
  unsigned __int64 v5; // rcx
  UINT v6; // r15d
  int *v7; // rax
  int *v8; // r14
  __int64 v9; // rax
  const wchar_t *v10; // r9
  __int64 v11; // rdx
  int v12; // eax
  UINT PrivateDriverDataSize; // r8d
  void *pPrivateDriverData; // rdx
  struct _D3DKMT_QUERYADAPTERINFO Source; // [rsp+50h] [rbp-19h] BYREF
  _BYTE v16[24]; // [rsp+68h] [rbp-1h] BYREF
  __int64 v17; // [rsp+80h] [rbp+17h] BYREF
  int v18; // [rsp+88h] [rbp+1Fh]

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v16,
    (struct _KTHREAD **)(*((_QWORD *)a1 + 10) + 248LL));
  if ( !*(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 4974;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"The adapter is already closed by the guest",
      4974LL,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v16);
    return 0;
  }
  v3 = CastToVmBusCommand<DXGKVMB_COMMAND_DESTROYDEVICE>((__int64)a1);
  v4 = 0;
  if ( v3 )
  {
    memset(&Source, 0, sizeof(Source));
    Source.Type = *(_DWORD *)(v3 + 24);
    v5 = *(unsigned int *)(v3 + 28);
    if ( !(_DWORD)v5 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 5010;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid OutputBufferSize for DXGKVMB_COMMAND_QUERYADAPTERINFO, size is zero",
        5010LL,
        0LL,
        0LL,
        0LL,
        0LL);
      v17 = 55798249LL;
      v18 = 0;
      RtlLogUnexpectedCodepath((__int64)&v17);
      goto LABEL_21;
    }
    if ( (unsigned __int64)*((unsigned int *)a1 + 36) - 32 < v5 || (unsigned int)v5 > 0x20000 )
    {
      WdLogSingleEntry1(2LL, (unsigned int)v5);
      v9 = *(unsigned int *)(v3 + 28);
      v10 = L"Invalid OutputBufferSize";
      v11 = 0x40000LL;
      WdLogGlobalForLineNumber = 4988;
      goto LABEL_9;
    }
    v6 = v5 + 4;
    Source.PrivateDriverDataSize = *(_DWORD *)(v3 + 28);
    v7 = (int *)operator new[]((unsigned int)(v5 + 4), 0x4B677844u, POOL_FLAG_NON_PAGED);
    v8 = v7;
    if ( !v7 )
    {
      WdLogSingleEntry0(6LL);
      v9 = 4998LL;
      v10 = L"Failed to allocate pPrivateDriverDate";
      WdLogGlobalForLineNumber = 4998;
      v11 = 262145LL;
LABEL_9:
      DxgkLogInternalTriageEvent(0LL, v11, 0xFFFFFFFFLL, v10, v9, 0LL, 0LL, 0LL, 0LL);
      goto LABEL_21;
    }
    Source.pPrivateDriverData = v7 + 1;
    memmove(v7 + 1, (const void *)(v3 + 32), *(unsigned int *)(v3 + 28));
    if ( Source.Type == KMTQAITYPE_PHYSICALADAPTERPNPKEY )
    {
      WdLogSingleEntry1(2LL, 41LL);
      WdLogGlobalForLineNumber = 5026;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Unsupported QueryAdapterInfo type over VMBus: 0x%I64x",
        41LL,
        0LL,
        0LL,
        0LL,
        0LL);
      v17 = 62350438LL;
      v18 = 0;
      RtlLogUnexpectedCodepath((__int64)&v17);
      v12 = -1073741811;
    }
    else
    {
      v12 = DxgkQueryAdapterInfoImpl(&Source, 0, *(struct DXGADAPTER **)(*((_QWORD *)a1 + 10) + 16LL));
    }
    if ( *((_DWORD *)a1 + 38) < 0x27u )
    {
      if ( v12 < 0 )
      {
LABEL_18:
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v8);
        goto LABEL_21;
      }
      PrivateDriverDataSize = Source.PrivateDriverDataSize;
      pPrivateDriverData = Source.pPrivateDriverData;
    }
    else
    {
      *v8 = v12;
      PrivateDriverDataSize = v6;
      pPrivateDriverData = v8;
    }
    VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), pPrivateDriverData, PrivateDriverDataSize);
    v4 = 1;
    goto LABEL_18;
  }
LABEL_21:
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v16);
  return v4;
}
