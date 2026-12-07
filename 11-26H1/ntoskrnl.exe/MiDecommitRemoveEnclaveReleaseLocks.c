/*
 * XREFs of MiDecommitRemoveEnclaveReleaseLocks
 * Callers:
 *     MiDecommitGetMetadataSlot
 *     MiDecommitRemoveEnclaveAcquireLocks
 * Callees:
 *     MiFlushTbList
 *     MiReleaseProcessorFlushList
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 */

void __fastcall MiDecommitRemoveEnclaveReleaseLocks(__int64 a1, __int64 a2)
{
  int v2; // edi
  __int64 v4; // rcx

  v2 = a2;
  if ( *(_QWORD *)(a1 + 40) )
  {
    v4 = *(_QWORD *)(a1 + 48);
    if ( v4 )
    {
      MiFlushTbList(v4);
      MiReleaseProcessorFlushList();
      *(_QWORD *)(a1 + 48) = 0LL;
    }
    MiUnlockPageTableInternal(*(_QWORD *)(a1 + 56), *(_QWORD *)(a1 + 40));
  }
  if ( v2 )
  {
    LOBYTE(a2) = *(_BYTE *)(a1 + 64);
    MiUnlockWorkingSetShared(*(_QWORD *)(a1 + 56), a2);
  }
  *(_QWORD *)(a1 + 40) = 0LL;
}
