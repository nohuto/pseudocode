/*
 * XREFs of ?RtlStringCbPrintfW@@YAJPEAG_KPEBGZZ
 * Callers:
 *     ?_ReadOneBlockMonitorDescriptorFromRegistry@EdidMonitorDescriptor@DxgMonitor@@CAJPEAXIAEAV?$unique_ptr@UWmiMonitorDescriptor@DxgMonitor@@U?$default_delete@UWmiMonitorDescriptor@DxgMonitor@@@wistd@@@wistd@@@Z
 *     ?_WritePath@TOPOLOGY_SET_DESCRIPTOR@CCD_STORE@@AEAAJPEAXIPEBUD3DKMT_PATHMODALITY_DESCRIPTOR@@@Z
 *     ?LoadTopology@TOPOLOGY_SET_DESCRIPTOR@CCD_STORE@@QEAAJPEAVCCD_TOPOLOGY@@@Z
 *     ?SaveTopology@TOPOLOGY_SET_DESCRIPTOR@CCD_STORE@@QEAAJPEBVCCD_TOPOLOGY@@_N@Z
 *     ?ScaleOverrideTestHookCore@DpiInternal@@YAXQEBGPEAK@Z
 *     DpiFdoInitializeAdapterUniqueString
 *     DpiGdoSetupGdiParameters
 *     DpiPdoHandleQueryId
 * Callees:
 *     <none>
 */

__int64 RtlStringCbPrintfW(unsigned __int16 *a1, unsigned __int64 a2, const unsigned __int16 *a3, ...)
{
  unsigned __int64 v5; // r8
  unsigned __int64 v6; // rdi
  int v7; // eax
  bool v8; // zf
  __int64 result; // rax
  va_list Args; // [rsp+68h] [rbp+20h] BYREF

  va_start(Args, a3);
  v5 = a2 >> 1;
  if ( a2 < 2 )
  {
    result = 3221225485LL;
    if ( !v5 )
    {
      return result;
    }
LABEL_11:
    *a1 = 0;
    return result;
  }
  if ( v5 > 0x7FFFFFFF )
  {
    result = 3221225485LL;
    goto LABEL_11;
  }
  v6 = v5 - 1;
  v7 = _vsnwprintf(a1, v5 - 1, a3, Args);
  if ( v7 < 0 || (v8 = v7 == v6, v7 > v6) )
  {
    a1[v6] = 0;
    return 2147483653LL;
  }
  else
  {
    result = 0LL;
    if ( v8 )
    {
      a1[v6] = 0;
    }
  }
  return result;
}
