/*
 * XREFs of ?RequestAsyncMonitorEventCallout@ADAPTER_DISPLAY@@QEAAJIW4MONITOR_EVENT@@_KEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 * Callers:
 *     ?_MonitorEventHandler@VIDPN_MGR@@SAJPEAXI0W4MONITOR_EVENT@@_KW4_DMM_VIDPN_MONITOR_TYPE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 * Callees:
 *     ??0DISPLAY_CALLOUT_ENTRY@@QEAA@AEBU_LUID@@IW4MONITOR_EVENT@@_KEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?DxgkWriteDiagEntry@@YAJPEAU_DXGK_DIAG_HEADER@@_K@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsAdapterSessionized@DXGADAPTER@@QEBA_NPEAU_LUID@@PEAIPEA_K@Z
 *     ?IsCoreResourceSharedOwner@ADAPTER_DISPLAY@@QEBAEXZ
 *     ?SubmitSingleEntry@DXGDISPLAYCALLOUTQUEUE@@QEAAJPEAUDISPLAY_CALLOUT_ENTRY@@_K@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall ADAPTER_DISPLAY::RequestAsyncMonitorEventCallout(
        __int64 a1,
        int a2,
        int a3,
        __int64 a4,
        char a5,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a6,
        char a7)
{
  PVOID v11; // rax
  struct DISPLAY_CALLOUT_ENTRY *v12; // rbx
  __int64 v13; // rcx
  struct _LUID *v14; // rdx
  unsigned int v15; // ebx
  unsigned int v16; // eax
  struct DISPLAY_CALLOUT_ENTRY **v17; // rax
  DXGADAPTER *v18; // rcx
  struct _LUID *v19; // rdx
  DXGDISPLAYCALLOUTQUEUE ***v20; // r11
  unsigned __int64 v22; // [rsp+50h] [rbp-81h] BYREF
  _BYTE v23[24]; // [rsp+58h] [rbp-79h] BYREF
  _OWORD v24[5]; // [rsp+70h] [rbp-61h] BYREF

  if ( !ADAPTER_DISPLAY::IsCoreResourceSharedOwner((ADAPTER_DISPLAY *)a1) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 9075;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"IsCoreResourceSharedOwner()", 9075LL, 0LL, 0LL, 0LL, 0LL);
  }
  memset(v24, 0, 0x48uLL);
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v23, (struct DXGFASTMUTEX *const)(a1 + 552), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v23);
  v11 = operator new(0x50uLL, 0x4B677844u, POOL_FLAG_PAGED);
  if ( v11 )
  {
    v12 = (struct DISPLAY_CALLOUT_ENTRY *)DISPLAY_CALLOUT_ENTRY::DISPLAY_CALLOUT_ENTRY(
                                            (__int64)v11,
                                            (_QWORD *)(*(_QWORD *)(a1 + 16) + 412LL),
                                            a2,
                                            a3,
                                            a4,
                                            a5,
                                            a6,
                                            a7);
  }
  else
  {
    v12 = 0LL;
  }
  v13 = *(_QWORD *)(a1 + 16);
  v22 = 0LL;
  v14 = *(struct _LUID **)(v13 + 412);
  if ( v12 )
  {
    v16 = *(_DWORD *)(v13 + 412);
    v24[0] = 0x480000001EuLL;
    memset(&v24[1], 0, 28);
    LODWORD(v24[3]) = 46;
    *(_QWORD *)((char *)&v24[3] + 4) = __PAIR64__(a2, v16);
    HIDWORD(v24[3]) = a3;
    *(_QWORD *)&v24[4] = v14;
    DXGADAPTER::IsAdapterSessionized((DXGADAPTER *)v13, v14, 0LL, &v22);
    DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v24, v22);
    if ( *(_BYTE *)(a1 + 600) )
    {
      v17 = *(struct DISPLAY_CALLOUT_ENTRY ***)(a1 + 616);
      if ( *v17 != (struct DISPLAY_CALLOUT_ENTRY *)(a1 + 608) )
      {
        __fastfail(3u);
      }
      *(_QWORD *)v12 = a1 + 608;
      *((_QWORD *)v12 + 1) = v17;
      *v17 = v12;
      *(_QWORD *)(a1 + 616) = v12;
      v15 = 0;
    }
    else
    {
      DXGGLOBAL::GetGlobal();
      v18 = *(DXGADAPTER **)(a1 + 16);
      v22 = 0LL;
      DXGADAPTER::IsAdapterSessionized(v18, v19, 0LL, &v22);
      v15 = DXGDISPLAYCALLOUTQUEUE::SubmitSingleEntry(v20, v12, v22);
    }
  }
  else
  {
    v24[0] = 0x480000001EuLL;
    memset(&v24[1], 0, 28);
    *(_QWORD *)&v24[3] = 0xC00000170000002EuLL;
    *((_QWORD *)&v24[3] + 1) = __PAIR64__(a3, a2);
    *(_QWORD *)&v24[4] = v14;
    DXGADAPTER::IsAdapterSessionized((DXGADAPTER *)v13, v14, 0LL, &v22);
    DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v24, v22);
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 9101;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate memory for monitor event callout.",
      9101LL,
      0LL,
      0LL,
      0LL,
      0LL);
    v15 = -1073741801;
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v23);
  return v15;
}
