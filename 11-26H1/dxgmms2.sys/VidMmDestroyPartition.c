/*
 * XREFs of ?VidMmDestroyPartition@@YAXPEAUVIDMM_PARTITION@@@Z
 * Callers:
 *     ??1VIDMM_PARTITION@@QEAA@XZ
 * Callees:
 *     <none>
 */

void __fastcall VidMmDestroyPartition(struct VIDMM_PARTITION *a1)
{
  void *v2; // rcx
  void *v3; // rcx

  v2 = (void *)*((_QWORD *)a1 + 11);
  if ( v2 )
  {
    ObfDereferenceObject(v2);
  }
  v3 = (void *)*((_QWORD *)a1 + 10);
  if ( v3 )
  {
    ObCloseHandle(v3, 0);
  }
  RtlAvlRemoveNode((__int64)&VIDMM_PARTITION::_PartitionTree, (__int64)a1);
}
