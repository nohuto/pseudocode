/*
 * XREFs of ?VmBusSignalFence@DXG_HOST_GLOBAL_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CastToVmBusCommand@UDXGKVMB_COMMAND_CREATEDEVICE@@@@YAPEAUDXGKVMB_COMMAND_CREATEDEVICE@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?AddReference@DXGSYNCOBJECT@@QEAAJXZ
 *     ?DestroySyncObject@DXGGLOBAL@@QEAAXPEAVDXGSYNCOBJECT@@I_N@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?HandleAsyncCommandError@@YAXPEAUDXGADAPTER_VMBUS_PACKET@@JIW4DXGERRORHANDLETYPE@@@Z
 *     ?SignalFence@DXGSYNCOBJECT@@QEAAJ_KIW4SIGNAL_FENCE_HANDLE_TYPE@@@Z
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     DxgkLogInternalTriageEvent
 */

unsigned __int8 __fastcall DXG_HOST_GLOBAL_VMBUS::VmBusSignalFence(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  __int64 v2; // rax
  __int64 v3; // rdi
  struct _KTHREAD **v4; // rdx
  int v5; // eax
  __int64 v6; // rcx
  unsigned int v7; // eax
  __int64 v8; // r8
  unsigned int v9; // ecx
  int v10; // ecx
  __int64 v11; // rbx
  const wchar_t *v12; // r9
  __int64 v13; // rax
  DXGSYNCOBJECT *v14; // rbx
  int v15; // eax
  PERESOURCE *Global; // rax
  __int64 v17; // rcx
  unsigned int v18; // eax
  __int64 v19; // r8
  unsigned int v20; // ecx
  int v21; // ecx
  _BYTE v23[32]; // [rsp+50h] [rbp-20h] BYREF
  int v24; // [rsp+98h] [rbp+28h] BYREF

  v2 = CastToVmBusCommand<DXGKVMB_COMMAND_CREATEDEVICE>((__int64)a1);
  v3 = v2;
  if ( !v2 )
  {
    return v2;
  }
  v4 = (struct _KTHREAD **)*((_QWORD *)a1 + 12);
  v24 = 0;
  DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v23, v4);
  v5 = *(_DWORD *)(v3 + 28);
  if ( v5 )
  {
    if ( v5 != 1 )
    {
      WdLogSingleEntry1(2LL, *(int *)(v3 + 28));
      v13 = *(int *)(v3 + 28);
      v12 = L"Invalid handle type: 0x%I64x";
      WdLogGlobalForLineNumber = 7844;
      goto LABEL_13;
    }
    v17 = *((_QWORD *)a1 + 12);
    v18 = (*(_DWORD *)(v3 + 24) >> 6) & 0xFFFFFF;
    if ( v18 < *(_DWORD *)(v17 + 296) )
    {
      v19 = *(_QWORD *)(v17 + 280);
      v20 = *(_DWORD *)(v19 + 16LL * v18 + 8);
      if ( *(_DWORD *)(v3 + 24) >> 30 == ((v20 >> 5) & 3) && (v20 & 0x2000) == 0 )
      {
        v21 = v20 & 0x1F;
        if ( v21 )
        {
          if ( v21 == 8 )
          {
            v14 = *(DXGSYNCOBJECT **)(v19 + 16LL * v18);
            if ( v14 )
            {
              goto LABEL_20;
            }
          }
          else
          {
            WdLogSingleEntry0(2LL);
            WdLogGlobalForLineNumber = 318;
            DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
          }
        }
      }
    }
    WdLogSingleEntry1(2LL, *(unsigned int *)(v3 + 24));
    v12 = L"Invalid sync object handle: 0x%I64x";
    WdLogGlobalForLineNumber = 7851;
    goto LABEL_12;
  }
  v6 = *((_QWORD *)a1 + 12);
  v7 = (*(_DWORD *)(v3 + 24) >> 6) & 0xFFFFFF;
  if ( v7 >= *(_DWORD *)(v6 + 296) )
  {
    goto LABEL_11;
  }
  v8 = *(_QWORD *)(v6 + 280);
  v9 = *(_DWORD *)(v8 + 16LL * v7 + 8);
  if ( *(_DWORD *)(v3 + 24) >> 30 != ((v9 >> 5) & 3) )
  {
    goto LABEL_11;
  }
  if ( (v9 & 0x2000) != 0 )
  {
    goto LABEL_11;
  }
  v10 = v9 & 0x1F;
  if ( !v10 )
  {
    goto LABEL_11;
  }
  if ( v10 == 13 )
  {
    v11 = *(_QWORD *)(v8 + 16LL * v7);
    if ( !v11 || *(_DWORD *)v11 != 11 && *(_DWORD *)v11 != 8 )
    {
      goto LABEL_11;
    }
    v14 = *(DXGSYNCOBJECT **)(v11 + 8);
    if ( !v14 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 7856;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pSyncObject", 7856LL, 0LL, 0LL, 0LL, 0LL);
    }
LABEL_20:
    DXGSYNCOBJECT::AddReference(v14);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v23);
    v15 = DXGSYNCOBJECT::SignalFence((__int64)v14, *(_QWORD *)(v3 + 32), 0, 0);
    v24 = v15;
    if ( v15 < 0 )
    {
      WdLogSingleEntry1(2LL, v15);
      WdLogGlobalForLineNumber = 7863;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"SignalFence failed: 0x%I64x", v24, 0LL, 0LL, 0LL, 0LL);
    }
    Global = (PERESOURCE *)DXGGLOBAL::GetGlobal();
    DXGGLOBAL::DestroySyncObject(Global, v14, 0);
    goto LABEL_14;
  }
  WdLogSingleEntry0(2LL);
  WdLogGlobalForLineNumber = 318;
  DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
LABEL_11:
  WdLogSingleEntry1(2LL, *(unsigned int *)(v3 + 24));
  v12 = L"Invalid shared object handle: 0x%I64x";
  WdLogGlobalForLineNumber = 7834;
LABEL_12:
  v13 = *(unsigned int *)(v3 + 24);
LABEL_13:
  DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v12, v13, 0LL, 0LL, 0LL, 0LL);
  v24 = -1073741811;
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v23);
LABEL_14:
  if ( v24 < 0 )
  {
    HandleAsyncCommandError((__int64 *)a1, v24, 0, 3);
  }
  VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), &v24, 4u);
  LOBYTE(v2) = 1;
  return v2;
}
