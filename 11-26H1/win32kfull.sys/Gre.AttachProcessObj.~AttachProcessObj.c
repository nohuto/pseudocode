/*
 * XREFs of ??1AttachProcessObj@Gre@@QEAA@XZ
 * Callers:
 *     ??1AutoAttachFonDrvProcess@UmfdHostLifeTimeManager@@QEAA@XZ
 *     ?BackPropagateLargeBitmapBits@UMPDOBJ@@QEAAXPEAU_SURFOBJ@@PEAXH@Z
 * Callees:
 *     ?Detach@AttachProcessObj@Gre@@QEAAXXZ
 */

void __fastcall Gre::AttachProcessObj::~AttachProcessObj(_KAPC_STATE *this)
{
  if ( LOBYTE(this[1].ApcListHead[0].Flink) )
  {
    Gre::AttachProcessObj::Detach(this);
  }
}
