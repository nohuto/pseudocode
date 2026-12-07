/*
 * XREFs of ?VmBusSetRedirectedFlipFenceValue@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CastToVmBusCommand@UDXGKVMB_COMMAND_CREATEDEVICE@@@@YAPEAUDXGKVMB_COMMAND_CREATEDEVICE@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?AddReference@DXGSYNCOBJECT@@QEAAJXZ
 *     ?DestroySyncObject@DXGGLOBAL@@QEAAXPEAVDXGSYNCOBJECT@@I_N@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?HandleAsyncCommandError@@YAXPEAUDXGADAPTER_VMBUS_PACKET@@JIW4DXGERRORHANDLETYPE@@@Z
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     DxgkLogInternalTriageEvent
 */

char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusSetRedirectedFlipFenceValue(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  __int64 v1; // rdx
  __int64 v3; // r14
  __int64 v4; // rax
  __int64 v5; // rbx
  int v6; // eax
  char v7; // bl
  __int64 v8; // rcx
  unsigned int v9; // eax
  __int64 v10; // r8
  unsigned int v11; // ecx
  int v12; // ecx
  __int64 v13; // rsi
  DXGSYNCOBJECT *v14; // rsi
  unsigned __int64 v15; // rax
  PERESOURCE *Global; // rax
  int v17; // edx
  __int64 v19; // [rsp+20h] [rbp-59h]
  _BYTE v20[8]; // [rsp+50h] [rbp-29h] BYREF
  __int64 v21; // [rsp+58h] [rbp-21h]
  char v22; // [rsp+60h] [rbp-19h]
  _BYTE v23[24]; // [rsp+68h] [rbp-11h] BYREF
  _BYTE v24[80]; // [rsp+80h] [rbp+7h] BYREF
  int v25; // [rsp+E0h] [rbp+67h] BYREF

  v1 = *((_QWORD *)a1 + 10);
  if ( *(_BYTE *)(v1 + 155) )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 3805;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Presentation is disabled", 3805LL, 0LL, 0LL, 0LL, 0LL);
  }
  else
  {
    DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED((DXGAUTOPUSHLOCKSHARED *)v24, (struct _KTHREAD **)(v1 + 248));
    if ( *(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) )
    {
      v25 = 0;
      v3 = CastToVmBusCommand<DXGKVMB_COMMAND_CREATEDEVICE>((__int64)a1);
      if ( !v3 )
      {
        v7 = 0;
        goto LABEL_19;
      }
      v4 = *((_QWORD *)a1 + 10);
      v22 = 0;
      v21 = *(_QWORD *)(v4 + 16);
      v5 = v21;
      DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v20);
      v6 = *(_DWORD *)(v5 + 200);
      v7 = 1;
      if ( v6 != 1 )
      {
        v17 = -1073741130;
        v25 = -1073741130;
        goto LABEL_21;
      }
      DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED(
        (DXGHANDLETABLELOCKSHARED *)v23,
        *((struct _KTHREAD ***)a1 + 12));
      v8 = *((_QWORD *)a1 + 12);
      v9 = (*(_DWORD *)(v3 + 24) >> 6) & 0xFFFFFF;
      if ( v9 < *(_DWORD *)(v8 + 296) )
      {
        v10 = *(_QWORD *)(v8 + 280);
        v11 = *(_DWORD *)(v10 + 16LL * v9 + 8);
        if ( *(_DWORD *)(v3 + 24) >> 30 == ((v11 >> 5) & 3) && (v11 & 0x2000) == 0 )
        {
          v12 = v11 & 0x1F;
          if ( v12 )
          {
            if ( v12 == 13 )
            {
              v13 = *(_QWORD *)(v10 + 16LL * v9);
              if ( v13 && (*(_DWORD *)v13 == 11 || *(_DWORD *)v13 == 8) )
              {
                v14 = *(DXGSYNCOBJECT **)(v13 + 8);
                if ( !v14 )
                {
                  WdLogSingleEntry0(1LL);
                  WdLogGlobalForLineNumber = 3835;
                  DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pSyncObject", 3835LL, 0LL, 0LL, 0LL, 0LL);
                }
                DXGSYNCOBJECT::AddReference(v14);
                DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v23);
                v15 = *((_QWORD *)v14 + 15);
                if ( v15 <= *(_QWORD *)(v3 + 32) )
                {
                  v15 = *(_QWORD *)(v3 + 32);
                }
                *((_QWORD *)v14 + 15) = v15;
                Global = (PERESOURCE *)DXGGLOBAL::GetGlobal();
                DXGGLOBAL::DestroySyncObject(Global, v14, 0);
LABEL_17:
                v17 = v25;
                if ( v25 >= 0 )
                {
LABEL_18:
                  VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), &v25, 4u);
                  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v20);
LABEL_19:
                  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v24);
                  return v7;
                }
LABEL_21:
                HandleAsyncCommandError((__int64 *)a1, v17, 0, 3);
                goto LABEL_18;
              }
            }
            else
            {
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
      }
      WdLogSingleEntry1(2LL, *(unsigned int *)(v3 + 24));
      v19 = *(unsigned int *)(v3 + 24);
      WdLogGlobalForLineNumber = 3830;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid sync object handle: 0x%I64x",
        v19,
        0LL,
        0LL,
        0LL,
        0LL);
      v25 = -1073741811;
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v23);
      goto LABEL_17;
    }
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 3809;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"The adapter is already closed by the guest",
      3809LL,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v24);
  }
  return 0;
}
