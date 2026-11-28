/*
 * XREFs of PciDeviceGetRootPort @ 0x14002AA34
 * Callers:
 *     PciTdispCreateDevice @ 0x140089D68 (PciTdispCreateDevice.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciDeviceGetRootPort(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rcx

  result = *(_QWORD *)(a1 + 144);
  if ( !result || !*(_QWORD *)(result + 176) )
    return 0LL;
  do
  {
    v2 = *(_QWORD *)(result + 136);
    if ( v2 && !*(_QWORD *)(v2 + 176) )
      break;
    result = *(_QWORD *)(result + 136);
  }
  while ( v2 );
  return result;
}
