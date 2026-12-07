/*
 * XREFs of AcquireBiosPpmControl
 * Callers:
 *     ProcessSystemSleepStateNotify
 *     ProcLibDeviceStart
 * Callees:
 *     <none>
 */

char __fastcall AcquireBiosPpmControl(__int64 a1)
{
  int v1; // eax

  if ( (*(_DWORD *)(a1 + 280) & 0x7F070) != 0 && dword_1400192E0 && byte_1400192E5 )
  {
    __outbyte(dword_1400192E0, byte_1400192E5);
  }
  v1 = *(_DWORD *)(a1 + 280);
  if ( (v1 & 0x70000000) != 0 )
  {
    if ( dword_1400192E0 )
    {
      LOBYTE(v1) = byte_1400192E4;
      if ( byte_1400192E4 )
      {
        __outbyte(dword_1400192E0, byte_1400192E4);
      }
    }
  }
  return v1;
}
