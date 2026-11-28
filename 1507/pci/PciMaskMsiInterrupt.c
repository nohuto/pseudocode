/*
 * XREFs of PciMaskMsiInterrupt @ 0x1C00074F0
 * Callers:
 *     PciDisableInterrupts @ 0x1C0015024 (PciDisableInterrupts.c)
 *     PciProcessNewDevice @ 0x1C0030680 (PciProcessNewDevice.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008090 (_guard_dispatch_icall_nop.c)
 *     WPP_RECORDER_SF_DDDDDD @ 0x1C000F5D8 (WPP_RECORDER_SF_DDDDDD.c)
 */

__int64 __fastcall PciMaskMsiInterrupt(__int64 a1)
{
  unsigned int v1; // esi
  unsigned int v2; // edi
  unsigned int v3; // r8d
  int v5; // r8d
  __int16 v6; // ax
  unsigned int v7; // edi
  __int64 result; // rax
  _WORD v9[15]; // [rsp+62h] [rbp-26h] BYREF

  v1 = 256;
  v2 = *(unsigned __int8 *)(a1 + 52) + 2;
  v3 = 256;
  if ( (*(_DWORD *)(a1 + 1424) & 0x10000) != 0 )
    v3 = 4096;
  if ( (unsigned int)*(unsigned __int8 *)(a1 + 52) + 4 > v3 )
  {
    WPP_RECORDER_SF_DDDDDD(*(_QWORD *)(*(_QWORD *)(a1 + 80) + 720LL), *(_DWORD *)(a1 + 28) & 0x1F, v3, 11);
    v6 = -1;
  }
  else
  {
    if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, _WORD *, unsigned int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL)
                                                                                            + 32LL))(
           *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 8LL),
           *(unsigned int *)(a1 + 24),
           *(unsigned int *)(a1 + 28),
           v9,
           v2,
           2) != 2 )
      KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 24), *(unsigned int *)(a1 + 28), v2, 1uLL);
    v6 = v9[0];
  }
  v7 = *(unsigned __int8 *)(a1 + 52) + 2;
  v9[0] = v6 & 0xFFFE;
  if ( (*(_DWORD *)(a1 + 1424) & 0x10000) != 0 )
    v1 = 4096;
  if ( v7 + 2 > v1 )
    return WPP_RECORDER_SF_DDDDDD(*(_QWORD *)(*(_QWORD *)(a1 + 80) + 720LL), *(_DWORD *)(a1 + 28) & 0x1F, v5, 13);
  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _WORD *, unsigned int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL)
                                                                                         + 40LL))(
             *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 8LL),
             *(unsigned int *)(a1 + 24),
             *(unsigned int *)(a1 + 28),
             v9,
             v7,
             2);
  if ( (_DWORD)result != 2 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 24), *(unsigned int *)(a1 + 28), v7, 0LL);
  return result;
}
