/*
 * XREFs of ?vUnlock@SINGLEREADERLOCK@@QEAAXXZ
 * Callers:
 *     ??1ENUMAREAS@@QEAA@XZ
 *     ?bEnum@ENUMUNDERLAYS@@QEAAHPEAPEAU_SURFOBJ@@PEAU_POINTL@@PEAPEAU_CLIPOBJ@@@Z
 *     ?GdiMovePointer@@YAXPEAU_SURFOBJ@@JJPEAU_RECTL@@H@Z
 *     ?pSpFindInZ@@YAPEAVSPRITE@@PEAV1@PEAU_RECTL@@@Z
 *     ?vSpRedrawSprite@@YAXPEAVSPRITE@@@Z
 *     ?vSpRedrawUncoveredArea@@YAXPEAVSPRITE@@PEAU_RECTL@@@Z
 *     ?vSpSmallUnderlayCopy@@YAXPEAVSPRITE@@PEAU_POINTL@@PEAU_SURFOBJ@@12JJPEAU_RECTL@@3@Z
 * Callees:
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 */

void __fastcall SINGLEREADERLOCK::vUnlock(SINGLEREADERLOCK *this)
{
  if ( *(_QWORD *)this && *((struct _GRETHREAD **)this + 1) == GreGetCurrentThread() )
  {
    if ( (*((_DWORD *)this + 4))-- == 1 )
    {
      *((_QWORD *)this + 1) = 0LL;
    }
    GreReleaseKMutex(*(_QWORD *)this);
  }
}
