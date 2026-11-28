/*
 * XREFs of IppStartIpsProvider @ 0x1C00A6B10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall IppStartIpsProvider(__int64 a1)
{
  __int64 v1; // rdi
  NTSTATUS result; // eax

  v1 = a1 + 17512;
  *(_QWORD *)(a1 + 17624) = a1 + 17616;
  *(_QWORD *)(a1 + 17616) = a1 + 17616;
  KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 17600));
  *(_DWORD *)(v1 + 96) = 0;
  result = NmrRegisterProvider((PNPI_PROVIDER_CHARACTERISTICS)v1, (PVOID)v1, (PHANDLE)(v1 + 72));
  if ( result >= 0 )
  {
    _InterlockedIncrement(&IpngpReferenceCount);
    _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 17508), 0x10000u);
    return 0;
  }
  return result;
}
