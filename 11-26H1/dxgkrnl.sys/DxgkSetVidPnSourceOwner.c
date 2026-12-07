/*
 * XREFs of DxgkSetVidPnSourceOwner
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ?DisableDWMVirtualModeOnVidPnSource@@YAJII@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?SetVidPnSourceOwnerInternal@@YAJPEBU_D3DKMT_SETVIDPNSOURCEOWNER@@U_D3DKMT_VIDPNSOURCEOWNER_FLAGS@@PEBQEAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 */

__int64 __fastcall DxgkSetVidPnSourceOwner(struct _D3DKMT_SETVIDPNSOURCEOWNER *Source)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v4; // rdi
  void **ULong64FromUser; // r8
  unsigned int ULongFromUser; // eax
  __int64 v7; // rdi
  __int64 v8; // rcx
  __int64 v9; // r8
  unsigned int v10; // ebx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v14; // rcx
  __int64 v15; // r8
  int v16; // [rsp+50h] [rbp-68h] BYREF
  __int64 v17; // [rsp+58h] [rbp-60h]
  char v18; // [rsp+60h] [rbp-58h]
  _BYTE v19[8]; // [rsp+68h] [rbp-50h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v20; // [rsp+70h] [rbp-48h] BYREF
  _D3DKMT_VIDPNSOURCEOWNER_FLAGS v21; // [rsp+78h] [rbp-40h]
  unsigned int v22; // [rsp+80h] [rbp-38h]
  int v23; // [rsp+84h] [rbp-34h]
  void **v24; // [rsp+88h] [rbp-30h]
  GUID v25; // [rsp+90h] [rbp-28h] BYREF

  v19[0] = 0;
  v25 = 0LL;
  EtwActivityIdControl(3u, &v25);
  DisplayScenarioContextEnsureAndAssociate((__int64)&v25, 47LL, 0LL, (__int64)&v20, (__int64)v19);
  v4 = v20;
  v16 = -1;
  v17 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v18 = 1;
    v16 = 2077;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v2, &EventProfilerEnter, v3, 2077);
    }
  }
  else
  {
    v18 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v16, 2077);
  v21.0 = 0;
  v21.0 = (struct _D3DKMT_VIDPNSOURCEOWNER_FLAGS::$E3CFEB816EDED244F3F6DA55B10CA063::$8A2F5ADB3529A3A021294BA5D3A2A057)RtlReadULongFromUser(&Source[1].hDevice);
  ULong64FromUser = (void **)RtlReadULong64FromUser(&Source[1].pType);
  v24 = ULong64FromUser;
  if ( (*(_BYTE *)&v21.0 & 2) != 0 )
  {
    v25.Data1 = 0;
    ULongFromUser = RtlReadULongFromUser(&Source->hDevice);
    v7 = ULongFromUser;
    v22 = ULongFromUser;
    v25.Data1 = RtlReadULongFromUser((unsigned int *)Source->pVidPnSourceId);
    v23 = RtlReadULongFromUser(&Source->VidPnSourceCount);
    if ( v23 == 1 )
    {
      v10 = DisableDWMVirtualModeOnVidPnSource((unsigned int)v7, v25.Data1);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v16);
      if ( v18 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v11, &EventProfilerExit, v12, v16);
      }
    }
    else
    {
      WdLogSingleEntry1(2LL, v7);
      WdLogGlobalForLineNumber = 3765;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"DisableDWMVirtualMode can only be used with a single VidPn source",
        v7,
        0LL,
        0LL,
        0LL,
        0LL);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v16);
      if ( v18 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v8, &EventProfilerExit, v9, v16);
      }
      v10 = -1073741811;
    }
    CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v19);
  }
  else
  {
    v10 = SetVidPnSourceOwnerInternal(Source, v21.Value, ULong64FromUser, v4);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v16);
    if ( v18 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v14, &EventProfilerExit, v15, v16);
    }
    if ( v19[0] )
    {
      DisplayScenarioContextDissociate((__int64)&v20);
    }
  }
  return v10;
}
