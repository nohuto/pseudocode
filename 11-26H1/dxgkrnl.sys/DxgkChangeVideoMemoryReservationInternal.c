/*
 * XREFs of DxgkChangeVideoMemoryReservationInternal
 * Callers:
 *     ?VmBusChangeVideoMemoryReservation@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkChangeVideoMemoryReservation
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGADAPTERBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGADAPTER@@_N@Z
 *     ??0DXGPROCESSMUTEXBYHANDLE@@QEAA@PEAXK@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGADAPTERBYHANDLE@@QEAA@XZ
 *     ??1DXGPROCESSMUTEXBYHANDLE@@QEAA@XZ
 *     ?AcquireInternal@DXGPROCESSMUTEXBYHANDLE@@AEAAJ_N@Z
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?DxgkpGetPairingAdapters@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12E@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetProcess@DXGPROCESSMUTEXBYHANDLE@@QEAAPEAVDXGPROCESS@@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?VmBusSendChangeVideoMemoryReservation@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@IW4_D3DKMT_MEMORY_SEGMENT_GROUP@@_K@Z
 *     __security_check_cookie
 *     _BTL_TOPOLOGY_CONSTRUCTOR::_AddSecondaryPathToTopology_::_2_::_AUTO::__AUTO
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyFromUser
 *     RtlReadULongFromUser
 */

