/*
 * XREFs of IppFlattenAddressList @ 0x1400DA0B0
 * Callers:
 *     IppSortDestinationAddresses @ 0x1400D9E50 (IppSortDestinationAddresses.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppFlattenAddressList(__int64 a1, unsigned int a2, __int64 a3)
{
  KPROCESSOR_MODE PreviousMode; // r13
  unsigned int i; // ebx
  _OWORD *v8; // rsi
  __int64 v9; // rax

  PreviousMode = ExGetPreviousMode();
  for ( i = 0; ; ++i )
  {
    if ( i >= a2 )
      return 0LL;
    if ( *(_DWORD *)(a1 + 16LL * i + 16) != 28 )
      break;
    v8 = *(_OWORD **)(a1 + 16LL * i + 8);
    if ( PreviousMode == 1 )
      ProbeForRead(*(volatile void **)(a1 + 16LL * i + 8), 0x1CuLL, 1u);
    v9 = 28LL * i;
    *(_OWORD *)(v9 + a3) = *v8;
    *(_OWORD *)(v9 + a3 + 12) = *(_OWORD *)((char *)v8 + 12);
    if ( *(_WORD *)(v9 + a3) != 23 )
      break;
  }
  return 3221225485LL;
}
