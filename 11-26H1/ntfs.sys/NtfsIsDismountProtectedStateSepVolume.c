/*
 * XREFs of NtfsIsDismountProtectedStateSepVolume
 * Callers:
 *     NtfsDismountVolume
 * Callees:
 *     memset
 *     NtfsDeviceIoControl
 */

char __fastcall NtfsIsDismountProtectedStateSepVolume(__int64 a1, _DEVICE_OBJECT *a2)
{
  char v4; // bl
  int i; // ecx
  __int64 v6; // rax
  _QWORD v8[18]; // [rsp+50h] [rbp-98h] BYREF

  v4 = 0;
  if ( RtlIsStateSeparationEnabled() )
  {
    memset(v8, 0, sizeof(v8));
    if ( (int)NtfsDeviceIoControl(a1, a2, 0x70048u, 0, 0LL, 0, v8, 0x90u, 0LL) >= 0 && LODWORD(v8[0]) == 1 )
    {
      for ( i = 0; !i; i = 1 )
      {
        v6 = *(_QWORD *)&NtfsDisallowDismountPartGuids->Data1 - v8[4];
        if ( *(_QWORD *)&NtfsDisallowDismountPartGuids->Data1 == v8[4] )
        {
          v6 = *(_QWORD *)NtfsDisallowDismountPartGuids->Data4 - v8[5];
        }
        if ( !v6 )
        {
          return 1;
        }
      }
    }
  }
  return v4;
}
