/*
 * XREFs of ?TraceDbgMsg_@NPSMDesktopShellTelemetry@@QEAAXPEBGZZ
 * Callers:
 *     ?_GetAppHwnd@NPSMDesktopShellComponent@@QEAAJPEAUIApplicationView@@PEAPEAUHWND__@@@Z
 *     ?OnApplicationViewChanged@NPSMDesktopShellComponent@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callees:
 *     ?get@?$static_lazy@VNPSMDesktopShellLogging@@@details@wil@@QEAAPEAVNPSMDesktopShellLogging@@P6AXXZ@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     _vsnwprintf
 *     memset_0
 */

void NPSMDesktopShellTelemetry::TraceDbgMsg_(NPSMDesktopShellTelemetry *this, const unsigned __int16 *a2, ...)
{
  int v3; // eax
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rax
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp-C8h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp-B8h] BYREF
  void *v9; // [rsp+60h] [rbp-A8h]
  __int64 v10; // [rsp+68h] [rbp-A0h]
  wchar_t *v11; // [rsp+70h] [rbp-98h]
  int v12; // [rsp+78h] [rbp-90h]
  int v13; // [rsp+7Ch] [rbp-8Ch]
  wchar_t Buffer[2048]; // [rsp+88h] [rbp-80h] BYREF
  va_list Args; // [rsp+10C8h] [rbp+FC0h] BYREF

  va_start(Args, a2);
  memset_0(Buffer, 0, sizeof(Buffer));
  v3 = vsnwprintf(Buffer, 0x7FFuLL, a2, Args);
  if ( v3 < 0 || (unsigned int)v3 >= 0x7FF )
  {
    Buffer[2047] = 0;
  }
  v5 = wil::details::static_lazy<NPSMDesktopShellLogging>::get(
         v4,
         (void (__cdecl *)())_lambda_a200443fcc2186113617defd521f394c_::_lambda_invoker_cdecl_)[1];
  if ( *(_DWORD *)v5 > 5u )
  {
    v6 = -1LL;
    do
    {
      ++v6;
    }
    while ( Buffer[v6] );
    v13 = 0;
    v12 = 2 * v6 + 2;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData.Ptr = *(_QWORD *)(v5 + 8);
    v11 = Buffer;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0LL;
    UserData.Size = *(unsigned __int16 *)UserData.Ptr;
    v9 = &unk_180879648;
    UserData.Reserved = 2;
    v10 = 0x10000001CLL;
    EventWriteTransfer(*(_QWORD *)(v5 + 32), &EventDescriptor, 0LL, 0LL, 3u, &UserData);
  }
}
