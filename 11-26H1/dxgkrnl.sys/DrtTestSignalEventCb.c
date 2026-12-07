/*
 * XREFs of ?DrtTestSignalEventCb@@YAJPEAVDXGADAPTER@@PEAU_D3DKMT_DRT_ESCAPE_HEAD@@@Z
 * Callers:
 *     ?DxgkDrtTestEscape@@YAJPEAVDXGADAPTER@@PEAU_D3DKMT_DRT_ESCAPE_HEAD@@PEAVCOREADAPTERACCESS@@@Z
 * Callees:
 *     ??0DXGSYNCOBJECTLOCK@@QEAA@QEAVDXGGLOBAL@@_N@Z
 *     ??1DXGSYNCOBJECTLOCK@@QEAA@XZ
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?CallDxgkSignalEventCbAtDispatch@@YAJPEBU_DXGKARGCB_SIGNALEVENT@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetDxgAdapterSyncObject@DXGSYNCOBJECT@@QEAAJPEAVADAPTER_RENDER@@PEAPEAVDXGADAPTERSYNCOBJECT@@PEAVDXGDEVICE@@PEAVDXGPAGINGQUEUE@@PEAEI_N5@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetHostHandle@DXGSYNCOBJECT@@QEAAIIE@Z
 *     ?GetHostProcess@DXGPROCESS@@QEAAIXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?VmBusSendEscape@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJIIIIW4_D3DKMT_ESCAPETYPE@@U_D3DDDI_ESCAPEFLAGS@@IPEAE@Z
 *     DxgkLogInternalTriageEvent
 *     DxgkSignalEventCB
 */

