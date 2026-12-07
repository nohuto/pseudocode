/*
 * XREFs of ?GetBatchId@CApplicationChannel@DirectComposition@@QEBAKW4DCOMPOSITIONBATCHSELECTOR@@@Z
 * Callers:
 *     NtDCompositionGetBatchId
 * Callees:
 *     <none>
 */

__int64 __fastcall DirectComposition::CApplicationChannel::GetBatchId(__int64 a1, int a2)
{
  unsigned int v4; // edi
  int v5; // ebx

  v4 = 0;
  ExAcquirePushLockSharedEx((PULONG_PTR)(a1 + 408), 0);
  *(_BYTE *)(a1 + 416) = 0;
  if ( a2 )
  {
    v5 = a2 - 1;
    if ( v5 )
    {
      if ( v5 == 1 )
      {
        v4 = *(_DWORD *)(a1 + 436);
      }
    }
    else
    {
      v4 = *(_DWORD *)(a1 + 432);
    }
  }
  else
  {
    v4 = *(_DWORD *)(a1 + 428);
  }
  ExReleasePushLockSharedEx((PULONG_PTR)(a1 + 408), 0);
  return v4;
}
