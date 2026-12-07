/*
 * XREFs of ?VmBusIsSyncObjectSignaled@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CastToVmBusCommand@UDXGKVMB_COMMAND_DESTROYDEVICE@@@@YAPEAUDXGKVMB_COMMAND_DESTROYDEVICE@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??0DXGSYNCOBJECTLOCK@@QEAA@QEAVDXGGLOBAL@@_N@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??1DXGSYNCOBJECTLOCK@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetVidSchSyncObject@DXGSYNCOBJECT@@QEAAPEAU_VIDSCH_SYNC_OBJECT@@PEAVADAPTER_RENDER@@@Z
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusIsSyncObjectSignaled(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  __int64 v3; // r14
  char v4; // bl
  struct ADAPTER_RENDER **v5; // r13
  struct DXGGLOBAL *Global; // rax
  __int64 v7; // rsi
  unsigned int v8; // r15d
  unsigned int v9; // eax
  __int64 v10; // rdx
  unsigned int v11; // ecx
  int v12; // ecx
  __int64 v13; // rdi
  struct _VIDSCH_SYNC_OBJECT *VidSchSyncObject; // rax
  __int64 v15; // rdx
  __int64 v16; // [rsp+28h] [rbp-D8h]
  int v17; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v18[16]; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v19[16]; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v20[24]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v21[144]; // [rsp+90h] [rbp-70h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v20,
    (struct _KTHREAD **)(*((_QWORD *)a1 + 10) + 248LL));
  if ( !*(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 4482;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"The adapter is already closed by the guest",
      4482LL,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v20);
    return 0;
  }
  v3 = CastToVmBusCommand<DXGKVMB_COMMAND_DESTROYDEVICE>((__int64)a1);
  if ( v3 )
  {
    v5 = *(struct ADAPTER_RENDER ***)(*((_QWORD *)a1 + 10) + 16LL);
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v21, (struct DXGADAPTER *const)v5, 0LL);
    v17 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v21, 0LL);
    if ( v17 < 0 )
    {
LABEL_20:
      VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), &v17, 4u);
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v21);
      v4 = 1;
      goto LABEL_21;
    }
    Global = DXGGLOBAL::GetGlobal();
    DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v19, Global, 0);
    DXGSYNCOBJECTLOCK::AcquireShared((DXGSYNCOBJECTLOCK *)v19);
    v7 = *((_QWORD *)a1 + 11);
    v8 = *(_DWORD *)(v3 + 24);
    DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v7 + 248));
    v9 = (v8 >> 6) & 0xFFFFFF;
    if ( v9 < *(_DWORD *)(v7 + 296) )
    {
      v10 = *(_QWORD *)(v7 + 280);
      v11 = *(_DWORD *)(v10 + 16LL * v9 + 8);
      if ( v8 >> 30 == ((v11 >> 5) & 3) && (v11 & 0x2000) == 0 )
      {
        v12 = v11 & 0x1F;
        if ( v12 )
        {
          if ( v12 == 8 )
          {
            v13 = *(_QWORD *)(v10 + 16LL * v9);
LABEL_14:
            _InterlockedDecrement((volatile signed __int32 *)(v7 + 264));
            ExReleasePushLockSharedEx((PULONG_PTR)(v7 + 248), 0);
            KeLeaveCriticalRegion();
            if ( v13 )
            {
              DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v18, (struct DXGFASTMUTEX *const)(v13 + 32), 0);
              DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v18);
              VidSchSyncObject = DXGSYNCOBJECT::GetVidSchSyncObject((DXGSYNCOBJECT *)v13, v5[405]);
              if ( !(*(unsigned __int8 (__fastcall **)(struct _VIDSCH_SYNC_OBJECT *))(*(_QWORD *)(*(_QWORD *)(v15 + 736)
                                                                                                + 8LL)
                                                                                    + 896LL))(VidSchSyncObject) )
              {
                v17 = -1071775484;
              }
              DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v18);
            }
            else
            {
              WdLogSingleEntry2(2LL, v7, *(unsigned int *)(v3 + 24));
              v16 = *(unsigned int *)(v3 + 24);
              WdLogGlobalForLineNumber = 4501;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Invalid sync object, process 0x%I64x, handle 0x%I64x",
                v7,
                v16,
                0LL,
                0LL,
                0LL);
              v17 = -1073741811;
            }
            DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v19);
            goto LABEL_20;
          }
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 318;
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
        }
      }
    }
    v13 = 0LL;
    goto LABEL_14;
  }
  v4 = 0;
LABEL_21:
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v20);
  return v4;
}