__int64 __fastcall DxgkChangeVideoMemoryReservationInternal(unsigned int *Source, char a2, __int64 a3)
{
  struct DXGADAPTER *v3; // rdi
  __int64 v6; // rdx
  __int64 v7; // rcx
  struct DXGPROCESS *Current; // r14
  unsigned int v9; // edi
  int v10; // eax
  int PairingAdapters; // esi
  __int64 v12; // rcx
  __int64 v13; // r8
  struct DXGPROCESS *Process; // r13
  struct DXGADAPTER *v16; // rdi
  _QWORD *v17; // rsi
  __int64 v18; // rcx
  unsigned int v19; // eax
  __int64 v20; // r8
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  int v25; // [rsp+50h] [rbp-178h] BYREF
  __int64 v26; // [rsp+58h] [rbp-170h]
  char v27; // [rsp+60h] [rbp-168h]
  struct DXGADAPTER *v28; // [rsp+68h] [rbp-160h] BYREF
  __int128 Destination; // [rsp+70h] [rbp-158h] BYREF
  unsigned int v30[4]; // [rsp+80h] [rbp-148h]
  DXGADAPTER *v31[2]; // [rsp+90h] [rbp-138h] BYREF
  unsigned __int64 v32[2]; // [rsp+A0h] [rbp-128h] BYREF
  _BYTE v33[80]; // [rsp+B0h] [rbp-118h] BYREF
  _BYTE v34[144]; // [rsp+100h] [rbp-C8h] BYREF

  v3 = (struct DXGADAPTER *)a3;
  v25 = -1;
  v26 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v27 = 1;
    v25 = 2120;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)Source, &EventProfilerEnter, a3, 2120);
    }
  }
  else
  {
    v27 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v25, 2120);
  Destination = 0LL;
  *(_OWORD *)v30 = 0LL;
  if ( a2 )
  {
    RtlCopyFromUser(&Destination, Source, 0x18uLL);
  }
  else
  {
    Destination = *(_OWORD *)Source;
    *(_OWORD *)v30 = *((_OWORD *)Source + 1);
  }
  Current = DXGPROCESS::GetCurrent(v7, v6);
  if ( !Current )
  {
    v9 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 14738;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid process context, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
LABEL_39:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v25);
    if ( v27 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v23, &EventProfilerExit, v24, v25);
      }
    }
    return v9;
  }
  DXGPROCESSMUTEXBYHANDLE::DXGPROCESSMUTEXBYHANDLE((DXGPROCESSMUTEXBYHANDLE *)v33, (void *)Destination, 512);
  if ( (_QWORD)Destination )
  {
    v10 = DXGPROCESSMUTEXBYHANDLE::AcquireInternal((DXGPROCESSMUTEXBYHANDLE *)v33, 1);
    PairingAdapters = v10;
    if ( v10 < 0 )
    {
      WdLogSingleEntry2(3LL, Destination, v10);
      WdLogGlobalForLineNumber = 14756;
      goto LABEL_13;
    }
    Process = DXGPROCESSMUTEXBYHANDLE::GetProcess((DXGPROCESSMUTEXBYHANDLE *)v33);
  }
  else
  {
    Process = Current;
  }
  v28 = v3;
  v31[0] = 0LL;
  if ( !v3 )
  {
    DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE((DXGADAPTERBYHANDLE *)v32, DWORD2(Destination), Current, &v28, 1);
    v3 = v28;
    if ( !v28 )
    {
      v9 = -1073741811;
      WdLogSingleEntry3(3LL, -1073741811LL, (__int64)Current, DWORD2(Destination));
      WdLogGlobalForLineNumber = 14787;
      DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE((DXGADAPTER **)v32);
LABEL_38:
      BTL_TOPOLOGY_CONSTRUCTOR::_AddSecondaryPathToTopology_::_2_::_AUTO::__AUTO(v31);
      DXGPROCESSMUTEXBYHANDLE::~DXGPROCESSMUTEXBYHANDLE((DXGPROCESSMUTEXBYHANDLE *)v33);
      goto LABEL_39;
    }
    _InterlockedIncrement64((volatile signed __int64 *)v28 + 3);
    v31[1] = (DXGADAPTER *)-1LL;
    v31[0] = v3;
    DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE((DXGADAPTER **)v32);
  }
  v28 = 0LL;
  PairingAdapters = DxgkpGetPairingAdapters(v3, 0, &v28, v32, 0LL, 0LL, 0);
  if ( PairingAdapters >= 0 )
  {
    v16 = v28;
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v34, v28, 0LL);
    PairingAdapters = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v34, 0LL);
    DXGADAPTER::ReleaseReference(v16);
    if ( PairingAdapters >= 0 )
    {
      v17 = (_QWORD *)*((_QWORD *)v16 + 405);
      if ( a2 && *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v16 + 27) + 64LL) + 40LL) + 28LL) >= 0x5018u )
      {
        v30[2] = RtlReadULongFromUser(Source + 6);
      }
      v18 = v17[2];
      if ( *(_BYTE *)(v18 + 209) )
      {
        v19 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendChangeVideoMemoryReservation(
                (DXG_GUEST_VIRTUALGPU_VMBUS *)(v18 + 4776),
                Process,
                v30[2],
                SHIDWORD(Destination),
                *(unsigned __int64 *)v30);
      }
      else
      {
        v20 = v17[95];
        v21 = *((_QWORD *)Process + 8);
        if ( v21 )
        {
          v22 = *(_QWORD *)(v21 + 8LL * (unsigned int)(*(_DWORD *)v20 - 1));
        }
        else
        {
          v22 = 0LL;
        }
        v19 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)(v20 + 8) + 1016LL))(
                v17[96],
                v22,
                v30[2],
                HIDWORD(Destination),
                *(_QWORD *)v30);
      }
      v9 = v19;
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v34);
      goto LABEL_38;
    }
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v34);
  }
  else
  {
    WdLogSingleEntry1(3LL, (__int64)v3);
    WdLogGlobalForLineNumber = 14801;
  }
  BTL_TOPOLOGY_CONSTRUCTOR::_AddSecondaryPathToTopology_::_2_::_AUTO::__AUTO(v31);
LABEL_13:
  DXGPROCESSMUTEXBYHANDLE::~DXGPROCESSMUTEXBYHANDLE((DXGPROCESSMUTEXBYHANDLE *)v33);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v25);
  if ( v27 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v12, &EventProfilerExit, v13, v25);
  }
  return (unsigned int)PairingAdapters;
}
