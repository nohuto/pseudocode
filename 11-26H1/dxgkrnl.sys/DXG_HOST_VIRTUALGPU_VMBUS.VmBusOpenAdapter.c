/*
 * XREFs of ?VmBusOpenAdapter@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CastToVmBusCommand@UDXGKVMB_COMMAND_DESTROYDEVICE@@@@YAPEAUDXGKVMB_COMMAND_DESTROYDEVICE@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapBuffer@U_UNICODE_STRING@@@@U1@U2@U2@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapBuffer@U_UNICODE_STRING@@@@3444444@Z
 *     ??0DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@E@Z
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?CreateHandle@DXGADAPTER@@QEAAJPEAVDXGPROCESS@@PEAI@Z
 *     ?DdiSetVirtualMachineData@ADAPTER_RENDER@@QEAAJPEBU_DXGKARG_SETVIRTUALMACHINEDATA@@@Z
 *     ?GetKmdProcessHandle@DXGPROCESS@@QEBAPEAXI@Z
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqtq_EtwWriteTransfer
 */

unsigned __int8 __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusOpenAdapter(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r15
  __int64 v6; // rax
  __int64 v7; // rdi
  __int64 v8; // rbx
  unsigned int v9; // ecx
  unsigned int v10; // eax
  __int64 v11; // rsi
  int v12; // r12d
  int v13; // eax
  unsigned int v14; // eax
  __int64 v15; // rdx
  DXGPROCESS *v16; // rcx
  void *KmdProcessHandle; // rax
  char v18; // dl
  __int64 v19; // r8
  void *v20; // rdx
  unsigned int v21; // r8d
  __int64 v22; // rcx
  char v23; // r14
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v26; // rax
  __int64 v27; // rcx
  __int64 v29; // [rsp+20h] [rbp-E0h]
  __int64 v30; // [rsp+20h] [rbp-E0h]
  __int64 v31; // [rsp+28h] [rbp-D8h]
  __int64 v32; // [rsp+30h] [rbp-D0h]
  __int64 v33; // [rsp+30h] [rbp-D0h]
  __int64 v34; // [rsp+38h] [rbp-C8h]
  unsigned int v35; // [rsp+80h] [rbp-80h] BYREF
  __int64 v36; // [rsp+88h] [rbp-78h] BYREF
  int v37; // [rsp+90h] [rbp-70h] BYREF
  int v38; // [rsp+94h] [rbp-6Ch] BYREF
  int v39; // [rsp+98h] [rbp-68h] BYREF
  int v40; // [rsp+9Ch] [rbp-64h] BYREF
  int v41; // [rsp+A0h] [rbp-60h] BYREF
  int v42; // [rsp+A4h] [rbp-5Ch] BYREF
  int v43; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v44; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int16 *v45; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE v46[24]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v47[24]; // [rsp+D8h] [rbp-28h] BYREF
  _DXGKARG_SETVIRTUALMACHINEDATA v48; // [rsp+F0h] [rbp-10h] BYREF

  v2 = CastToVmBusCommand<DXGKVMB_COMMAND_DESTROYDEVICE>((__int64)a1);
  v5 = v2;
  if ( !v2 )
  {
    return v2;
  }
  v6 = *((_QWORD *)a1 + 12);
  v7 = *((_QWORD *)a1 + 10);
  v35 = 0;
  v8 = *(_QWORD *)(v6 + 592);
  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100000000LL) != 0 )
  {
    McTemplateK0pqtq_EtwWriteTransfer(v3, &OpenVirtualGpuStart, v4, *(_QWORD *)(v7 + 16), *(_DWORD *)(v7 + 24), 0, 0);
  }
  DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v47, (struct _KTHREAD **)(v7 + 248));
  DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
    (DXGADAPTERSTOPRESETLOCKSHARED *)v46,
    *(struct DXGADAPTER **)(v7 + 16),
    1);
  v9 = *(_DWORD *)(v5 + 24);
  if ( v9 > 0x2D || (v10 = *(_DWORD *)(v5 + 28), v10 < 0x10) || v9 < v10 )
  {
    WdLogSingleEntry4(2LL, 45LL, 16LL, *(unsigned int *)(v5 + 24), *(unsigned int *)(v5 + 28));
    v34 = *(unsigned int *)(v5 + 28);
    v33 = *(unsigned int *)(v5 + 24);
    WdLogGlobalForLineNumber = 5747;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"VM bus interface mismatch: 0x%I64x, 0x%I64x, 0x%I64x, 0x%I64x",
      45LL,
      16LL,
      v33,
      v34,
      0LL);
    LODWORD(v11) = -1073741637;
    v12 = 9;
  }
  else if ( *(_BYTE *)(v7 + 173) )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 5755;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Adapter is already opened by the guest",
      5755LL,
      0LL,
      0LL,
      0LL,
      0LL);
    LODWORD(v11) = -1073741811;
    v12 = 10;
  }
  else
  {
    *(_DWORD *)(v8 + 392) = v9;
    if ( *(_DWORD *)(*(_QWORD *)(v7 + 16) + 200LL) == 1 )
    {
      v13 = DXGADAPTER::CreateHandle(*(DXGADAPTER **)(v7 + 16), *(struct DXGPROCESS **)(v7 + 96), &v35);
      v11 = v13;
      if ( v13 < 0 )
      {
        WdLogSingleEntry1(2LL, v13);
        WdLogGlobalForLineNumber = 5795;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"CreateHandle failed: 0x%I64x",
          v11,
          0LL,
          0LL,
          0LL,
          0LL);
        LODWORD(v11) = -1073741823;
        v12 = 13;
      }
      else
      {
        *(_BYTE *)(v7 + 173) = 1;
        v12 = 0;
        if ( *(_DWORD *)(v5 + 24) > 0x10u )
        {
          v14 = *((_DWORD *)a1 + 36);
          if ( v14 < 0x28 )
          {
            WdLogSingleEntry1(2LL, v14);
            v30 = *((unsigned int *)a1 + 36);
            WdLogGlobalForLineNumber = 5779;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Invalid command length: 0x%I64x",
              v30,
              0LL,
              0LL,
              0LL,
              0LL);
            LODWORD(v11) = -1073741811;
            v12 = 12;
          }
          *(_QWORD *)(v7 + 344) = *(_QWORD *)(v5 + 32);
        }
        v15 = *(_QWORD *)(v7 + 16);
        v16 = (DXGPROCESS *)*((_QWORD *)a1 + 12);
        v48.hKmdVmWorkerProcess = 0LL;
        *(_QWORD *)&v48.Flags.0 = 0LL;
        v48.pVmGuid = (GUID *)(v8 + 288);
        KmdProcessHandle = DXGPROCESS::GetKmdProcessHandle(v16, *(_DWORD *)(v15 + 240));
        v18 = *(_BYTE *)(v8 + 336);
        v48.hKmdVmWorkerProcess = KmdProcessHandle;
        v48.Flags.Value = (v48.Flags.Value & 0xFFFFFFFE | v18 & 1) ^ ((unsigned __int8)(2 * *(_BYTE *)(v8 + 396)) ^ (*(_BYTE *)&v48.Flags.0 & 0xFE | v18 & 1)) & 2;
        ADAPTER_RENDER::DdiSetVirtualMachineData(*(ADAPTER_RENDER **)(*(_QWORD *)(v7 + 16) + 3240LL), &v48, v19);
      }
    }
    else
    {
      LODWORD(v11) = -1073741130;
      v12 = 11;
    }
  }
  if ( *(_DWORD *)(v5 + 24) > 0x10u )
  {
    v20 = &v48;
    v48.hKmdVmWorkerProcess = (HANDLE)__PAIR64__(v11, v35);
    v21 = 16;
    v48.pVmGuid = (GUID *)0x100000002DLL;
LABEL_24:
    VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), v20, v21);
    v23 = 1;
    goto LABEL_26;
  }
  if ( (int)v11 >= 0 )
  {
    v21 = 4;
    v20 = &v35;
    goto LABEL_24;
  }
  v23 = 0;
  WdLogSingleEntry1(2LL, (int)v11);
  WdLogGlobalForLineNumber = 5821;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"CreateHandle failed: 0x%I64x",
    (int)v11,
    0LL,
    0LL,
    0LL,
    0LL);
