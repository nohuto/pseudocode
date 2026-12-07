/*
 * XREFs of PiCollapseEnumRequests
 * Callers:
 *     PipProcessDevNodeTree
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     ObfDereferenceObjectWithTag
 *     PiMarkDeviceTreeForReenumeration
 */

bool __fastcall PiCollapseEnumRequests(__int64 a1)
{
  KIRQL v2; // al
  __int64 v3; // rdx
  KIRQL v4; // r9
  __int64 **v5; // rsi
  __int64 *i; // rdi
  __int64 v8; // r8
  __int64 *v9; // rax
  __int64 *v10; // rax

  v2 = KeAcquireSpinLockRaiseToDpc(&PnpSpinLock);
  v3 = PnpEnumerationRequestList;
  v4 = v2;
  v5 = *(__int64 ***)(a1 + 8);
  while ( (__int64 *)v3 != &PnpEnumerationRequestList && !*(_BYTE *)(v3 + 28) )
  {
    v8 = *(_QWORD *)v3;
    if ( *(_DWORD *)(v3 + 24) == 9 || *(_DWORD *)(v3 + 24) == 10 || *(_DWORD *)(v3 + 24) == 14 )
    {
      if ( *(_QWORD *)(v8 + 8) != v3
        || (v9 = *(__int64 **)(v3 + 8), *v9 != v3)
        || (*v9 = v8, *(_QWORD *)(v8 + 8) = v9, v10 = *(__int64 **)(a1 + 8), *v10 != a1) )
      {
        __fastfail(3u);
      }
      *(_QWORD *)v3 = a1;
      *(_QWORD *)(v3 + 8) = v10;
      *v10 = v3;
      *(_QWORD *)(a1 + 8) = v3;
    }
    v3 = v8;
  }
  KeReleaseSpinLock(&PnpSpinLock, v4);
  for ( i = *v5; i != (__int64 *)a1; i = (__int64 *)*i )
  {
    PiMarkDeviceTreeForReenumeration(*(_QWORD *)(*(_QWORD *)(i[2] + 312) + 40LL), 1);
    ObfDereferenceObjectWithTag((PVOID)i[2], 'tlfD');
    i[2] = 0LL;
  }
  return v5 != *(__int64 ***)(a1 + 8);
}
