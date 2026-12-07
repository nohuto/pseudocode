/*
 * XREFs of ?HasOverrides@MultiMonitorDescriptor@DxgMonitor@@UEBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     Feature_SetMonitorDescriptorOverride__private_IsEnabledDeviceUsageNoInline
 */

char __fastcall DxgMonitor::MultiMonitorDescriptor::HasOverrides(DxgMonitor::MultiMonitorDescriptor *this)
{
  bool v2; // zf
  __int64 (*v3)(void); // rax
  char result; // al

  v2 = (unsigned int)Feature_SetMonitorDescriptorOverride__private_IsEnabledDeviceUsageNoInline() == 0;
  v3 = *(__int64 (**)(void))(**((_QWORD **)this + 1) + 56LL);
  if ( v2 )
  {
    return v3();
  }
  if ( (unsigned __int8)v3() )
  {
    return 1;
  }
  result = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 56LL))(*((_QWORD *)this + 2));
  if ( result )
  {
    return 1;
  }
  return result;
}
