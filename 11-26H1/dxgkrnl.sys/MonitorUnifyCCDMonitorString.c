/*
 * XREFs of ?MonitorUnifyCCDMonitorString@@YAXPEAU_UNICODE_STRING@@@Z
 * Callers:
 *     ?_PrepareMonitorCCDName@DXGMONITOR@@AEAAJXZ
 *     DpiFdoInitializeAdapterUniqueString
 * Callees:
 *     <none>
 */

void __fastcall MonitorUnifyCCDMonitorString(struct _UNICODE_STRING *a1)
{
  __int64 i; // rdx
  __int64 j; // r8
  wchar_t *Buffer; // r10

  if ( a1 )
  {
    for ( i = 0LL; (unsigned int)i < a1->Length >> 1; i = (unsigned int)(i + 1) )
    {
      for ( j = 0LL; (unsigned int)j < 6; j = (unsigned int)(j + 1) )
      {
        Buffer = a1->Buffer;
        if ( Buffer[i] == asc_1401373C8[j] )
        {
          Buffer[i] = 95;
          break;
        }
      }
    }
  }
  else
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4267;
  }
}
