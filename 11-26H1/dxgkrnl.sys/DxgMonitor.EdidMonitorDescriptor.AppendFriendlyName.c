/*
 * XREFs of ?AppendFriendlyName@EdidMonitorDescriptor@DxgMonitor@@UEBAJAEAU_UNICODE_STRING@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EDIDV1_ObtainDisplayConfigFriendlyName@@YAJPEBEPEAG@Z
 *     ?EDIDV1_ObtainDisplayConfigFriendlyNameWithTrim@@YAJPEBEPEAG@Z
 *     __security_check_cookie
 *     Feature_TrimMonitorFriendlyNames__private_IsEnabledDeviceUsageNoInline
 *     memset
 */

__int64 __fastcall DxgMonitor::EdidMonitorDescriptor::AppendFriendlyName(
        DxgMonitor::EdidMonitorDescriptor *this,
        struct _UNICODE_STRING *a2)
{
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v5; // rdx
  const unsigned __int8 *v6; // rcx
  int v7; // eax
  unsigned int v8; // ebx
  int v10; // eax
  NTSTATUS appended; // eax
  WCHAR Source[48]; // [rsp+20h] [rbp-78h] BYREF

  memset(Source, 0, 0x52uLL);
  IsEnabledDeviceUsageNoInline = Feature_TrimMonitorFriendlyNames__private_IsEnabledDeviceUsageNoInline();
  v5 = **((_QWORD **)this + 3);
  v6 = 0LL;
  if ( *(_QWORD *)(v5 + 16) >= 0x80uLL )
  {
    v6 = (const unsigned __int8 *)(v5 + 24);
  }
  if ( IsEnabledDeviceUsageNoInline )
  {
    v7 = EDIDV1_ObtainDisplayConfigFriendlyNameWithTrim(v6, Source);
    v8 = v7;
    if ( v7 < 0 )
    {
      WdLogSingleEntry1(2LL, v7);
      WdLogGlobalForLineNumber = 407;
      return v8;
    }
  }
  else
  {
    v10 = EDIDV1_ObtainDisplayConfigFriendlyName(v6, Source);
    v8 = v10;
    if ( v10 < 0 )
    {
      WdLogSingleEntry1(2LL, v10);
      WdLogGlobalForLineNumber = 411;
      return v8;
    }
  }
  appended = RtlAppendUnicodeToString(a2, Source);
  v8 = appended;
  if ( appended < 0 )
  {
    WdLogSingleEntry1(2LL, appended);
    WdLogGlobalForLineNumber = 414;
    return v8;
  }
  return 0LL;
}
