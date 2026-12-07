/*
 * XREFs of PnprInitializeMappingReserve
 * Callers:
 *     PnprAllocateMappingReserves
 * Callees:
 *     IoAllocateMdl
 *     MmAllocateMappingAddressEx
 *     MmFreeMappingAddress
 */

__int64 __fastcall PnprInitializeMappingReserve(__int16 a1, __int64 a2)
{
  PVOID MappingAddress; // rax
  void *v5; // rdi
  int v6; // r8d
  __int64 v7; // rcx
  unsigned int v8; // edx
  int v9; // eax
  int v10; // eax
  PMDL Mdl; // rax

  MappingAddress = MmAllocateMappingAddressEx(0x10000uLL, 'QpnP', 0);
  v5 = MappingAddress;
  if ( MappingAddress )
  {
    Mdl = IoAllocateMdl(MappingAddress, 0x10000u, 0, 0, 0LL);
    if ( Mdl )
    {
      v8 = 0;
      *(_QWORD *)a2 = Mdl;
      *(_QWORD *)(a2 + 8) = v5;
      *(_WORD *)(a2 + 16) = a1;
      return v8;
    }
    MmFreeMappingAddress(v5, 'QpnP');
    v6 = 3594;
  }
  else
  {
    v6 = 3579;
  }
  v7 = PnprContext;
  v8 = -1073741670;
  v9 = *(_DWORD *)(PnprContext + 33288);
  if ( !v9 )
  {
    v9 = v6;
  }
  *(_DWORD *)(PnprContext + 33288) = v9;
  v10 = *(_DWORD *)(v7 + 33292);
  if ( !v10 )
  {
    v10 = 10;
  }
  *(_DWORD *)(v7 + 33292) = v10;
  return v8;
}
