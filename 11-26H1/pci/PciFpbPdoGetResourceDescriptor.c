/*
 * XREFs of PciFpbPdoGetResourceDescriptor @ 0x14001D9E0
 * Callers:
 *     PciFpbpAssignDeviceConfiguredBusNumbers @ 0x140081B08 (PciFpbpAssignDeviceConfiguredBusNumbers.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciFpbPdoGetResourceDescriptor(__int64 a1, int a2, _QWORD *a3)
{
  int v3; // edx
  __int64 result; // rax
  int v5; // edx

  v3 = a2 - 1;
  if ( v3 )
  {
    v5 = v3 - 1;
    if ( v5 )
    {
      if ( v5 == 1 )
        result = a1 + 176;
      else
        result = 0LL;
    }
    else
    {
      result = a1 + 120;
    }
  }
  else
  {
    result = a1 + 64;
  }
  *a3 = result;
  return result;
}
