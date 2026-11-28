/*
 * XREFs of IppStartFlc @ 0x1C00A2C10
 * Callers:
 *     <none>
 * Callees:
 *     IppInitializeLockedList @ 0x1C00A2C7C (IppInitializeLockedList.c)
 *     WPP_SF_sD @ 0x1C0154078 (WPP_SF_sD.c)
 */

__int64 __fastcall IppStartFlc(char *ClientContext)
{
  NTSTATUS v2; // edi

  IppInitializeLockedList(ClientContext + 17856);
  *((_QWORD *)ClientContext + 2238) = ClientContext + 17896;
  *((_QWORD *)ClientContext + 2237) = ClientContext + 17896;
  v2 = NmrRegisterClient(
         (PNPI_CLIENT_CHARACTERISTICS)(ClientContext + 17200),
         ClientContext,
         (PHANDLE)ClientContext + 2159);
  if ( v2 < 0 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_sD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        34,
        (unsigned int)&WPP_be70a99265754a18279666f70f958642_Traceguids,
        *((_QWORD *)ClientContext + 1),
        v2);
    }
  }
  else
  {
    _InterlockedIncrement(&IpngpReferenceCount);
    _InterlockedExchangeAdd((volatile signed __int32 *)ClientContext + 4377, 2u);
  }
  return (unsigned int)v2;
}
