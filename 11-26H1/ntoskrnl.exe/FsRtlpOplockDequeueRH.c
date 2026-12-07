/*
 * XREFs of FsRtlpOplockDequeueRH
 * Callers:
 *     FsRtlCheckOplockEx2
 *     FsRtlpAcknowledgeOplockBreakByCacheFlags
 *     FsRtlpOplockCleanup
 *     FsRtlpOplockEnqueueRH
 *     FsRtlpOplockFsctrlInternal
 *     FsRtlpRemoveAndCompleteRHIrp
 *     FsRtlpRequestExclusiveOplock
 *     FsRtlpRequestShareableOplock
 *     FsRtlUninitializeOplock
 * Callees:
 *     <none>
 */

__int64 __fastcall FsRtlpOplockDequeueRH(_QWORD *a1)
{
  __int64 v1; // rax
  __int64 v2; // rax
  __int64 result; // rax
  _QWORD *v4; // rdx

  v1 = a1[3];
  if ( v1 )
  {
    v2 = *(_QWORD *)(v1 + 208);
    if ( v2 )
    {
      v2 = *(_QWORD *)(v2 + 56);
    }
    if ( v2 )
    {
      *(_QWORD *)(v2 + 40) = 0LL;
    }
  }
  result = *a1;
  if ( *(_QWORD **)(*a1 + 8LL) != a1 || (v4 = (_QWORD *)a1[1], (_QWORD *)*v4 != a1) )
  {
    __fastfail(3u);
  }
  *v4 = result;
  *(_QWORD *)(result + 8) = v4;
  return result;
}
