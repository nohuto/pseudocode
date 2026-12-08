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
  __int64 v5; // rcx
  char CurrentThreadPreviousMode; // si
  __int64 v7; // rdx
  __int64 v8; // rcx
  struct DXGPROCESS *Current; // r14
  __int64 v10; // rcx
  __int64 v11; // r8
  unsigned int v13; // edi
  __int64 v14; // rcx
  __int64 v15; // r8
  _BYTE v16[8]; // [rsp+50h] [rbp-88h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v17; // [rsp+58h] [rbp-80h] BYREF
  __int128 Destination; // [rsp+60h] [rbp-78h] BYREF
  unsigned int v19[2]; // [rsp+70h] [rbp-68h]
  GUID ActivityId; // [rsp+78h] [rbp-60h] BYREF
  char v21; // [rsp+88h] [rbp-50h]

  v16[0] = 0;
  ActivityId = 0LL;
  EtwActivityIdControl(3u, &ActivityId);
  DisplayScenarioContextEnsureAndAssociate((__int64)&ActivityId, 52LL, 0LL, (__int64)&v17, (__int64)v16);
  v4 = v17;
  ActivityId.Data1 = -1;
  *(_QWORD *)ActivityId.Data4 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v21 = 1;
    ActivityId.Data1 = 2105;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v2, &EventProfilerEnter, v3, 2105);
    }
  }
  else
  {
    v21 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry(&ActivityId, 2105);
  CurrentThreadPreviousMode = PsGetCurrentThreadPreviousMode(v5);
  Current = DXGPROCESS::GetCurrent(v8, v7);
  if ( Current )
  {
    Destination = 0LL;
    *(_QWORD *)v19 = 0LL;
    if ( CurrentThreadPreviousMode == 1 )
    {
      RtlCopyFromUser(&Destination, Source, 0x18uLL);
      if ( ((v19[1] >> 2) & 0x1FFFFFFF) != 0 )
      {
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 10895;
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&ActivityId);
        if ( v21 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v10, &EventProfilerExit, v11, ActivityId.Data1);
        }
        if ( v16[0] )
        {
          DisplayScenarioContextDissociate((__int64)&v17);
        }
        return -1073741811LL;
      }
    }
    else
    {
      Destination = *Source;
      *(_QWORD *)v19 = *((_QWORD *)Source + 2);
    }
    v13 = DxgkDestroyAllocationHelper(
            Current,
            Destination,
            DWORD1(Destination),
            *((unsigned int **)&Destination + 1),
            v19[0],
            (struct _D3DDDICB_DESTROYALLOCATION2FLAGS)v19[1],
            v4,
            CurrentThreadPreviousMode == 1);
  }
  else
  {
    v13 = -1073741811;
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
  if ( v21 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v14, &EventProfilerExit, v15, ActivityId.Data1);
  }
  if ( v16[0] )
  {
    DisplayScenarioContextDissociate((__int64)&v17);
  }
  return v13;
}