__int64 __fastcall DrtTestSignalEventCb(struct ADAPTER_RENDER **a1, struct _D3DKMT_DRT_ESCAPE_HEAD *a2)
{
  struct DXGPROCESS *Current; // rax
  struct DXGPROCESS *v5; // r15
  __int64 v6; // rdi
  struct DXGGLOBAL *Global; // rax
  unsigned int v8; // ebx
  unsigned int v9; // eax
  __int64 v10; // rdx
  unsigned int v11; // ecx
  int v12; // ecx
  __int64 v13; // rax
  const wchar_t *v14; // r9
  unsigned int v15; // edi
  int v16; // esi
  int HostProcess; // eax
  int v18; // eax
  void *v19; // rax
  int DxgAdapterSyncObject; // eax
  DXGFASTMUTEX *v21; // rcx
  _QWORD *v22; // rcx
  int v24; // eax
  _BYTE v25[16]; // [rsp+50h] [rbp-19h] BYREF
  _DXGKARGCB_SIGNALEVENT v26; // [rsp+60h] [rbp-9h] BYREF
  struct DXGADAPTERSYNCOBJECT *v27; // [rsp+D8h] [rbp+6Fh] BYREF

  if ( *((_DWORD *)a2 + 1) >= 0x20u )
  {
    *(_QWORD *)&v26.0 = 0LL;
    v27 = 0LL;
    Current = DXGPROCESS::GetCurrent((__int64)a1, (__int64)a2);
    v5 = Current;
    if ( a1 )
    {
      if ( Current )
      {
        v6 = 0LL;
        Global = DXGGLOBAL::GetGlobal();
        DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v25, Global, 0);
        if ( !*((_BYTE *)a2 + 25) )
        {
          goto LABEL_18;
        }
        DXGSYNCOBJECTLOCK::AcquireShared((DXGSYNCOBJECTLOCK *)v25);
        v8 = *((_DWORD *)a2 + 4);
        DXGPUSHLOCK::AcquireShared((PULONG_PTR)v5 + 31);
        v9 = (v8 >> 6) & 0xFFFFFF;
        if ( v9 < *((_DWORD *)v5 + 74) )
        {
          v10 = *((_QWORD *)v5 + 35);
          v11 = *(_DWORD *)(v10 + 16LL * v9 + 8);
          if ( v8 >> 30 == ((v11 >> 5) & 3) && (v11 & 0x2000) == 0 )
          {
            v12 = v11 & 0x1F;
            if ( v12 )
            {
              if ( v12 == 8 )
              {
                v6 = *(_QWORD *)(v10 + 16LL * v9);
                goto LABEL_12;
              }
              WdLogSingleEntry0(2LL);
              WdLogGlobalForLineNumber = 318;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Handle type mismatch",
                318LL,
                0LL,
                0LL,
                0LL,
                0LL);
            }
          }
        }
        v6 = 0LL;
LABEL_12:
        _InterlockedDecrement((volatile signed __int32 *)v5 + 66);
        ExReleasePushLockSharedEx((PULONG_PTR)v5 + 31, 0);
        KeLeaveCriticalRegion();
        if ( !v6 )
        {
          WdLogSingleEntry1(2LL, *((_QWORD *)a2 + 2));
          v13 = *((_QWORD *)a2 + 2);
          v14 = L"Invalid sync object handle: 0x%I64x";
          WdLogGlobalForLineNumber = 95;
LABEL_14:
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v14, v13, 0LL, 0LL, 0LL, 0LL);
LABEL_29:
          LODWORD(v6) = -1073741811;
          goto LABEL_30;
        }
        if ( !*((_BYTE *)a1 + 209) )
        {
LABEL_22:
          v19 = (void *)*((_QWORD *)v5 + 8);
          v26.hDxgkProcess = v19;
          if ( *((_BYTE *)a2 + 25) )
          {
            v26.Flags |= 1u;
            DXGFASTMUTEX::Acquire((DXGFASTMUTEX *)(v6 + 32));
            DxgAdapterSyncObject = DXGSYNCOBJECT::GetDxgAdapterSyncObject(
                                     (DXGSYNCOBJECT *)v6,
                                     a1[405],
                                     &v27,
                                     0LL,
                                     0LL,
                                     0LL,
                                     0,
                                     0,
                                     0);
            v21 = (DXGFASTMUTEX *)(v6 + 32);
            LODWORD(v6) = DxgAdapterSyncObject;
            DXGFASTMUTEX::Release(v21);
            if ( (int)v6 < 0 )
            {
              WdLogSingleEntry0(2LL);
              WdLogGlobalForLineNumber = 132;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Failed to get adapter sync object",
                132LL,
                0LL,
                0LL,
                0LL,
                0LL);
LABEL_30:
              DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v25);
              return (unsigned int)v6;
            }
            v22 = (_QWORD *)*((_QWORD *)v27 + 5);
            v26.hEvent = v22;
            if ( !v22 || !v22[1] )
            {
              WdLogSingleEntry0(2LL);
              v13 = 139LL;
              v14 = L"Invalid CpuEvent object";
              WdLogGlobalForLineNumber = 139;
              goto LABEL_14;
            }
          }
          else
          {
            if ( !v19 )
            {
              goto LABEL_29;
            }
            v26.hEvent = (HANDLE)*((_QWORD *)a2 + 2);
          }
          if ( *((_BYTE *)a2 + 24) )
          {
            v24 = CallDxgkSignalEventCbAtDispatch(&v26);
          }
          else
          {
            v24 = DxgkSignalEventCB(&v26);
          }
          LODWORD(v6) = v24;
          goto LABEL_30;
        }
        *((_QWORD *)a2 + 2) = (unsigned int)DXGSYNCOBJECT::GetHostHandle((DXGSYNCOBJECT *)v6, *((_DWORD *)a2 + 4));
LABEL_18:
        if ( *((_BYTE *)a1 + 209) )
        {
          v15 = *((_DWORD *)a2 + 1);
          v16 = *((_DWORD *)a1 + 1216);
          HostProcess = DXGPROCESS::GetHostProcess(v5);
          v18 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendEscape(
                  (DXG_GUEST_VIRTUALGPU_VMBUS *)(a1 + 597),
                  HostProcess,
                  v16,
                  0,
                  0,
                  D3DKMT_ESCAPE_DRT_TEST,
                  0,
                  v15,
                  (unsigned __int8 *)a2);
          v6 = v18;
          if ( v18 < 0 )
          {
            WdLogSingleEntry1(2LL, v18);
            WdLogGlobalForLineNumber = 117;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Paravirtualized escape failed: 0x%I64x",
              v6,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          goto LABEL_30;
        }
        goto LABEL_22;
      }
    }
  }
  return 3221225485LL;
}
