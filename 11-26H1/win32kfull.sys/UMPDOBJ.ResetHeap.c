/*
 * XREFs of ?ResetHeap@UMPDOBJ@@QEAAXXZ
 * Callers:
 *     ?bDeleteLargeBitmaps@UMPDOBJ@@QEAAHPEAU_SURFOBJ@@00@Z
 *     ?bSendLargeBitmap@UMPDOBJ@@QEAAHPEAU_SURFOBJ@@PEAH@Z
 *     ?UMPDAllocUserMem@UMPDOBJ@@QEAAPEAXK@Z
 * Callees:
 *     <none>
 */

void __fastcall UMPDOBJ::ResetHeap(UMPDOBJ *this)
{
  __int64 v1; // rax

  v1 = *((_QWORD *)this + 51);
  if ( v1 )
  {
    *(_DWORD *)(v1 + 72) = 0;
  }
}
