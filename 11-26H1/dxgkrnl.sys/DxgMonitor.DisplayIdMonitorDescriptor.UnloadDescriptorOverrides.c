/*
 * XREFs of ?UnloadDescriptorOverrides@DisplayIdMonitorDescriptor@DxgMonitor@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$swap@$$BY0A@EU?$default_delete@$$BY0A@E@wistd@@@wistd@@YAXAEAV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@wistd@@@0@0@Z
 *     ?DisplayID_Initialize@@YAXPEAUDisplayIDObj@@PEBXI@Z
 *     ?reset@?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@wistd@@@wistd@@QEAAX$$T@Z
 *     Feature_SetMonitorDescriptorOverride__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall DxgMonitor::DisplayIdMonitorDescriptor::UnloadDescriptorOverrides(
        DxgMonitor::DisplayIdMonitorDescriptor *this)
{
  unsigned int v2; // r8d
  char **v3; // rdx
  char *v4; // rdx

  if ( (unsigned int)Feature_SetMonitorDescriptorOverride__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( *((_DWORD *)this + 2) == 1 )
    {
      *((_DWORD *)this + 2) = 0;
      wistd::swap<unsigned char [0],wistd::default_delete<unsigned char [0]>>((__int64 *)this + 8, (__int64 *)this + 2);
      v2 = *((_DWORD *)this + 14);
      v4 = *v3;
      *((_DWORD *)this + 3) = v2;
      DisplayID_Initialize((DxgMonitor::DisplayIdMonitorDescriptor *)((char *)this + 24), v4, v2);
      wistd::unique_ptr<unsigned char [0],wistd::default_delete<unsigned char [0]>>::reset((void **)this + 8);
      *((_DWORD *)this + 14) = 0;
    }
  }
}
