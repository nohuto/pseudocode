/*
 * XREFs of ?UpdatePendingResourceReserveCB@VIDMM_SEGMENT@@SAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall VIDMM_SEGMENT::UpdatePendingResourceReserveCB(struct VIDMM_PHYSICAL_ALLOC_LEGACY *a1, __int64 a2)
{
  __int64 v2; // rax

  *((_QWORD *)a1 + 15) = *((_QWORD *)a1 + 19);
  v2 = *((_QWORD *)a1 + 9);
  *((_QWORD *)a1 + 17) = v2;
  *((_QWORD *)a1 + 16) = a2;
  *(_BYTE *)(v2 + 488) = 1;
}
