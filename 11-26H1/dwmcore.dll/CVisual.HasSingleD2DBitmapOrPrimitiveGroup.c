/*
 * XREFs of ?HasSingleD2DBitmapOrPrimitiveGroup@CVisual@@QEBA_NXZ
 * Callers:
 *     ?OnChanged@CVisual@@UEAAHW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?PostSubgraph@CPreComputeContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     ?GetProjectedShadowReceivers@CVisual@@QEBAPEAV?$vector@PEAVCProjectedShadowReceiver@@V?$allocator@PEAVCProjectedShadowReceiver@@@std@@@std@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall CVisual::HasSingleD2DBitmapOrPrimitiveGroup(CVisual *this)
{
  char v1; // bl
  CVisual *v2; // r10
  _QWORD *ProjectedShadowReceivers; // rax

  v1 = 0;
  v2 = this;
  if ( (**((_DWORD **)this + 28) & 0x80000) == 0
    || (ProjectedShadowReceivers = (_QWORD *)CVisual::GetProjectedShadowReceivers((__int64)this),
        *ProjectedShadowReceivers == ProjectedShadowReceivers[1]) )
  {
    if ( (*(unsigned __int8 (__fastcall **)(CVisual *))(*(_QWORD *)v2 + 360LL))(v2) )
    {
      return 1;
    }
  }
  return v1;
}
