/*
 * XREFs of ?DxgkEnumAdaptersInternal@@YAJPEAUENUMADAPTERSINTERNAL@@DEW4_KWAIT_REASON@@@Z
 * Callers:
 *     ?DxgkEnumAdapters2Impl@@YAJPEAU_D3DKMT_ENUMADAPTERS2@@DEW4_KWAIT_REASON@@@Z
 *     ?DxgkEnumAdapters3Impl@@YAJPEAU_D3DKMT_ENUMADAPTERS3@@DEW4_KWAIT_REASON@@@Z
 *     ?DxgkEnumAdaptersImpl@@YAJPEAU_D3DKMT_ENUMADAPTERS@@DEW4_KWAIT_REASON@@@Z
 * Callees:
 *     ??1DXGSESSIONMODECHANGELOCK@@QEAA@XZ
 *     ??1DXGUSERCRIT@@QEAA@XZ
 *     ?Acquire@DXGUSERCRIT@@QEAAXH@Z
 *     ?AcquireModeChangeLock@DXGSESSIONMODECHANGELOCK@@QEAAJE@Z
 *     ?DestroyHandle@DXGADAPTER@@SAJPEAVDXGPROCESS@@I@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IterateAdaptersWithCallback@DXGGLOBAL@@QEAAJP6AJPEAVDXGADAPTER@@PEAX@Z1W4_ITERATE_ADAPTER_FLAGS@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     DxgkWaitForPnPTransitionDone
 *     Feature_EnumAdaptersPerfImprovement__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkEnumAdaptersInternal(
        struct ENUMADAPTERSINTERNAL *a1,
        KPROCESSOR_MODE a2,
        __int64 a3,
        KWAIT_REASON a4)
{
  char v5; // bl
  __int64 v8; // rdx
  __int64 v9; // rcx
  struct DXGPROCESS *Current; // rax
  struct DXGPROCESS *v11; // rsi
  __int64 v12; // rcx
  __int64 v13; // r8
  unsigned int ProcessSessionId; // eax
  int v16; // eax
  __int64 v17; // rbx
  int v18; // eax
  __int64 v19; // rsi
  __int64 v20; // rcx
  __int64 v21; // r8
  bool v22; // zf
  struct DXGGLOBAL *Global; // rax
  struct DXGGLOBAL *v24; // rax
  struct DXGGLOBAL *v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  struct _KTHREAD **v28; // rbx
  __int64 v29; // rdx
  unsigned int v30; // ecx
  int v31; // [rsp+50h] [rbp-30h] BYREF
  __int64 v32; // [rsp+58h] [rbp-28h]
  char v33; // [rsp+60h] [rbp-20h]
  char v34[8]; // [rsp+68h] [rbp-18h] BYREF
  struct DXGPROCESS *v35; // [rsp+70h] [rbp-10h]
  char v36; // [rsp+78h] [rbp-8h]
  char v37; // [rsp+B0h] [rbp+30h] BYREF

  v31 = -1;
  v5 = a3;
  v32 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v33 = 1;
    v31 = 2078;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2078);
    }
  }
  else
  {
    v33 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v31, 2078);
  if ( !a1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1607;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pEnumAdapters != NULL", 1607LL, 0LL, 0LL, 0LL, 0LL);
  }
  Current = DXGPROCESS::GetCurrent(v9, v8);
  v11 = Current;
  if ( Current )
  {
    if ( v5 )
    {
      ProcessSessionId = PsGetProcessSessionId(*((_QWORD *)Current + 7));
      v16 = DxgkWaitForPnPTransitionDone(a4, a2, ProcessSessionId, 0);
      if ( v16 < 0 )
      {
        v17 = v16;
        WdLogSingleEntry1(2LL, v16);
        WdLogGlobalForLineNumber = 1630;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to wait for PnP notification on current session (ntStatus = 0x%I64x).",
          v17,
          0LL,
          0LL,
          0LL,
          0LL);
      }
    }
    v35 = v11;
    v36 = 0;
    v37 = 0;
    if ( (unsigned int)Feature_EnumAdaptersPerfImprovement__private_IsEnabledDeviceUsageNoInline() )
    {
      v18 = DXGSESSIONMODECHANGELOCK::AcquireModeChangeLock((DXGSESSIONMODECHANGELOCK *)&v37, 0);
      v19 = v18;
      if ( v18 < 0 )
      {
        WdLogSingleEntry1(2LL, v18);
        WdLogGlobalForLineNumber = 1647;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to acquire session mode change lock shared (Status = 0x%I64x)",
          v19,
          0LL,
          0LL,
          0LL,
          0LL);
        DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)&v37);
        DXGUSERCRIT::~DXGUSERCRIT((DXGUSERCRIT *)v34);
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v31);
        if ( !v33 )
        {
          return (unsigned int)v19;
        }
        v22 = (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0;
LABEL_41:
        if ( !v22 )
        {
          McTemplateK0q_EtwWriteTransfer(v20, &EventProfilerExit, v21, v31);
        }
        return (unsigned int)v19;
      }
    }
    else if ( a2 == 1 )
    {
      DXGUSERCRIT::Acquire((DXGUSERCRIT *)v34, 0);
    }
    *(_DWORD *)a1 = 0;
    *((_DWORD *)a1 + 2) = 0;
    Global = DXGGLOBAL::GetGlobal();
    LODWORD(v19) = DXGGLOBAL::IterateAdaptersWithCallback(
                     (__int64)Global,
                     (__int64 (__fastcall *)(_QWORD *, __int64))EnumAdaptersCallback,
                     (__int64)a1,
                     4);
    if ( *(_DWORD *)a1 > *((_DWORD *)a1 + 1) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1684;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pEnumAdapters->NumAdapters <= pEnumAdapters->AdaptersBufferCount",
        1684LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( *(_DWORD *)a1 > *((_DWORD *)a1 + 2) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1685;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pEnumAdapters->NumAdapters <= pEnumAdapters->RequiredAdaptersBufferCount",
        1685LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( (int)v19 < 0 )
    {
      goto LABEL_36;
    }
    v24 = DXGGLOBAL::GetGlobal();
    LODWORD(v19) = DXGGLOBAL::IterateAdaptersWithCallback(
                     (__int64)v24,
                     (__int64 (__fastcall *)(_QWORD *, __int64))EnumAdaptersCallback,
                     (__int64)a1,
                     3);
    if ( *(_DWORD *)a1 > *((_DWORD *)a1 + 1) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1697;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pEnumAdapters->NumAdapters <= pEnumAdapters->AdaptersBufferCount",
        1697LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( *(_DWORD *)a1 > *((_DWORD *)a1 + 2) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1698;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pEnumAdapters->NumAdapters <= pEnumAdapters->RequiredAdaptersBufferCount",
        1698LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( (int)v19 < 0 )
    {
      goto LABEL_36;
    }
    v25 = DXGGLOBAL::GetGlobal();
    LODWORD(v19) = DXGGLOBAL::IterateAdaptersWithCallback(
                     (__int64)v25,
                     (__int64 (__fastcall *)(_QWORD *, __int64))EnumAdaptersCallback,
                     (__int64)a1,
                     5);
    if ( *(_DWORD *)a1 > *((_DWORD *)a1 + 1) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1711;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pEnumAdapters->NumAdapters <= pEnumAdapters->AdaptersBufferCount",
        1711LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( *(_DWORD *)a1 > *((_DWORD *)a1 + 2) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1712;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pEnumAdapters->NumAdapters <= pEnumAdapters->RequiredAdaptersBufferCount",
        1712LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( (int)v19 < 0 )
    {
LABEL_36:
      WdLogSingleEntry1(2LL, (int)v19);
      WdLogGlobalForLineNumber = 1718;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to iterate all the adapters (ntStatus = 0x%I64x).",
        (int)v19,
        0LL,
        0LL,
        0LL,
        0LL);
      v28 = (struct _KTHREAD **)DXGPROCESS::GetCurrent(v27, v26);
      while ( *(_DWORD *)a1 )
      {
        v29 = *((_QWORD *)a1 + 2);
        v30 = *(_DWORD *)a1 - 1;
        *(_DWORD *)a1 = v30;
        DXGADAPTER::DestroyHandle(v28, *(_DWORD *)(v29 + 20LL * v30));
      }
    }
    DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)&v37);
    DXGUSERCRIT::~DXGUSERCRIT((DXGUSERCRIT *)v34);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v31);
    if ( !v33 )
    {
      return (unsigned int)v19;
    }
    v22 = (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0;
    goto LABEL_41;
  }
  WdLogSingleEntry1(2LL, -1073741811LL);
  WdLogGlobalForLineNumber = 1613;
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
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v31);
  if ( v33 )
  {
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v12, &EventProfilerExit, v13, v31);
    }
  }
  return 3221225485LL;
}
