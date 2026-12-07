/*
 * XREFs of HvlpReadPerfRegister
 * Callers:
 *     HvlReadPerfIoPort
 *     HvlReadPerfMsr
 * Callees:
 *     HvcallFastExtended
 *     HvlpHvToNtStatus
 */

__int64 __fastcall HvlpReadPerfRegister(unsigned int a1, __int64 a2, _QWORD *a3)
{
  unsigned __int16 v4; // ax
  unsigned int v5; // ecx
  __int64 v7[2]; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v8[3]; // [rsp+40h] [rbp-18h] BYREF

  v7[0] = a1;
  v7[1] = a2;
  v4 = HvcallFastExtended(65564LL, v7, 0x10u, v8, 0x10u);
  if ( v4 )
  {
    return (unsigned int)HvlpHvToNtStatus(v4);
  }
  else
  {
    v5 = 0;
    *a3 = v8[0];
  }
  return v5;
}
