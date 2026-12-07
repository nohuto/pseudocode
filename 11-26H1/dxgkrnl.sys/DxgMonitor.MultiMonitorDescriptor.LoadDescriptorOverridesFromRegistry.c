/*
 * XREFs of ?LoadDescriptorOverridesFromRegistry@MultiMonitorDescriptor@DxgMonitor@@UEAAJAEBVIMonitorRegistry@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     Feature_SetMonitorDescriptorOverride__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall DxgMonitor::MultiMonitorDescriptor::LoadDescriptorOverridesFromRegistry(
        DxgMonitor::MultiMonitorDescriptor *this,
        const struct DxgMonitor::IMonitorRegistry *a2)
{
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v5; // rcx
  bool v6; // zf
  __int64 (__fastcall *v7)(__int64, const struct DxgMonitor::IMonitorRegistry *); // rax
  int v8; // esi
  int v9; // ecx
  __int64 result; // rax

  IsEnabledDeviceUsageNoInline = Feature_SetMonitorDescriptorOverride__private_IsEnabledDeviceUsageNoInline();
  v5 = *((_QWORD *)this + 1);
  v6 = IsEnabledDeviceUsageNoInline == 0;
  v7 = *(__int64 (__fastcall **)(__int64, const struct DxgMonitor::IMonitorRegistry *))(*(_QWORD *)v5 + 32LL);
  if ( v6 )
  {
    return v7(v5, a2);
  }
  v8 = v7(v5, a2);
  v9 = (*(__int64 (__fastcall **)(_QWORD, const struct DxgMonitor::IMonitorRegistry *))(**((_QWORD **)this + 2) + 32LL))(
         *((_QWORD *)this + 2),
         a2);
  result = 0LL;
  if ( v8 < 0 && v9 < 0 )
  {
    return (unsigned int)v8;
  }
  return result;
}
