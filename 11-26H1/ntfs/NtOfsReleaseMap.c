/*
 * XREFs of NtOfsReleaseMap @ 0x14025BDF8
 * Callers:
 *     EfsReadEfsData @ 0x1401F2EC8 (EfsReadEfsData.c)
 * Callees:
 *     <none>
 */

void __fastcall NtOfsReleaseMap(__int64 a1, __int64 a2)
{
  void *v2; // rcx

  v2 = *(void **)(a2 + 24);
  if ( v2 )
  {
    CcUnpinData(v2);
    *(_QWORD *)(a2 + 24) = 0LL;
  }
}
