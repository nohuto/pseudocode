/*
 * XREFs of ?Startup@BLTQUEUE@@QEAAJXZ
 * Callers:
 *     ?DxgkpCreateDodPresent@@YAPEAVDXGDODPRESENT@@PEAVADAPTER_DISPLAY@@E@Z
 *     ?StartEmulation@REMOTE_VSYNC@@AEAAJXZ
 * Callees:
 *     ??0_DXGDOD_PERIODIC_FRAME_NOTIFICATION_STORAGE@@QEAA@XZ
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?GetAdapter@DXGDODPRESENT@@QEAAPEAVDXGADAPTER@@XZ
 *     ?RecreateVsyncSource@BLTQUEUE@@AEAAX_NW4VsyncEvent@1@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall BLTQUEUE::Startup(char *StartContext)
{
  DXGDODPRESENT *v2; // rcx
  _DWORD *v3; // rax
  POOL_FLAGS v5; // r8
  struct DXGADAPTER *Adapter; // rax
  __int64 v7; // r14
  _QWORD *v8; // rax
  __int64 v9; // rsi
  _QWORD *v10; // rbx
  _DXGDOD_PERIODIC_FRAME_NOTIFICATION_STORAGE *v11; // rbp
  const wchar_t *v12; // r9
  PEX_TIMER Timer; // rax
  PEX_TIMER v14; // rax
  NTSTATUS v15; // eax
  _EX_TIMER *v16; // rcx
  _EX_TIMER *v17; // rcx
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-68h] BYREF

  v2 = *(DXGDODPRESENT **)StartContext;
  v3 = StartContext + 136;
  if ( !v2 && *v3 == 1 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 922;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"A BLTQUEUE must have a pointer to the DoDPresent if HW Vsync is used",
      922LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  v5 = POOL_FLAG_PAGED;
  if ( *v3 == 1 )
  {
    Adapter = DXGDODPRESENT::GetAdapter(v2);
    if ( ((unsigned int)v5 & *((_DWORD *)Adapter + 111)) != 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 928;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"Indirect displays cannot currently support HW VSync",
        928LL,
        0LL,
        0LL,
        0LL,
        0LL);
      return 3221225659LL;
    }
  }
  LODWORD(v7) = 0;
  v8 = operator new[](0x208uLL, 0x4B677844u, v5);
  if ( v8 )
  {
    v9 = 8LL;
    v10 = v8 + 1;
    *v8 = 8LL;
    v11 = (_DXGDOD_PERIODIC_FRAME_NOTIFICATION_STORAGE *)(v8 + 1);
    do
    {
      _DXGDOD_PERIODIC_FRAME_NOTIFICATION_STORAGE::_DXGDOD_PERIODIC_FRAME_NOTIFICATION_STORAGE(v11);
      v11 = (_DXGDOD_PERIODIC_FRAME_NOTIFICATION_STORAGE *)((char *)v11 + 64);
      --v9;
    }
    while ( v9 );
  }
  else
  {
    v10 = 0LL;
  }
  *((_QWORD *)StartContext + 379) = v10;
  if ( v10 )
  {
    Timer = ExAllocateTimer(0LL, 0LL, 0);
    *((_QWORD *)StartContext + 19) = Timer;
    if ( Timer )
    {
      v14 = ExAllocateTimer(0LL, 0LL, 4u);
      *((_QWORD *)StartContext + 18) = v14;
      if ( v14 )
      {
        BLTQUEUE::RecreateVsyncSource((__int64)StartContext, 0, 12);
        *(_QWORD *)&ObjectAttributes.Length = 48LL;
        *(_QWORD *)&ObjectAttributes.Attributes = 512LL;
        ObjectAttributes.RootDirectory = 0LL;
        ObjectAttributes.ObjectName = 0LL;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        v15 = PsCreateSystemThread(
                (PHANDLE)StartContext + 89,
                0x1FFFFFu,
                &ObjectAttributes,
                0LL,
                0LL,
                BLTQUEUE::BltQueueWorkerThread,
                StartContext);
        v7 = v15;
        if ( v15 >= 0 )
        {
          KeWaitForSingleObject(StartContext + 528, Executive, 0, 0, 0LL);
        }
        else
        {
          WdLogSingleEntry2(2LL, (__int64)StartContext, v15);
          WdLogGlobalForLineNumber = 976;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"BLTQUEUE 0x%I64x : PsCreateSystemThread() failed with Status = 0x%I64x",
            (__int64)StartContext,
            v7,
            0LL,
            0LL,
            0LL);
          v16 = (_EX_TIMER *)*((_QWORD *)StartContext + 18);
          LODWORD(v7) = -1073741801;
          if ( v16 )
          {
            ExDeleteTimer(v16, 1u, 0, 0LL);
            *((_QWORD *)StartContext + 18) = 0LL;
          }
          v17 = (_EX_TIMER *)*((_QWORD *)StartContext + 19);
          if ( v17 )
          {
            ExDeleteTimer(v17, 1u, 0, 0LL);
            *((_QWORD *)StartContext + 19) = 0LL;
          }
        }
        return (unsigned int)v7;
      }
      WdLogSingleEntry1(6LL, (__int64)StartContext);
      v12 = L"BLTQUEUE 0x%I64x : ExAllocateTimerFailed() failed for normal res timer.";
      WdLogGlobalForLineNumber = 950;
    }
    else
    {
      WdLogSingleEntry1(6LL, (__int64)StartContext);
      v12 = L"BLTQUEUE 0x%I64x : ExAllocateTimerFailed() failed for high res timer.";
      WdLogGlobalForLineNumber = 944;
    }
  }
  else
  {
    WdLogSingleEntry1(6LL, (__int64)StartContext);
    v12 = L"BLTQUEUE 0x%I64x : Failed to allocate memory for DXGDOD_PERIODIC_FRAME_NOTIFICATION_STORAGE.";
    WdLogGlobalForLineNumber = 935;
  }
  DxgkLogInternalTriageEvent(0LL, 262145LL, 0xFFFFFFFFLL, v12, (__int64)StartContext, 0LL, 0LL, 0LL, 0LL);
  return (unsigned int)v7;
}
