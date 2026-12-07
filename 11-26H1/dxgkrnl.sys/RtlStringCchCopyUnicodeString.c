/*
 * XREFs of ?RtlStringCchCopyUnicodeString@@YAJPEAG_KPEBU_UNICODE_STRING@@@Z
 * Callers:
 *     ?_CreateTtmDevice@DXGMONITOR@@QEAAJXZ
 *     ?TriggerMonitorTelemetry@DXGMONITOR@@UEBAXW4TELEMETRY_MONITOR_INVENTORY_TRIGGER@DxgMonitor@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?UpdateGdiInfoForVidPnSource@@YAJPEBU_DXGDMM_INTERFACE@@QEAXIHIPEAU_GDIINFO@@PEAU_DPI_INFORMATION@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlStringCchCopyUnicodeString(unsigned __int16 *a1, __int64 a2, const struct _UNICODE_STRING *a3)
{
  unsigned __int64 Length; // rcx
  unsigned __int16 MaximumLength; // ax
  wchar_t *Buffer; // r10
  unsigned __int64 v7; // r8
  unsigned __int16 *v8; // rcx

  if ( (unsigned __int64)(a2 - 1) > 0x7FFE )
  {
    return (unsigned int)-1073741811;
  }
  Length = a3->Length;
  if ( (Length & 1) != 0
    || (MaximumLength = a3->MaximumLength, (MaximumLength & 1) != 0)
    || (unsigned __int16)Length > MaximumLength
    || MaximumLength == 0xFFFF
    || (Buffer = a3->Buffer) == 0LL && ((_WORD)Length || MaximumLength) )
  {
    *a1 = 0;
    return (unsigned int)-1073741811;
  }
  v7 = Length >> 1;
  do
  {
    if ( !v7 )
    {
      break;
    }
    --v7;
    *a1++ = *Buffer++;
    --a2;
  }
  while ( a2 );
  v8 = a1 - 1;
  if ( a2 )
  {
    v8 = a1;
  }
  *v8 = 0;
  return a2 == 0 ? 0x80000005 : 0;
}
