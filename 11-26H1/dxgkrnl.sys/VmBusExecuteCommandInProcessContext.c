/*
 * XREFs of ?VmBusExecuteCommandInProcessContext@@YAEPEAUDXGADAPTER_VMBUS_PACKET@@P6AE0@Z@Z
 * Callers:
 *     ?VmBusProcessPacket@@YAXPEAX@Z
 * Callees:
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1CEnsureCurrentDxgProcess@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?AttachToProcess@CEnsureCurrentDxgProcess@@QEAAJPEAVDXGPROCESS@@E@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

char __fastcall VmBusExecuteCommandInProcessContext(
        struct DXGADAPTER_VMBUS_PACKET *a1,
        __int64 (__fastcall *a2)(struct DXGADAPTER_VMBUS_PACKET *))
{
  __int64 v2; // rbx
  __int64 v3; // rdi
  char v6; // r15
  BOOLEAN v7; // r14
  unsigned int v8; // eax
  __int64 v9; // rbx
  unsigned int v10; // ecx
  int v11; // ecx
  _EX_RUNDOWN_REF *v12; // rbx
  __int64 v14; // rax
  const wchar_t *v15; // r9
  unsigned __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // [rsp+20h] [rbp-89h]
  _OWORD v19[3]; // [rsp+50h] [rbp-59h] BYREF
  _BYTE v20[24]; // [rsp+80h] [rbp-29h] BYREF
  _KAPC_STATE ApcState; // [rsp+98h] [rbp-11h] BYREF

  v2 = *((_QWORD *)a1 + 12);
  v3 = *((_QWORD *)a1 + 17);
  memset(&ApcState, 0, sizeof(ApcState));
  KeStackAttachProcess(*(PRKPROCESS *)(v2 + 56), &ApcState);
  v6 = 0;
  v7 = 0;
  if ( *(_DWORD *)(v3 + 8) )
  {
    DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v20, (struct _KTHREAD **)v2);
    v8 = (*(_DWORD *)(v3 + 8) >> 6) & 0xFFFFFF;
    if ( v8 < *(_DWORD *)(v2 + 296) )
    {
      v9 = *(_QWORD *)(v2 + 280);
      v10 = *(_DWORD *)(v9 + 16LL * v8 + 8);
      if ( *(_DWORD *)(v3 + 8) >> 30 == ((v10 >> 5) & 3) && (v10 & 0x2000) == 0 )
      {
        v11 = v10 & 0x1F;
        if ( v11 )
        {
          if ( v11 == 12 )
          {
            v12 = *(_EX_RUNDOWN_REF **)(v9 + 16LL * v8);
            if ( !v12 )
            {
              goto LABEL_9;
            }
            v7 = ExAcquireRundownProtection(v12 + 30);
            if ( v7 )
            {
              goto LABEL_9;
            }
            WdLogSingleEntry1(2LL, *(unsigned int *)(v3 + 8));
            v14 = *(unsigned int *)(v3 + 8);
            v15 = L"Failed to acquire process rundown protection: 0x%I64x";
            WdLogGlobalForLineNumber = 308;
          }
          else
          {
            WdLogSingleEntry0(2LL);
            v14 = 318LL;
            v15 = L"Handle type mismatch";
            WdLogGlobalForLineNumber = 318;
          }
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v15, v14, 0LL, 0LL, 0LL, 0LL);
        }
      }
    }
    v12 = 0LL;
LABEL_9:
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v20);
    goto LABEL_10;
  }
  if ( *(_BYTE *)(v3 + 12) )
  {
    goto LABEL_18;
  }
  v16 = *(unsigned int *)(v3 + 16);
  if ( (unsigned int)v16 > 0x30 )
  {
    goto LABEL_18;
  }
  v17 = 0x1000000000104LL;
  if ( !_bittest64(&v17, v16) )
  {
    goto LABEL_18;
  }
  v12 = (_EX_RUNDOWN_REF *)*((_QWORD *)a1 + 12);
LABEL_10:
  if ( !v12 )
  {
LABEL_18:
    WdLogSingleEntry1(2LL, *(unsigned int *)(v3 + 8));
    v18 = *(unsigned int *)(v3 + 8);
    WdLogGlobalForLineNumber = 329;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid process handle specified: 0x%I64x",
      v18,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_15;
  }
  memset(v19, 0, sizeof(v19));
  CEnsureCurrentDxgProcess::AttachToProcess((CEnsureCurrentDxgProcess *)v19, (struct DXGPROCESS *)v12, 0);
  if ( *((_QWORD *)&v19[0] + 1) )
  {
    *((_QWORD *)a1 + 11) = v12;
    v6 = a2(a1);
  }
  else
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 342;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Setting current DXGPROCESS failed",
      342LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  CEnsureCurrentDxgProcess::~CEnsureCurrentDxgProcess((CEnsureCurrentDxgProcess *)v19);
  if ( v7 )
  {
    ExReleaseRundownProtection(v12 + 30);
  }
LABEL_15:
  KeUnstackDetachProcess(&ApcState);
  return v6;
}
