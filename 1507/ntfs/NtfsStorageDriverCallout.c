/*
 * XREFs of NtfsStorageDriverCallout @ 0x1C001DD30
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 */

void __fastcall NtfsStorageDriverCallout(PDEVICE_OBJECT *Parameter)
{
  NTSTATUS v2; // eax

  v2 = IofCallDriver(*Parameter, Parameter[1]);
  *((_DWORD *)Parameter + 8) = v2;
  if ( v2 == -1073741566 || v2 == -1073741774 || v2 == -1073741741 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967290LL, 806834LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225705LL, 806836LL);
    *((_DWORD *)Parameter + 8) = -1073741591;
  }
}
