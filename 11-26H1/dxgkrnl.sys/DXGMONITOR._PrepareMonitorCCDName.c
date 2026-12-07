/*
 * XREFs of ?_PrepareMonitorCCDName@DXGMONITOR@@AEAAJXZ
 * Callers:
 *     ?_InitializeMonitorWithDriver@DXGMONITOR@@QEAAJAEBVMONITOR_REF_ACCESSOR@@AEAVIMonitorDeferredEventSource@DxgMonitor@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?GetVirtualMonitorInfo@DXGADAPTER@@QEAAJIPEAU_DXGK_IDD_VIRTUAL_MONITOR_INFO@@@Z
 *     ?MonitorLogBadEDID@@YAXJ@Z
 *     ?MonitorUnifyCCDMonitorString@@YAXPEAU_UNICODE_STRING@@@Z
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __report_rangecheckfailure
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     memcmp
 *     memset
 *     RtlStringLengthWorkerW
 */

__int64 __fastcall DXGMONITOR::_PrepareMonitorCCDName(DXGMONITOR *this)
{
  struct _UNICODE_STRING *v1; // r15
  _QWORD *v3; // rsi
  __int64 v4; // rbx
  int v5; // eax
  int v6; // esi
  const WCHAR *v7; // rdx
  int v8; // eax
  int v9; // eax
  size_t v10; // rsi
  int v11; // eax
  int v12; // r14d
  unsigned int v13; // edx
  size_t v14; // r13
  unsigned __int64 v15; // rax
  __int64 v16; // rcx
  unsigned __int8 v17; // al
  unsigned __int64 v18; // rsi
  _LIST_ENTRY *Flink; // r14
  __int64 v20; // rbx
  PVOID v21; // rax
  __int64 result; // rax
  __int64 *v23; // rax
  char v24; // al
  _QWORD *v25; // rdx
  __int64 v26; // r8
  const UNICODE_STRING *v27; // rsi
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rax
  ULONG v31; // ecx
  unsigned __int16 v32; // r14
  PVOID v33; // rax
  _BYTE v34[4]; // [rsp+20h] [rbp-99h] BYREF
  unsigned __int16 v35; // [rsp+24h] [rbp-95h] BYREF
  UNICODE_STRING String; // [rsp+28h] [rbp-91h] BYREF
  _BYTE v37[24]; // [rsp+38h] [rbp-81h] BYREF
  size_t pcchLength[2]; // [rsp+50h] [rbp-69h] BYREF
  wchar_t psz[40]; // [rsp+60h] [rbp-59h] BYREF
  __int16 v40; // [rsp+B0h] [rbp-9h] BYREF

  v1 = (struct _UNICODE_STRING *)((char *)this + 392);
  if ( *((_QWORD *)this + 50) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2595;
  }
  if ( *((_DWORD *)this + 70) != 1 )
  {
    v7 = L"SIMULATED";
    goto LABEL_50;
  }
  v3 = (_QWORD *)*((_QWORD *)this + 27);
  if ( !v3[20] )
  {
LABEL_10:
    v7 = L"NOEDID";
LABEL_50:
    *((_QWORD *)this + 55) = 0LL;
    RtlInitUnicodeString(v1, v7);
    v24 = 0;
    goto LABEL_51;
  }
  pcchLength[0] = 0LL;
  memset(psz, 0, 0x46uLL);
  v4 = v3[16];
  if ( !v4 )
  {
    v4 = v3[17];
  }
  *(_QWORD *)v37 = 4587520LL;
  *(_QWORD *)&v37[8] = psz;
  v5 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v4 + 64LL))(v4, v37);
  v6 = v5;
  if ( v5 < 0 )
  {
    WdLogSingleEntry1(3LL, v5);
    WdLogGlobalForLineNumber = 2645;
LABEL_9:
    MonitorLogBadEDID(v6);
    goto LABEL_10;
  }
  v8 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v4 + 72LL))(v4, v37);
  v6 = v8;
  if ( v8 < 0 )
  {
    WdLogSingleEntry1(3LL, v8);
    WdLogGlobalForLineNumber = 2658;
    goto LABEL_9;
  }
  v9 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v4 + 80LL))(v4, v37);
  v6 = v9;
  if ( v9 < 0 )
  {
    WdLogSingleEntry1(3LL, v9);
    WdLogGlobalForLineNumber = 2670;
    goto LABEL_9;
  }
  if ( RtlStringLengthWorkerW(psz, 0x23uLL, pcchLength) >= 0 )
  {
    v10 = pcchLength[0];
  }
  else
  {
    v10 = 0LL;
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2682;
  }
  if ( v10 > 0x17 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2683;
  }
  v34[0] = 0;
  v35 = 0;
  v11 = (*(__int64 (__fastcall **)(__int64, _BYTE *, unsigned __int16 *))(*(_QWORD *)v4 + 88LL))(v4, v34, &v35);
  v12 = v11;
  if ( v11 < 0 )
  {
    WdLogSingleEntry1(3LL, v11);
    WdLogGlobalForLineNumber = 2704;
    MonitorLogBadEDID(v12);
  }
  v13 = v35;
  v14 = v10 + 1;
  v15 = (unsigned __int64)v34[0] >> 4;
  v16 = v34[0] & 0xF;
  psz[v10] = 95;
  psz[v10 + 1] = a0123456789abcd[v15];
  psz[v10 + 2] = a0123456789abcd[v16];
  psz[v10 + 3] = 95;
  psz[v10 + 4] = a0123456789abcd[(unsigned __int64)v13 >> 12];
  psz[v10 + 5] = a0123456789abcd[(v13 >> 8) & 0xF];
  psz[v10 + 6] = a0123456789abcd[(unsigned __int8)v13 >> 4];
  psz[v10 + 7] = a0123456789abcd[v13 & 0xF];
  psz[v10 + 8] = 95;
  v17 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 96LL))(v4);
  psz[v10 + 9] = a0123456789abcd[(unsigned __int64)v17 >> 4];
  psz[v10 + 10] = a0123456789abcd[v17 & 0xF];
  v18 = v10 + 11;
  if ( 2 * v18 >= 0x46 )
  {
    _report_rangecheckfailure();
  }
  psz[v18] = 0;
  if ( v18 >= 0x23 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2736;
  }
  KeAcquireGuardedMutex(&DXGMONITOR::_UniqueTableLock);
  Flink = DXGMONITOR::_UniqueEntryList.Flink;
  v20 = 0LL;
  while ( Flink != &DXGMONITOR::_UniqueEntryList )
  {
    v20 = (__int64)Flink;
    if ( HIDWORD(Flink[1].Flink) == v18 && !memcmp(&Flink[1].Blink, psz, 2 * v18) )
    {
      goto LABEL_34;
    }
    Flink = Flink->Flink;
  }
  if ( !Flink )
  {
LABEL_34:
    if ( !v20 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 2772;
    }
    if ( !*(_DWORD *)(v20 + 16) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 2773;
    }
    ++*(_DWORD *)(v20 + 16);
    if ( !v20 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 2811;
    }
    goto LABEL_45;
  }
  v21 = operator new[](2 * v14 + 52, 0x4D677844u, POOL_FLAG_PAGED);
  v20 = (__int64)v21;
  if ( !v21 )
  {
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 2790;
    KeReleaseGuardedMutex(&DXGMONITOR::_UniqueTableLock);
    return 3221225495LL;
  }
  *((_DWORD *)v21 + 5) = v18;
  *((_DWORD *)v21 + 4) = 1;
  if ( (int)RtlStringCchCopyW((unsigned __int16 *)v21 + 12, v14 + 11, psz) < 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2800;
  }
  *(_WORD *)(v20 + 2 * v18 + 24) = 0;
  v23 = (__int64 *)qword_14016A860;
  if ( *(struct _LIST_ENTRY **)qword_14016A860 != &DXGMONITOR::_UniqueEntryList )
  {
    __fastfail(3u);
  }
  *(_QWORD *)v20 = &DXGMONITOR::_UniqueEntryList;
  *(_QWORD *)(v20 + 8) = v23;
  *v23 = v20;
  qword_14016A860 = v20;
