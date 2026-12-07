/*
 * XREFs of ?AdapterObjectSignalFence@DXGADAPTERSYNCOBJECT@@QEAAJPEAVDXGSYNCOBJECT@@_KIW4SIGNAL_FENCE_HANDLE_TYPE@@@Z
 * Callers:
 *     ?SignalFence@DXGSYNCOBJECT@@QEAAJ_KIW4SIGNAL_FENCE_HANDLE_TYPE@@@Z
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireCoreResourceShared@DXGADAPTER@@AEAAXPEBD@Z
 *     ?AcquireShared@COREACCESS@@QEAAXPEBD@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?Release@COREACCESS@@QEAAXXZ
 *     ?VmBusSendSignalFence@DXG_GUEST_GLOBAL_VMBUS@@QEAAJI_KW4SIGNAL_FENCE_HANDLE_TYPE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     McTemplateK0qpx_EtwWriteTransfer
 */

__int64 __fastcall DXGADAPTERSYNCOBJECT::AdapterObjectSignalFence(__int64 a1, __int64 a2, __int64 a3, int a4, int a5)
{
  struct DXGADAPTER *v9; // rdx
  DXGADAPTER *v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // rax
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rdi
  struct DXGGLOBAL *Global; // rax
  int v22; // [rsp+40h] [rbp-C0h]
  __int64 v23; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v24; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v25; // [rsp+60h] [rbp-A0h] BYREF
  char v26; // [rsp+68h] [rbp-98h]
  _BYTE v27[8]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v28[16]; // [rsp+78h] [rbp-88h] BYREF
  DXGADAPTER *v29; // [rsp+88h] [rbp-78h]
  _BYTE v30[16]; // [rsp+B8h] [rbp-48h] BYREF
  DXGADAPTER *v31; // [rsp+C8h] [rbp-38h]
  char v32; // [rsp+D0h] [rbp-30h]
  __int64 v33; // [rsp+D8h] [rbp-28h]

  v9 = *(struct DXGADAPTER **)(*(_QWORD *)(a1 + 16) + 16LL);
  if ( !*((_BYTE *)v9 + 209) )
  {
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v27, v9, 0LL);
    if ( v32 )
    {
      WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v30, 0LL, 0LL);
      WdLogGlobalForLineNumber = 7735;
    }
    v10 = v31;
    if ( KeGetCurrentThread() != *((struct _KTHREAD **)v31 + 23) )
    {
      if ( !KeReadStateEvent((PRKEVENT)v31 + 2) )
      {
        if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v11, (const EVENT_DESCRIPTOR *)"g", v12, 72);
        }
        KeWaitForSingleObject((char *)v31 + 48, Executive, 0, 0, 0LL);
      }
      DXGADAPTER::AcquireCoreResourceShared(v31, 0LL);
      v10 = v31;
    }
    v33 = 0LL;
    v32 = 1;
    if ( *((_DWORD *)v10 + 50) == 1 )
    {
      if ( v29 == v31 || (COREACCESS::AcquireShared((COREACCESS *)v28, 0LL), *((_DWORD *)v29 + 50) == 1) )
      {
        v13 = a2 + 32;
        v27[1] = 1;
        v25 = a2 + 32;
        v26 = 0;
        if ( a2 == -32 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 622;
          DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_pMutex != NULL", 622LL, 0LL, 0LL, 0LL, 0LL);
          v13 = 0LL;
        }
        if ( *(struct _KTHREAD **)(v13 + 24) == KeGetCurrentThread() )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 629;
          DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"!m_pMutex->IsOwner()", 629LL, 0LL, 0LL, 0LL, 0LL);
        }
        DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)&v25);
        v24 = *(_QWORD *)(a1 + 32);
        v14 = *(_QWORD *)(a1 + 16);
        v23 = a3;
        LOBYTE(v22) = 0;
        v15 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int, __int64 *, _DWORD, __int64 *, int))(*(_QWORD *)(*(_QWORD *)(v14 + 736) + 8LL) + 664LL))(
                0LL,
                0LL,
                0LL,
                0LL,
                1,
                &v24,
                0,
                &v23,
                v22);
        v19 = v15;
        if ( v15 < 0 )
        {
          WdLogSingleEntry1(2LL, v15);
          WdLogGlobalForLineNumber = 1303;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"DXGADAPTERSYNCOBJECT::SignalFence failed. Status: %I64x",
            v19,
            0LL,
            0LL,
            0LL,
            0LL);
          DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v25);
          goto LABEL_19;
        }
        if ( bTracingEnabled )
        {
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
          {
            McTemplateK0qpx_EtwWriteTransfer(v17, v16, v18, 0, v24, v23);
          }
        }
        DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v25);
LABEL_18:
        LODWORD(v19) = 0;
LABEL_19:
        COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v27);
        return (unsigned int)v19;
      }
      COREACCESS::Release((COREACCESS *)v28);
    }
    COREACCESS::Release((COREACCESS *)v30);
    WdLogSingleEntry0(4LL);
    WdLogGlobalForLineNumber = 1277;
    goto LABEL_18;
  }
  Global = DXGGLOBAL::GetGlobal();
  return DXG_GUEST_GLOBAL_VMBUS::VmBusSendSignalFence(*((struct DXG_VMBUS_CHANNEL_BASE **)Global + 212), a4, a3, a5);
}
