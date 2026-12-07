/*
 * XREFs of ?vSpCheckForWndobjOverlap@@YAXPEAU_SPRITESTATE@@PEAU_RECTL@@1@Z
 * Callers:
 *     ?bSpUpdatePosition@@YAHPEAVSPRITE@@PEAU_POINTL@@HH@Z
 *     ?vSpUpdateSpriteVisRgn@@YAXPEAUHDEV__@@K@Z
 * Callees:
 *     ??0?$SEMOBJ@$0CB@@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0UNDODESKTOPCOORD@@QEAA@PEAVEWNDOBJ@@PEAU_SPRITESTATE@@@Z
 *     ??1UNDODESKTOPCOORD@@QEAA@XZ
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?GrepGetGlobalLockName@@YAPEBGW4GreLockClass@@@Z
 *     ?vSpUpdateWndobjOverlap@@YAXPEAU_SPRITESTATE@@PEAVEWNDOBJ@@@Z
 */

void __fastcall vSpCheckForWndobjOverlap(struct _SPRITESTATE *a1, struct _RECTL *a2, struct _RECTL *a3)
{
  struct Gre::Base::SESSION_GLOBALS *v6; // rax
  __int64 i; // rdi
  struct EWNDOBJ *j; // rbx
  __int64 v9; // rbx
  const wchar_t *GlobalLockName; // rax
  struct _GRETHREAD *v11; // rax
  bool v12; // zf
  _BYTE v13[40]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v14; // [rsp+50h] [rbp+8h] BYREF

  v6 = Gre::Base::Globals(a1);
  SEMOBJ<33>::SEMOBJ<33>(&v14, v6);
  for ( i = *(_QWORD *)(*(_QWORD *)(W32GetSessionState() + 96) + 4816LL); i; i = *(_QWORD *)(i + 8) )
  {
    for ( j = *(struct EWNDOBJ **)(i + 24); j; j = (struct EWNDOBJ *)*((_QWORD *)j + 20) )
    {
      UNDODESKTOPCOORD::UNDODESKTOPCOORD((UNDODESKTOPCOORD *)v13, j, a1);
      if ( (unsigned int)bIntersect((__int64)j + 4, (__int64)a2)
        || (unsigned int)bIntersect((__int64)j + 4, (__int64)a3) )
      {
        vSpUpdateWndobjOverlap(a1, j);
      }
      UNDODESKTOPCOORD::~UNDODESKTOPCOORD((UNDODESKTOPCOORD *)v13);
    }
  }
  v9 = v14;
  if ( v14 )
  {
    GlobalLockName = GrepGetGlobalLockName(33);
    EtwTraceGreLockReleaseSemaphore((__int64)GlobalLockName, v9);
    v11 = GreGetCurrentThreadCrossSessionCheck();
    if ( v11 )
    {
      v12 = (*(_QWORD *)v11 & 0xFFFFFFFDFFFFFFFFuLL) == 0;
      *(_QWORD *)v11 &= ~0x200000000uLL;
      if ( v12 )
      {
        GrepOnAllLocksReleased();
      }
    }
    GreReleaseSemaphoreExclusiveInternal(v9);
  }
}
