/*
 * XREFs of FsRtlpOplockEnqueueRH
 * Callers:
 *     FsRtlpRemoveAndCompleteRHIrp
 *     FsRtlpRequestShareableOplock
 * Callees:
 *     FsRtlpOplockDequeueRH
 *     FsRtlpOplockSetPrivateFoExt
 */

__int64 __fastcall FsRtlpOplockEnqueueRH(__int64 *a1, _QWORD *a2)
{
  __int64 v2; // rax
  int v4; // r8d

  v2 = *a1;
  if ( *(__int64 **)(*a1 + 8) != a1 )
  {
    __fastfail(3u);
  }
  *a2 = v2;
  a2[1] = a1;
  *(_QWORD *)(v2 + 8) = a2;
  *a1 = (__int64)a2;
  v4 = FsRtlpOplockSetPrivateFoExt(a2[3], (unsigned __int64)a2);
  if ( v4 < 0 )
  {
    FsRtlpOplockDequeueRH(a2);
  }
  return (unsigned int)v4;
}