LABEL_26:
  v24 = *(_QWORD *)(v7 + 16);
  v36 = *(_QWORD *)(v24 + 412);
  if ( (unsigned int)dword_140168660 > 5 && tlgKeywordOn((__int64)&dword_140168660, 0x400000008000LL) )
  {
    v37 = *(_DWORD *)(v24 + 432);
    v38 = *(_DWORD *)(v24 + 428);
    v39 = *(_DWORD *)(v24 + 424);
    v40 = *(_DWORD *)(v24 + 420);
    v26 = *(_QWORD *)(v7 + 104);
    v41 = 45;
    v27 = *(unsigned int *)(v26 + 392);
    v44 = v36;
    v45 = *(unsigned __int16 **)(v24 + 2040);
    v42 = v27;
    v43 = v11;
    LODWORD(v36) = v12;
    v48.hKmdVmWorkerProcess = (HANDLE)0x2000000;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v27,
      byte_140148359,
      v24,
      v25,
      (__int64)&v48,
      (__int64)&v36,
      (__int64)&v43,
      &v45,
      (__int64)&v44,
      (__int64)&v42,
      (__int64)&v41,
      (__int64)&v40,
      (__int64)&v39,
      (__int64)&v38,
      (__int64)&v37);
  }
  if ( bTracingEnabled )
  {
    if ( (int)v11 < 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
    {
      LODWORD(v32) = v12;
      LODWORD(v31) = v11;
      LODWORD(v29) = *(_DWORD *)(v7 + 24);
      McTemplateK0pqtq_EtwWriteTransfer(v22, &OpenVirtualGpuFailed, v24, *(_QWORD *)(v7 + 16), v29, v31, v32);
    }
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100000000LL) != 0 )
    {
      LODWORD(v32) = v12;
      LODWORD(v31) = v11;
      LODWORD(v29) = *(_DWORD *)(v7 + 24);
      McTemplateK0pqtq_EtwWriteTransfer((unsigned int)v29, &OpenVirtualGpuEnd, v24, *(_QWORD *)(v7 + 16), v29, v31, v32);
    }
  }
  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v46);
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v47);
  LOBYTE(v2) = v23;
  return v2;
}
