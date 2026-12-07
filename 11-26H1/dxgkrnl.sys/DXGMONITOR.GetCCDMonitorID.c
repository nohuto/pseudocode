/*
 * XREFs of ?GetCCDMonitorID@DXGMONITOR@@UEBAJ_NKPEAG@Z
 * Callers:
 *     ?_CreateTtmDevice@DXGMONITOR@@QEAAJXZ
 *     ?_GetMonitorEldInformation@DXGMONITOR@@QEBAJPEAU_MONITOR_PACKED_ELD_INFORMATION@@@Z
 *     ?MonitorGetCCDMonitorID@@YAJPEAUHDXGMONITOR__@@KPEAG@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall DXGMONITOR::GetCCDMonitorID(DXGMONITOR *this, unsigned __int8 a2, int a3, unsigned __int16 *a4)
{
  __int64 v8; // rcx
  NTSTATUS v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  unsigned __int32 v13; // edi
  __int64 v14; // rax
  __int64 v15; // rax
  NTSTATUS v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  char v21; // al
  const WCHAR *v22; // rdx
  NTSTATUS appended; // eax
  UNICODE_STRING Destination; // [rsp+20h] [rbp-38h] BYREF

  if ( !a3 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2477;
  }
  if ( !a4 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2478;
  }
  a4[a3 - 1] = 0;
  v8 = *((_QWORD *)this + 19);
  *(_QWORD *)&Destination.Length = 0LL;
  Destination.Buffer = a4;
  *(_DWORD *)&Destination.MaximumLength = (unsigned __int16)(2 * a3 - 2);
  if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v8 + 48LL))(v8) )
  {
    goto LABEL_6;
  }
  v21 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 19) + 56LL))(*((_QWORD *)this + 19));
  v22 = L"MSNIL";
  if ( !v21 )
  {
    v22 = L"MSBDD_";
  }
  appended = RtlAppendUnicodeToString(&Destination, v22);
  v13 = appended;
  if ( appended < 0 )
  {
    WdLogSingleEntry1(3LL, appended);
    WdLogGlobalForLineNumber = 2518;
  }
  else
  {
LABEL_6:
    v9 = RtlAppendUnicodeStringToString(&Destination, (PCUNICODE_STRING)((char *)this + 16 * (a2 ^ 1u) + 376));
    v13 = v9;
    if ( v9 < 0 )
    {
      *(_QWORD *)(WdLogNewEntry5_WdTrace(v11, v10, v12) + 24) = v9;
      WdLogGlobalForLineNumber = 2539;
    }
    else
    {
      v14 = *((_QWORD *)this + 53);
      if ( v14 && !*(_DWORD *)(v14 + 16) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 2549;
      }
      if ( !(*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 19) + 48LL))(*((_QWORD *)this + 19))
        && !(*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 19) + 80LL))(*((_QWORD *)this + 19)) )
      {
        v15 = *((_QWORD *)this + 53);
        if ( v15 )
        {
          if ( *(_DWORD *)(v15 + 16) <= 1u )
          {
            return 0LL;
          }
        }
      }
      v17 = RtlAppendUnicodeStringToString(&Destination, (PCUNICODE_STRING)((char *)this + 408));
      v13 = v17;
      if ( v17 >= 0 )
      {
        return 0LL;
      }
      *(_QWORD *)(WdLogNewEntry5_WdTrace(v19, v18, v20) + 24) = v17;
      WdLogGlobalForLineNumber = 2558;
    }
  }
  return v13;
}
