/*
 * XREFs of ?_CreateBootPersistentMonitors@MONITOR_MGR@@QEAAJPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     ?_OnAdapterInitializationDone@MONITOR_MGR@@QEAAJPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ??0MONITOR_REF_ACCESSOR@@QEAA@PEAVDXGMONITOR@@@Z
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?_HandleCreateSimulatedMonitor@MONITOR_MGR@@QEAAJIW4_DMM_VIDPN_MONITOR_TYPE@@AEBVMONITOR_REF_ACCESSOR@@AEAV3@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_LogMonitorPresentEvent@MONITOR_MGR@@QEAAXW4_DMM_MONITOR_PRESENCE_EVENT_TYPE@@IJPEAU_DXGK_DIAG_MONITOR_MGR_EXTRA_INFO@@@Z
 *     ?_OpenPersistencyRegistry@MONITOR_MGR@@AEBAJKPEAPEAX@Z
 *     ?_PersistencyRegNameFromTargetID@MONITOR_MGR@@AEBAJIQEAG@Z
 *     ?DmmIsTargetForceable@@YAJQEAXIPEAEW4_DMM_VIDPN_MONITOR_TYPE@@@Z
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall MONITOR_MGR::_CreateBootPersistentMonitors(
        MONITOR_MGR *this,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a2,
        __int64 a3)
{
  ULONG v4; // esi
  _DWORD *v5; // rbx
  _QWORD *v6; // rdi
  _DWORD *v7; // r12
  NTSTATUS v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  const WCHAR *v12; // r13
  unsigned int v13; // eax
  NTSTATUS v14; // eax
  __int64 v15; // r14
  __int64 v16; // rcx
  __int64 v17; // r14
  int IsTargetForceable; // eax
  MONITOR_MGR *v19; // rcx
  __int64 result; // rax
  __int64 v21; // rax
  GUID *v22; // r12
  _QWORD *v23; // rbx
  void *v24; // r14
  const WCHAR *v25; // r8
  struct DXGMONITOR *v26; // rdx
  int v27; // edx
  int SimulatedMonitor; // esi
  NTSTATUS v29; // eax
  bool v30; // [rsp+30h] [rbp-99h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-91h] BYREF
  ULONG ResultLength; // [rsp+40h] [rbp-89h] BYREF
  _QWORD v33[2]; // [rsp+48h] [rbp-81h] BYREF
  UNICODE_STRING String2; // [rsp+58h] [rbp-71h] BYREF
  UNICODE_STRING DestinationString; // [rsp+68h] [rbp-61h] BYREF
  _BYTE v36[16]; // [rsp+78h] [rbp-51h] BYREF
  char KeyValueInformation[12]; // [rsp+88h] [rbp-41h] BYREF
  unsigned int v38; // [rsp+94h] [rbp-35h]
  WCHAR SourceString[32]; // [rsp+A0h] [rbp-29h] BYREF

  v33[0] = a2;
  *(_QWORD *)(WdLogNewEntry5_WdTrace(this, a2, a3) + 24) = this;
  WdLogGlobalForLineNumber = 4109;
  KeyHandle = 0LL;
  if ( (int)MONITOR_MGR::_OpenPersistencyRegistry(this, 0x20019u, &KeyHandle) >= 0 )
  {
    if ( !KeyHandle )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 4121;
    }
    v4 = -1;
    ResultLength = 0;
    v5 = 0LL;
    v6 = 0LL;
    while ( 1 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          if ( !v5 )
          {
            v5 = operator new[](0x60uLL, 0x4D677844u, POOL_FLAG_PAGED);
            if ( !v5 )
            {
              WdLogSingleEntry0(6LL);
              result = 3221225495LL;
              WdLogGlobalForLineNumber = 4172;
              return result;
            }
          }
          ++v4;
          v7 = v5 + 2;
          v5[2] = -1;
          v8 = ZwEnumerateValueKey(KeyHandle, v4, KeyValueBasicInformation, v5 + 3, 0x4Eu, &ResultLength);
          if ( v8 == STATUS_NO_MORE_ENTRIES )
          {
            v21 = WdLogNewEntry5_WdTrace(v10, v9, v11);
            *(_QWORD *)(v21 + 24) = v4;
            *(_QWORD *)(v21 + 32) = this;
            WdLogGlobalForLineNumber = 4204;
            DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v5);
            if ( v6 )
            {
              v22 = (GUID *)v33[0];
              do
              {
                v23 = v6;
                v24 = v6;
                v25 = (const WCHAR *)v6;
                v6 = (_QWORD *)*v6;
                if ( *((_DWORD *)v23 + 2) == -1 )
                {
                  v29 = RtlDeleteRegistryValue(0x40000000u, (PCWSTR)KeyHandle, v25 + 12);
                  if ( v29 < 0 )
                  {
                    WdLogSingleEntry1(2LL, v29);
                    WdLogGlobalForLineNumber = 4415;
                  }
                }
                else
                {
                  MONITOR_REF_ACCESSOR::MONITOR_REF_ACCESSOR((MONITOR_REF_ACCESSOR *)v33, 0LL);
                  MONITOR_REF_ACCESSOR::MONITOR_REF_ACCESSOR((MONITOR_REF_ACCESSOR *)v36, v26);
                  SimulatedMonitor = MONITOR_MGR::_HandleCreateSimulatedMonitor(
                                       this,
                                       *((_DWORD *)v23 + 2),
                                       v27 + 2,
                                       (const struct MONITOR_REF_ACCESSOR *)v36,
                                       (MONITOR_REF_ACCESSOR *)v33,
                                       v22);
                  if ( SimulatedMonitor >= 0 && !v33[1] )
                  {
                    WdLogSingleEntry0(1LL);
                    WdLogGlobalForLineNumber = 4397;
                  }
                  MONITOR_MGR::_LogMonitorPresentEvent(
                    (__int64)this,
                    1073741825,
                    *((_DWORD *)v23 + 2),
                    SimulatedMonitor,
                    0LL);
                  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v36);
                  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v33);
                }
                DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v24);
              }
              while ( v6 );
            }
            ZwClose(KeyHandle);
            return 0LL;
          }
          if ( v8 >= 0 )
          {
            break;
          }
          WdLogSingleEntry2(3LL, v4, v8);
          WdLogGlobalForLineNumber = 4220;
        }
        v12 = (const WCHAR *)v5;
        *((_WORD *)v5 + ((unsigned __int64)(unsigned int)v5[5] >> 1) + 12) = 0;
        *(_QWORD *)v5 = v6;
        v6 = v5;
        v13 = v5[4];
        v5 = 0LL;
        if ( v13 == 4 )
        {
          break;
        }
        WdLogSingleEntry2(3LL, v4, v13);
        WdLogGlobalForLineNumber = 4246;
      }
      v14 = ZwEnumerateValueKey(KeyHandle, v4, KeyValuePartialInformation, KeyValueInformation, 0x13u, &ResultLength);
      v15 = v14;
      if ( v14 == STATUS_NO_MORE_ENTRIES )
      {
        break;
      }
      if ( v14 >= 0 )
      {
        v16 = *((_QWORD *)this + 3);
        v17 = v38;
        v30 = 0;
        IsTargetForceable = DmmIsTargetForceable(*(_QWORD *)(v16 + 16), v38, &v30, 0);
        if ( IsTargetForceable < 0 )
        {
          if ( IsTargetForceable == -1071774971 )
          {
            WdLogSingleEntry1(3LL, v17);
            WdLogGlobalForLineNumber = 4312;
          }
        }
        else if ( v30 )
        {
          if ( (int)MONITOR_MGR::_PersistencyRegNameFromTargetID(v19, v17, SourceString) >= 0 )
          {
            DestinationString = 0LL;
            String2 = 0LL;
            RtlInitUnicodeString(&DestinationString, v12 + 12);
            RtlInitUnicodeString(&String2, SourceString);
            if ( RtlCompareUnicodeString(&DestinationString, &String2, 0) )
            {
              WdLogSingleEntry0(3LL);
              WdLogGlobalForLineNumber = 4352;
            }
            else
            {
              *v7 = v17;
            }
          }
        }
        else
        {
          WdLogSingleEntry1(3LL, (unsigned int)v17);
          WdLogGlobalForLineNumber = 4299;
        }
      }
      else
      {
LABEL_15:
        WdLogSingleEntry2(3LL, v4, v15);
        WdLogGlobalForLineNumber = 4272;
      }
    }
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4258;
    goto LABEL_15;
  }
  return 0LL;
}
