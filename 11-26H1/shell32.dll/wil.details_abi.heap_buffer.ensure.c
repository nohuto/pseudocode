/*
 * XREFs of ?ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z
 * Callers:
 *     ?RecordFeatureError@FeatureStateData@details_abi@wil@@QEAA_NIAEBUFEATURE_ERROR@@@Z
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z
 *     ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z
 *     ?WilApiImpl_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z
 * Callees:
 *     ??1last_error_context@wil@@QEAA@XZ
 *     ?HFree@DirectUI@@YAXPEAX@Z
 *     ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z
 *     memcpy_s
 */

// Hidden C++ exception states: #wind=1
char __fastcall wil::details_abi::heap_buffer::ensure(wil::details_abi::heap_buffer *this, unsigned __int64 a2)
{
  unsigned __int64 v2; // rbx
  unsigned __int64 v4; // rcx
  DWORD LastError; // ebp
  unsigned __int64 v6; // rsi
  char *v7; // rax
  char *v8; // rbx
  rsize_t v9; // r14
  void *v10; // rdx
  DirectUI *v11; // rcx
  char v13; // [rsp+40h] [rbp+8h] BYREF
  DWORD v14; // [rsp+44h] [rbp+Ch]

  v2 = a2;
  v4 = *((_QWORD *)this + 2) - *(_QWORD *)this;
  if ( a2 + *((_QWORD *)this + 1) - *(_QWORD *)this < v4 )
  {
    return 1;
  }
  if ( a2 < 2 * v4 )
  {
    v2 = 2 * v4;
  }
  if ( v4 >= v2 )
  {
    return 1;
  }
  v13 = 0;
  LastError = GetLastError();
  v14 = LastError;
  v6 = (v2 & 0xFFFFFFFFFFFFFFC0uLL) + 64;
  v7 = (char *)wil::details::ProcessHeapAlloc(0, v6);
  v8 = v7;
  if ( v7 )
  {
    v9 = *((_QWORD *)this + 1) - *(_QWORD *)this;
    memcpy_s(v7, v6, *(const void *const *)this, v9);
    v11 = (DirectUI *)*((_QWORD *)this + 3);
    *((_QWORD *)this + 3) = v8;
    if ( v11 )
    {
      DirectUI::HFree(v11, v10);
    }
    *(_QWORD *)this = v8;
    *((_QWORD *)this + 1) = &v8[v9];
    *((_QWORD *)this + 2) = &v8[v6];
    SetLastError(LastError);
    return 1;
  }
  wil::last_error_context::~last_error_context((wil::last_error_context *)&v13);
  return 0;
}
