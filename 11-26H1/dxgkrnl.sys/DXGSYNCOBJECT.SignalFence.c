/*
 * XREFs of ?SignalFence@DXGSYNCOBJECT@@QEAAJ_KIW4SIGNAL_FENCE_HANDLE_TYPE@@@Z
 * Callers:
 *     ?SignalFence@DXGPROTECTEDSESSION@@QEAAXXZ
 *     ?VmBusSignalFence@DXG_HOST_GLOBAL_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkImmediateSignalSynchronizationObjectByReference
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireCoreResourceShared@DXGADAPTER@@AEAAXPEBD@Z
 *     ?AcquireShared@COREACCESS@@QEAAXPEBD@Z
 *     ?AdapterObjectSignalFence@DXGADAPTERSYNCOBJECT@@QEAAJPEAVDXGSYNCOBJECT@@_KIW4SIGNAL_FENCE_HANDLE_TYPE@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?Release@COREACCESS@@QEAAXXZ
 *     ?VmBusSendSignalFence@DXG_GUEST_GLOBAL_VMBUS@@QEAAJI_KW4SIGNAL_FENCE_HANDLE_TYPE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     McTemplateK0qpx_EtwWriteTransfer
 */

__int64 __fastcall DXGSYNCOBJECT::SignalFence(__int64 a1, __int64 a2, int a3, int a4)
{
  struct DXGADAPTER *v8; // rdx
  DXGADAPTER *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // rax
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rsi
  _QWORD *v20; // rbx
  _QWORD *v21; // rbx
  struct DXGGLOBAL *Global; // rax
  int v23; // [rsp+40h] [rbp-C0h]
  __int64 v24; // [rsp+50h] [rbp-B0h] BYREF
  char v25; // [rsp+58h] [rbp-A8h]
  __int64 v26; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v27; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v28[8]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v29[16]; // [rsp+78h] [rbp-88h] BYREF
  DXGADAPTER *v30; // [rsp+88h] [rbp-78h]
  _BYTE v31[16]; // [rsp+B8h] [rbp-48h] BYREF
  DXGADAPTER *v32; // [rsp+C8h] [rbp-38h]
  char v33; // [rsp+D0h] [rbp-30h]
  __int64 v34; // [rsp+D8h] [rbp-28h]

  if ( (*(_DWORD *)(a1 + 424) & 4) == 0 )
  {
    v8 = *(struct DXGADAPTER **)(*(_QWORD *)(a1 + 456) + 16LL);
    if ( *((_BYTE *)v8 + 209) )
    {
      Global = DXGGLOBAL::GetGlobal();
      LODWORD(v18) = DXG_GUEST_GLOBAL_VMBUS::VmBusSendSignalFence(
                       *((struct DXG_VMBUS_CHANNEL_BASE **)Global + 212),
                       a3,
                       a2,
                       a4);
      return (unsigned int)v18;
    }
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v28, v8, 0LL);
    if ( v33 )
    {
      WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v31, 0LL, 0LL);
      WdLogGlobalForLineNumber = 7735;
    }
    v9 = v32;
    if ( KeGetCurrentThread() != *((struct _KTHREAD **)v32 + 23) )
    {
      if ( !KeReadStateEvent((PRKEVENT)v32 + 2) )
      {
        if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v10, (const EVENT_DESCRIPTOR *)"g", v11, 72);
        }
        KeWaitForSingleObject((char *)v32 + 48, Executive, 0, 0, 0LL);
      }
      DXGADAPTER::AcquireCoreResourceShared(v32, 0LL);
      v9 = v32;
    }
    v34 = 0LL;
    v33 = 1;
    if ( *((_DWORD *)v9 + 50) == 1 )
    {
      if ( v30 == v32 || (COREACCESS::AcquireShared((COREACCESS *)v29, 0LL), *((_DWORD *)v30 + 50) == 1) )
      {
        v12 = a1 + 32;
        v28[1] = 1;
        v24 = a1 + 32;
        v25 = 0;
        if ( a1 == -32 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 622;
          DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_pMutex != NULL", 622LL, 0LL, 0LL, 0LL, 0LL);
          v12 = v24;
        }
        if ( *(struct _KTHREAD **)(v12 + 24) == KeGetCurrentThread() )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 629;
          DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"!m_pMutex->IsOwner()", 629LL, 0LL, 0LL, 0LL, 0LL);
        }
        DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)&v24);
        v27 = *(_QWORD *)(a1 + 472);
        v13 = *(_QWORD *)(a1 + 456);
        v26 = a2;
        LOBYTE(v23) = 0;
        v14 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int, __int64 *, _DWORD, __int64 *, int))(*(_QWORD *)(*(_QWORD *)(v13 + 736) + 8LL) + 664LL))(
                0LL,
                0LL,
                0LL,
                0LL,
                1,
                &v27,
                0,
                &v26,
                v23);
        v18 = v14;
        if ( v14 < 0 )
        {
          WdLogSingleEntry1(2LL, v14);
          WdLogGlobalForLineNumber = 1303;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"DXGADAPTERSYNCOBJECT::SignalFence failed. Status: %I64x",
            v18,
            0LL,
            0LL,
            0LL,
            0LL);
          DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v24);
          COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v28);
          return (unsigned int)v18;
        }
        if ( bTracingEnabled )
        {
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
          {
            McTemplateK0qpx_EtwWriteTransfer(v16, v15, v17, 0, v27, v26);
          }
        }
        DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v24);
LABEL_19:
        COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v28);
        LODWORD(v18) = 0;
        return (unsigned int)v18;
      }
      COREACCESS::Release((COREACCESS *)v29);
    }
    COREACCESS::Release((COREACCESS *)v31);
    WdLogSingleEntry0(4LL);
    WdLogGlobalForLineNumber = 1277;
    goto LABEL_19;
  }
  v20 = (_QWORD *)(a1 + 440);
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)&v24, (struct DXGFASTMUTEX *const)(a1 + 32), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)&v24);
  if ( (_QWORD *)*v20 == v20 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1338;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"!IsListEmpty(&pCrossAdapterSyncObject->m_DxgSyncObjectSyncObjectListHead)",
      1338LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v21 = (_QWORD *)*v20;
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v24);
  return DXGADAPTERSYNCOBJECT::AdapterObjectSignalFence((__int64)(v21 - 19), a1, a2, a3, a4);
}
