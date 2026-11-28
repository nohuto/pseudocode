/*
 * XREFs of USBPORT_UpdateAllocatedBw @ 0x18002D298
 * Callers:
 *     USBPORT_AllocateBandwidthUSB11 @ 0x180029DF0 (USBPORT_AllocateBandwidthUSB11.c)
 *     USBPORT_FreeBandwidthUSB11 @ 0x18002A69C (USBPORT_FreeBandwidthUSB11.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 */

__int64 __fastcall USBPORT_UpdateAllocatedBw(__int64 a1)
{
  int *v1; // rbx
  unsigned int v2; // edx
  _DWORD *v3; // r8
  unsigned int v4; // ecx
  _DWORD *v5; // r9
  __int64 v6; // r10
  __int64 v7; // r11
  unsigned int v8; // eax
  unsigned int v9; // ecx
  __int64 result; // rax

  v1 = *(int **)(a1 + 64);
  USBPORT_AssertSig((ULONG_PTR)v1, *v1, 0x4F444648u);
  v2 = v1[290];
  v3 = v1 + 291;
  v4 = 0;
  v5 = v1 + 291;
  v6 = 32LL;
  v7 = 32LL;
  do
  {
    v8 = v2 - *v5++;
    if ( v8 <= v4 )
      v8 = v4;
    v4 = v8;
    --v7;
  }
  while ( v7 );
  v1[281] = v8;
  v9 = v2;
  do
  {
    result = v2 - *v3++;
    if ( (unsigned int)result >= v9 )
      result = v9;
    v9 = result;
    --v6;
  }
  while ( v6 );
  v1[280] = result;
  if ( (_DWORD)result == v2 )
    v1[280] = 0;
  return result;
}
