/*
 * XREFs of HalpGetSetCmosData
 * Callers:
 *     HalGetBusDataByOffset
 *     HalpGetCmosData
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpAcquireCmosSpinLock
 *     HalpReleaseCmosSpinLock
 */

__int64 __fastcall HalpGetSetCmosData(__int64 a1, unsigned int a2, _BYTE *a3, int a4, char a5)
{
  unsigned int v5; // esi
  unsigned int v8; // ebx
  __int64 v9; // rdx

  v5 = HalpCmosBusParameterTable;
  v8 = a2;
  if ( a2 + a4 - 1 <= HalpCmosBusParameterTable )
  {
    v5 = a2 + a4 - 1;
  }
  HalpAcquireCmosSpinLock(0);
  for ( ; v8 <= v5; ++a3 )
  {
    if ( a5 )
    {
      LOBYTE(v9) = *a3;
      guard_dispatch_icall_no_overrides(v8, v9);
    }
    else
    {
      *a3 = guard_dispatch_icall_no_overrides(v8);
    }
    ++v8;
  }
  HalpReleaseCmosSpinLock();
  return v8 - a2;
}
