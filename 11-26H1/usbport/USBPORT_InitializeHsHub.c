/*
 * XREFs of USBPORT_InitializeHsHub @ 0x18003DBCC
 * Callers:
 *     USBPORTBUSIF_InitailizeUsb2Hub @ 0x180030150 (USBPORTBUSIF_InitailizeUsb2Hub.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_InitializeTT @ 0x18003DCCC (USBPORT_InitializeTT.c)
 *     USBPORT_RemoveTTs @ 0x18003E7EC (USBPORT_RemoveTTs.c)
 */

__int64 __fastcall USBPORT_InitializeHsHub(__int64 a1, ULONG_PTR a2, unsigned int a3)
{
  __int64 v5; // rcx
  signed __int32 v7; // eax
  unsigned int v8; // edx
  __int64 v9; // rcx
  __int64 v10; // rdx
  ULONG_PTR v11; // rdi
  __int64 result; // rax
  unsigned int i; // edi

  v5 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v5 + 40) )
  {
    v7 = _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 24), 0xFFFFFFFF);
    v8 = *(_DWORD *)(v5 + 32);
    v9 = *(_QWORD *)(v5 + 40);
    v10 = 32LL * ((v7 - 1) & v8);
    *(_DWORD *)(v10 + v9) = 1651730537;
    *(_QWORD *)(v10 + v9 + 8) = 0LL;
    *(_QWORD *)(v10 + v9 + 16) = a2;
    *(_QWORD *)(v10 + v9 + 24) = a3;
  }
  v11 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v11, *(_DWORD *)v11, 0x4F444648u);
  if ( !a2 )
    return 3221225485LL;
  USBPORT_AssertSig(a2, *(_DWORD *)a2, 0x48766544u);
  if ( (*(_BYTE *)(a2 + 152) & 2) != 0 )
  {
    if ( !*(_BYTE *)(v11 + 5777) )
      return 0LL;
    USBPORT_RemoveTTs(a1, a2);
  }
  result = 0LL;
  for ( i = 0; i < a3; ++i )
  {
    result = USBPORT_InitializeTT(a1, a2, i + 1);
    if ( (int)result < 0 )
      break;
  }
  *(_DWORD *)(a2 + 192) = a3;
  return result;
}
