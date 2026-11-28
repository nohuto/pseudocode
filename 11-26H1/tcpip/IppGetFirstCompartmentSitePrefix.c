/*
 * XREFs of IppGetFirstCompartmentSitePrefix @ 0x140128944
 * Callers:
 *     IpGetAllSitePrefixParameters @ 0x140128830 (IpGetAllSitePrefixParameters.c)
 * Callees:
 *     IppFillSitePrefixRod @ 0x1401289D4 (IppFillSitePrefixRod.c)
 */

__int64 __fastcall IppGetFirstCompartmentSitePrefix(__int64 a1, __int64 a2, __int64 a3)
{
  KSPIN_LOCK *v3; // rsi
  KIRQL v7; // r10
  __int64 v8; // rcx
  unsigned int v9; // ebx

  v3 = (KSPIN_LOCK *)(a1 + 736);
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 736));
  v8 = *(_QWORD *)(a1 + 744);
  if ( a1 + 744 == v8 )
  {
    v9 = -2147483622;
  }
  else
  {
    v9 = 0;
    *(_QWORD *)(a2 + 8) = *(_QWORD *)(*(_QWORD *)(v8 + 16) + 16LL);
    *(_OWORD *)(a2 + 16) = *(_OWORD *)(v8 + 38);
    *(_DWORD *)(a2 + 32) = *(unsigned __int8 *)(v8 + 36);
    *(_DWORD *)a2 = *(_DWORD *)(v8 + 56);
    IppFillSitePrefixRod(v8, a3);
  }
  KeReleaseSpinLock(v3, v7);
  return v9;
}