LABEL_45:
  *((_QWORD *)this + 55) = v20;
  KeReleaseGuardedMutex(&DXGMONITOR::_UniqueTableLock);
  if ( !RtlCreateUnicodeString(v1, psz) )
  {
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 2824;
    return 3221225495LL;
  }
  v24 = 1;
LABEL_51:
  *((_BYTE *)this + 384) = v24;
  if ( *((_QWORD *)this + 50) && v24 )
  {
    MonitorUnifyCCDMonitorString(v1);
  }
  *(struct _UNICODE_STRING *)((char *)this + 408) = *v1;
  if ( *((_BYTE *)this + 384) )
  {
    *((_WORD *)this + 204) -= 6;
  }
  v25 = (_QWORD *)*((_QWORD *)this + 21);
  v26 = *(_QWORD *)(*(_QWORD *)(v25[3] + 16LL) + 216LL);
  v27 = (const UNICODE_STRING *)((*(_QWORD *)(v26 + 64) + 4920LL) & -(__int64)(*(_QWORD *)(*(_QWORD *)(v26 + 64) + 4928LL) != 0LL));
  if ( !v27 )
  {
    WdLogSingleEntry1(2LL, *(_QWORD *)(*(_QWORD *)(v25[3] + 16LL) + 216LL));
    result = 3221225473LL;
    WdLogGlobalForLineNumber = 2887;
    return result;
  }
  v28 = *((_QWORD *)this + 21);
  String = 0LL;
  if ( (*(unsigned __int8 (__fastcall **)(__int64))(*v25 + 80LL))(v28) )
  {
    v29 = *((unsigned int *)this + 45);
    v30 = *((_QWORD *)this + 21);
    memset(v37, 0, sizeof(v37));
    DXGADAPTER::GetVirtualMonitorInfo(
      *(DXGADAPTER **)(*(_QWORD *)(v30 + 24) + 16LL),
      v29,
      (struct _DXGK_IDD_VIRTUAL_MONITOR_INFO *)v37);
    if ( *(_WORD *)&v37[8] )
    {
      String = *(UNICODE_STRING *)&v37[8];
    }
  }
  v40 = 0;
  if ( !String.Length )
  {
    v31 = *((_DWORD *)this + 45);
    *(_QWORD *)&String.Length = 1310720LL;
    String.Buffer = (wchar_t *)&v40;
    if ( RtlIntegerToUnicodeString(v31, 0x10u, &String) < 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 2920;
    }
  }
  v32 = v27->Length + String.Length + 8;
  v33 = operator new[](v32, 0x4D677844u, POOL_FLAG_PAGED);
  if ( !v33 )
  {
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 2932;
    return 3221225495LL;
  }
  *(_OWORD *)((char *)this + 424) = 0LL;
  *((_WORD *)this + 213) = v32;
  *((_QWORD *)this + 54) = v33;
  RtlAppendUnicodeToString((PUNICODE_STRING)((char *)this + 424), L"_");
  RtlAppendUnicodeStringToString((PUNICODE_STRING)((char *)this + 424), v27);
  RtlAppendUnicodeToString((PUNICODE_STRING)((char *)this + 424), L"_");
  RtlAppendUnicodeStringToString((PUNICODE_STRING)((char *)this + 424), &String);
  return 0LL;
}
