/*
 * XREFs of USBPORT_AllocateUsbAddress @ 0x18001FED0
 * Callers:
 *     USBPORT_InitializeDevice @ 0x18001FA10 (USBPORT_InitializeDevice.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 */

__int64 __fastcall USBPORT_AllocateUsbAddress(__int64 a1, _WORD *a2)
{
  ULONG_PTR v2; // rdi
  unsigned int v4; // esi
  __int16 v5; // bp
  _RTL_BITMAP *Pool2; // rax
  _RTL_BITMAP *v7; // rbx
  ULONG ClearBits; // edx
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v2, *(_DWORD *)v2, 0x4F444648u);
  v4 = -1073741670;
  v5 = 0;
  if ( (*(_DWORD *)(v2 + 1328) & 0x4000) != 0 )
  {
    v7 = *(_RTL_BITMAP **)(v2 + 1080);
    if ( !v7 )
      goto LABEL_7;
  }
  else
  {
    Pool2 = (_RTL_BITMAP *)ExAllocatePool2(64LL, 32LL, 1885500277LL);
    v7 = Pool2;
    if ( !Pool2 )
      goto LABEL_7;
    RtlInitializeBitMap(Pool2, &Pool2[1].SizeOfBitMap, 0x80u);
    RtlClearAllBits(v7);
    RtlSetBit(v7, 0);
    *(_DWORD *)(v2 + 1328) |= 0x4000u;
    *(_QWORD *)(v2 + 1080) = v7;
  }
  ClearBits = RtlFindClearBits(v7, 1u, 1u);
  if ( ClearBits - 1 <= 0x7E )
  {
    v5 = ClearBits;
    RtlSetBit(v7, ClearBits);
    v4 = 0;
  }
LABEL_7:
  result = v4;
  *a2 = v5;
  return result;
}
