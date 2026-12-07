/*
 * XREFs of ?UpdateDiagnosticReporting@DXGADAPTER@@QEAAJPEAU_ADAPTER_UPDATE_DIAGNOSTIC_REPORTING@1@@Z
 * Callers:
 *     ?InitializeDriverDiagnosticReporting@DXGADAPTER@@AEAAXXZ
 *     ?UpdateDiagnosticAdapterCallback@@YAJPEAVDXGADAPTER@@PEAX@Z
 * Callees:
 *     ?DdiControlDiagnosticReporting@DXGADAPTER@@QEAAJPEAU_DXGKARG_CONTROLDIAGNOSTICREPORTING@@@Z
 *     ?DdiQueryDiagnosticTypesSupport@DXGADAPTER@@QEAAJPEAU_DXGKARG_QUERYDIAGNOSTICTYPESSUPPORT@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGADAPTER::UpdateDiagnosticReporting(DXGADAPTER *this, UINT *a2, __int64 Value)
{
  __int64 v3; // rdi
  unsigned int v5; // r14d
  UINT v7; // eax
  int v8; // eax
  int v9; // esi
  UINT v10; // esi
  int v11; // eax
  struct _DXGKARG_QUERYDIAGNOSTICTYPESSUPPORT v13; // [rsp+50h] [rbp-20h] BYREF

  v3 = a2[3];
  v5 = 0;
  if ( *((_DWORD *)this + v3 + 1231) < *((_DWORD *)this + v3 + 1233) )
  {
    *((_DWORD *)this + v3 + 1233) = 0;
    if ( *((__int64 (__fastcall **)(void *const, struct _DXGKARG_CONTROLDIAGNOSTICREPORTING *))this + 167) == DXGADAPTER::DefaultDdiControlDiagnosticReporting )
    {
      if ( (_DWORD)v3 == 1 && *((int *)this + 712) >= 8960 )
      {
        *((_DWORD *)this + v3 + 1231) = 1;
      }
    }
    else
    {
      v7 = *a2;
      *(_QWORD *)&v13.NoninvasiveTypes.Notifications.0 = 0LL;
      v13.DiagnosticCategory.Value = v7;
      v8 = DXGADAPTER::DdiQueryDiagnosticTypesSupport(this, &v13, Value);
      v5 = v8;
      if ( v8 < 0 )
      {
        WdLogSingleEntry3(3LL, v13.DiagnosticCategory.Value, v8, 3LL);
        WdLogGlobalForLineNumber = 12205;
      }
      else
      {
        Value = v13.NoninvasiveTypes.Notifications.Value;
        if ( ((v13.NoninvasiveTypes.Notifications.Value | v13.InvasiveTypes.Notifications.Value) & a2[2]) != 0 )
        {
          WdLogSingleEntry4(
            2LL,
            v13.DiagnosticCategory.Value,
            v13.NoninvasiveTypes.Notifications.Value,
            v13.InvasiveTypes.Notifications.Value,
            2LL);
          WdLogGlobalForLineNumber = 12197;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Ignoring diagnostics query for category 0x%.8x which reported non-zero reserved fields, Non-Invasive: %.8x, Invasive: %.8x",
            v13.DiagnosticCategory.Value,
            v13.NoninvasiveTypes.Notifications.Value,
            v13.InvasiveTypes.Notifications.Value,
            2LL,
            0LL);
        }
        else if ( (v13.InvasiveTypes.Notifications.Value & v13.NoninvasiveTypes.Notifications.Value) != 0 )
        {
          WdLogSingleEntry4(
            2LL,
            v13.DiagnosticCategory.Value,
            v13.NoninvasiveTypes.Notifications.Value,
            v13.InvasiveTypes.Notifications.Value,
            1LL);
          WdLogGlobalForLineNumber = 12187;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Ignoring diagnostics query for category 0x%.8x which reported overlapping types, Non-Invasive: %.8x, Invasive: %.8x",
            v13.DiagnosticCategory.Value,
            v13.NoninvasiveTypes.Notifications.Value,
            v13.InvasiveTypes.Notifications.Value,
            1LL,
            0LL);
        }
        else
        {
          *((_DWORD *)this + v3 + 1231) = v13.NoninvasiveTypes.Notifications.Value | v13.InvasiveTypes.Notifications.Value;
        }
      }
    }
  }
  v9 = *((_DWORD *)this + v3 + 1231);
  if ( v9 )
  {
    v10 = a2[1] & v9;
    if ( *((_DWORD *)this + v3 + 1233) != v10 )
    {
      if ( *((__int64 (__fastcall **)(void *const, struct _DXGKARG_CONTROLDIAGNOSTICREPORTING *))this + 167) == DXGADAPTER::DefaultDdiControlDiagnosticReporting
        || (v13.DiagnosticCategory.Value = *(_QWORD *)a2,
            v13.NoninvasiveTypes.Notifications.Value = v10,
            v11 = DXGADAPTER::DdiControlDiagnosticReporting(
                    this,
                    (struct _DXGKARG_CONTROLDIAGNOSTICREPORTING *)&v13,
                    Value),
            v5 = v11,
            v11 >= 0) )
      {
        *((_DWORD *)this + v3 + 1233) = v10;
      }
      else
      {
        WdLogSingleEntry4(3LL, *a2, a2[1], v11, 4LL);
        WdLogGlobalForLineNumber = 12241;
      }
    }
  }
  return v5;
}
