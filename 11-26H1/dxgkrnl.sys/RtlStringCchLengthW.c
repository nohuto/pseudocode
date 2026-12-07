/*
 * XREFs of ?RtlStringCchLengthW@@YAJPEBG_KPEA_K@Z
 * Callers:
 *     ?AddHostRouter@USB4_HOSTROUTER_MGR@@AEAAJPEBU_UNICODE_STRING@@@Z
 *     DxgkNetDispQueryMiracastDisplayDeviceStatus
 *     DxgkNetDispStopMiracastDisplayDevice
 * Callees:
 *     RtlStringLengthWorkerW
 */

NTSTATUS __fastcall RtlStringCchLengthW(const unsigned __int16 *a1, size_t a2, unsigned __int64 *a3)
{
  NTSTATUS result; // eax

  if ( a1 && a2 <= 0x7FFFFFFF )
  {
    result = RtlStringLengthWorkerW(a1, a2, a3);
    if ( result >= 0 )
    {
      return result;
    }
  }
  else
  {
    result = STATUS_INVALID_PARAMETER;
  }
  if ( a3 )
  {
    *a3 = 0LL;
  }
  return result;
}
