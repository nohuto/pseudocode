/*
 * XREFs of DxgkDestroyAllocation2
 * Callers:
 *     ?VmBusDestroyAllocation@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ?DxgkDestroyAllocationHelper@@YAJPEAVDXGPROCESS@@IIPEBIIU_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyFromUser
 */

__int64 __fastcall DxgkDestroyAllocation2(__int128 *Source)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v4; // r12
  char CurrentThreadPreviousMode; // si
  __int64 v6; // rdx
  __int64 v7; // rcx
  struct DXGPROCESS *Current; // r14
  __int64 v9; // rcx
  __int64 v10; // r8
  unsigned int v12; // edi
  __int64 v13; // rcx
  __int64 v14; // r8
  _BYTE v15[8]; // [rsp+50h] [rbp-88h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v16; // [rsp+58h] [rbp-80h] BYREF
  __int128 Destination; // [rsp+60h] [rbp-78h] BYREF
  unsigned int v18[2]; // [rsp+70h] [rbp-68h]
  GUID ActivityId; // [rsp+78h] [rbp-60h] BYREF
  char v20; // [rsp+88h] [rbp-50h]

  v15[0] = 0;
  ActivityId = 0LL;
  EtwActivityIdControl(3u, &ActivityId);
  DisplayScenarioContextEnsureAndAssociate((__int64)&ActivityId, 52LL, 0LL, (__int64)&v16, (__int64)v15);
  v4 = v16;
  ActivityId.Data1 = -1;
  *(_QWORD *)ActivityId.Data4 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v20 = 1;
    ActivityId.Data1 = 2105;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v2, &EventProfilerEnter, v3, 2105);
    }
  }
  else
  {
    v20 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&ActivityId, 2105);
  CurrentThreadPreviousMode = PsGetCurrentThreadPreviousMode();
  Current = DXGPROCESS::GetCurrent(v7, v6);
  if ( Current )
  {
    Destination = 0LL;
    *(_QWORD *)v18 = 0LL;
    if ( CurrentThreadPreviousMode == 1 )
    {
      RtlCopyFromUser(&Destination, Source, 0x18uLL);
      if ( ((v18[1] >> 2) & 0x1FFFFFFF) != 0 )
      {
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 10895;
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&ActivityId);
        if ( v20 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v9, &EventProfilerExit, v10, ActivityId.Data1);
        }
        if ( v15[0] )
        {
          DisplayScenarioContextDissociate((__int64)&v16);
        }
        return -1073741811LL;
      }
    }
    else
    {
      Destination = *Source;
      *(_QWORD *)v18 = *((_QWORD *)Source + 2);
    }
    v12 = DxgkDestroyAllocationHelper(
            Current,
            Destination,
            DWORD1(Destination),
            *((unsigned int **)&Destination + 1),
            v18[0],
            (struct _D3DDDICB_DESTROYALLOCATION2FLAGS)v18[1],
            v4,
            CurrentThreadPreviousMode == 1);
  }
  else
  {
    v12 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 10880;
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
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&ActivityId);
  if ( v20 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v13, &EventProfilerExit, v14, ActivityId.Data1);
  }
  if ( v15[0] )
  {
    DisplayScenarioContextDissociate((__int64)&v16);
  }
  return v12;
}
