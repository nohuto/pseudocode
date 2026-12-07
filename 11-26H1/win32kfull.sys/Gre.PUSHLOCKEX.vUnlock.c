/*
 * XREFs of ?vUnlock@PUSHLOCKEX@Gre@@QEAAXH@Z
 * Callers:
 *     ?BackPropagateLargeBitmapBits@UMPDOBJ@@QEAAXPEAU_SURFOBJ@@PEAXH@Z
 *     ?bLoadFonts@PUBLIC_PFTOBJ@@QEAAHPEAGKKPEAUtagDESIGNVECTOR@@KPEAKKPEAPEAVPFF@@KHPEAU_EUDCLOAD@@HH@Z
 *     ?DwmSetPointerShape@@YAKPEAU_SURFOBJ@@00PEAU_XLATEOBJ@@JJJJPEAU_RECTL@@K@Z
 *     ?EnsureUmfdHost@UmfdHostLifeTimeManager@@SA_NXZ
 *     ?GreMakeFontDir@@YAKKPEAEPEAG@Z
 *     ?StartSfmStateTracking@SFMLOGICALSURFACE@@QEAAXPEAUHDEV__@@PEAUSfmState@@H@Z
 *     ?TryStopSfmStateTracking@SFMLOGICALSURFACE@@QEAAXPEAUHDEV__@@PEAUSfmState@@@Z
 *     ?UmfdInsertFontFileViewForLookup@@YAHPEAPEAUFONTFILEVIEW@@I@Z
 *     ?vSpRedrawAreaExMirror@@YAXPEAU_SPRITESTATE@@PEAU_RECTL@@@Z
 *     ?vSpRedrawSprite@@YAXPEAVSPRITE@@@Z
 *     FreeFileView
 *     GreEnsureDpiDepDefaultGuiFontForPlateau
 *     GreHLsurfSetPresentFlags
 *     GreHLsurfSetUpdateId
 *     GrepSfmRemoveSurfaces
 *     GreSystemProcessCallout
 *     GreTransferSpriteStateToDwmState
 *     UmfdNotifyCleanupLogonProcess
 * Callees:
 *     <none>
 */

void __fastcall Gre::PUSHLOCKEX::vUnlock(Gre::PUSHLOCKEX *this, int a2)
{
  __int64 v4; // rcx

  v4 = *(_QWORD *)this;
  if ( v4 )
  {
    GreReleasePushLockExclusive(v4);
    if ( a2 )
    {
      *(_QWORD *)this = 0LL;
    }
  }
}
