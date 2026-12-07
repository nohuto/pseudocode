/*
 * XREFs of ?EtwEnableCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z
 * Callers:
 *     McGenControlCallbackV2
 * Callees:
 *     ?DispatchUdwmDiagnosticsControlMessage@@YAXPEBUUdwmDiagnosticsControlMessage@@@Z
 */

void __fastcall EtwEnableCallback(
        const struct _GUID *a1,
        int a2,
        __int64 a3,
        __int64 a4,
        unsigned __int64 a5,
        struct _EVENT_FILTER_DESCRIPTOR *a6,
        ULONGLONG *a7)
{
  ULONG Size; // edx

  if ( a7 == Microsoft_Windows_Dwm_Udwm_Provider_Context && a2 == 2 )
  {
    if ( a6 )
    {
      if ( a6->Type == 0x80000000 )
      {
        Size = a6->Size;
        if ( Size >= 0x1C && *(_DWORD *)(a6->Ptr + 16) <= Size )
        {
          DispatchUdwmDiagnosticsControlMessage((const struct UdwmDiagnosticsControlMessage *)a6->Ptr);
        }
      }
    }
  }
}
