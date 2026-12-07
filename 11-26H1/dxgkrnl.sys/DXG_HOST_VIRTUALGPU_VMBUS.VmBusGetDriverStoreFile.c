/*
 * XREFs of ?VmBusGetDriverStoreFile@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CastToVmBusCommand@UDXGKVMB_COMMAND_DESTROYDEVICE@@@@YAPEAUDXGKVMB_COMMAND_DESTROYDEVICE@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ??0CDriverStoreCopy@@QEAA@XZ
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??_GCDriverStoreCopy@@QEAAPEAXI@Z
 *     ?EnumDirectory@CDriverStoreCopy@@QEAAXPEAUDXGKVMB_COMMAND_GETDRIVERSTOREFILE_RETURN@@@Z
 *     ?ProcessNextDirectory@CDriverStoreCopy@@QEAAEPEAUDXGKVMB_COMMAND_GETDRIVERSTOREFILE_RETURN@@@Z
 *     ?SetRootDirectory@CDriverStoreCopy@@QEAAXPEAVDXGADAPTER@@PEAUDXGKVMB_COMMAND_GETDRIVERSTOREFILE_RETURN@@@Z
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     __security_check_cookie
 *     DpiGetDriverStorePath
 *     DxgkLogInternalTriageEvent
 *     memset
 */

char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusGetDriverStoreFile(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  __int64 v2; // rdi
  __int64 v3; // rbx
  __int64 v4; // rcx
  CDriverStoreCopy *v5; // rax
  char v6; // bl
  CDriverStoreCopy *v8; // rax
  int v9; // eax
  CDriverStoreCopy *v10; // rcx
  int v11; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v12[24]; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v13[32]; // [rsp+70h] [rbp-90h] BYREF
  _DWORD v14[148]; // [rsp+90h] [rbp-70h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v12,
    (struct _KTHREAD **)(*((_QWORD *)a1 + 10) + 248LL));
  if ( *(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) )
  {
    v2 = CastToVmBusCommand<DXGKVMB_COMMAND_DESTROYDEVICE>((__int64)a1);
    if ( !v2 )
    {
      v6 = 0;
      goto LABEL_11;
    }
    v3 = *((_QWORD *)a1 + 10);
    DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v13, (struct _KTHREAD **)(v3 + 56));
    memset(v14, 0, 0x248uLL);
    if ( *(_BYTE *)(v3 + 153) )
    {
      WdLogSingleEntry0(3LL);
      WdLogGlobalForLineNumber = 5987;
      v14[4] = -1073741790;
      goto LABEL_10;
    }
    if ( !*(_BYTE *)(v2 + 24) )
    {
      v4 = *(_QWORD *)(v3 + 16);
      v11 = 520;
      v14[4] = DpiGetDriverStorePath(*(_QWORD *)(v4 + 216), (unsigned __int16 *)&v14[15], &v11);
      if ( v14[4] < 0 )
      {
LABEL_10:
        VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), v14, 0x248u);
        DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v13);
        v6 = 1;
LABEL_11:
        DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v12);
        return v6;
      }
      v14[4] = 0;
      if ( *(_QWORD *)(v3 + 336) )
      {
        goto LABEL_15;
      }
      v5 = (CDriverStoreCopy *)operator new(0x658uLL, 0x4B677844u, POOL_FLAG_PAGED);
      if ( !v5 )
      {
        *(_QWORD *)(v3 + 336) = 0LL;
LABEL_9:
        v14[4] = -1073741801;
        goto LABEL_10;
      }
      v8 = CDriverStoreCopy::CDriverStoreCopy(v5);
      *(_QWORD *)(v3 + 336) = v8;
      if ( !v8 )
      {
        goto LABEL_9;
      }
      HIWORD(v14[144]) = 0;
      CDriverStoreCopy::SetRootDirectory(
        *(CDriverStoreCopy **)(v3 + 336),
        *(struct DXGADAPTER **)(v3 + 16),
        (struct DXGKVMB_COMMAND_GETDRIVERSTOREFILE_RETURN *)v14);
      v9 = v14[4];
      LOWORD(v14[15]) = 0;
      if ( v14[4] >= 0 )
      {
LABEL_15:
        CDriverStoreCopy::EnumDirectory(
          *(CDriverStoreCopy **)(v3 + 336),
          (struct DXGKVMB_COMMAND_GETDRIVERSTOREFILE_RETURN *)v14);
        while ( 1 )
        {
          v9 = v14[4];
          if ( v14[4] != -2147483642 )
          {
            break;
          }
          if ( !CDriverStoreCopy::ProcessNextDirectory(
                  *(CDriverStoreCopy **)(v3 + 336),
                  (struct DXGKVMB_COMMAND_GETDRIVERSTOREFILE_RETURN *)v14) )
          {
            v9 = v14[4];
            break;
          }
        }
        if ( v9 >= 0 )
        {
          goto LABEL_10;
        }
      }
      if ( v9 == -2147483642 )
      {
        goto LABEL_10;
      }
    }
    v10 = *(CDriverStoreCopy **)(v3 + 336);
    if ( v10 )
    {
      CDriverStoreCopy::`scalar deleting destructor'(v10);
    }
    *(_QWORD *)(v3 + 336) = 0LL;
    goto LABEL_10;
  }
  WdLogSingleEntry0(2LL);
  WdLogGlobalForLineNumber = 5975;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"The adapter is already closed by the guest",
    5975LL,
    0LL,
    0LL,
    0LL,
    0LL);
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v12);
  return 0;
}
