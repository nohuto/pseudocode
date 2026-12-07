/*
 * XREFs of ?Attach@AttachProcessObj@Gre@@QEAAXPEAU_EPROCESS@@@Z
 * Callers:
 *     ?Attach@AttachProcessObj@Gre@@QEAAXW4Mode@12@@Z
 *     ?Attach@AutoAttachFonDrvProcess@UmfdHostLifeTimeManager@@QEAA_N_K@Z
 *     ?BackPropagateLargeBitmapBits@UMPDOBJ@@QEAAXPEAU_SURFOBJ@@PEAXH@Z
 *     ?SecureConnectPort@PROXYPORT@@SAJPEAPEAXPEAU_UNICODE_STRING@@PEAU_SECURITY_QUALITY_OF_SERVICE@@PEAU_PORT_VIEW@@0PEAXPEAK@Z
 * Callees:
 *     <none>
 */

void __fastcall Gre::AttachProcessObj::Attach(PRKAPC_STATE ApcState, PRKPROCESS PROCESS)
{
  if ( !LOBYTE(ApcState[1].ApcListHead[0].Flink) )
  {
    KeStackAttachProcess(PROCESS, ApcState);
    LOBYTE(ApcState[1].ApcListHead[0].Flink) = 1;
  }
}
