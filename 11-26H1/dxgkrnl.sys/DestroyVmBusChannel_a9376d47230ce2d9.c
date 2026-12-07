/*
 * XREFs of ?DestroyVmBusChannel@@YAXPEAVDXGVMBUSCHANNEL@@@Z
 * Callers:
 *     ?SetVmBusChannel@DXGVAILGUESTOBJECT@@QEAAXPEAVDXGVMBUSCHANNEL@@@Z
 *     ?SetVmBusChannel@DXGVAILOBJECT@@QEAAXPEAVDXGVMBUSCHANNEL@@@Z
 * Callees:
 *     ?Cleanup@DXGVMBUSCHANNEL@@QEAAXXZ
 *     ?Release@DXGVMBUSCHANNEL@@QEAAJXZ
 */

void __fastcall DestroyVmBusChannel(struct DXGVMBUSCHANNEL *this)
{
  if ( this )
  {
    DXGVMBUSCHANNEL::Cleanup(this);
    DXGVMBUSCHANNEL::Release(this);
  }
}
