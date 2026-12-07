/*
 * XREFs of NtfsAcquireScbForAsyncLazyWrite
 * Callers:
 *     <none>
 * Callees:
 *     NtfsAcquireScbForLazyWrite
 */

BOOLEAN __fastcall NtfsAcquireScbForAsyncLazyWrite(__int64 a1, char a2, _DWORD *a3)
{
  unsigned __int64 v4; // rbx
  BOOLEAN v5; // cl

  v4 = a1 & 0xFFFFFFFFFFFFFFFEuLL;
  v5 = NtfsAcquireScbForLazyWrite(a1, (a2 & 1) == 0);
  if ( !v5 )
  {
    return 0;
  }
  if ( (*(_DWORD *)(v4 + 512) & 8) != 0 || (*(_WORD *)(v4 + 460) & 0x80FF) != 0 || NtfsDebugForceSynchronous )
  {
    *a3 &= ~1u;
  }
  else
  {
    *a3 |= 1u;
  }
  return v5;
}
