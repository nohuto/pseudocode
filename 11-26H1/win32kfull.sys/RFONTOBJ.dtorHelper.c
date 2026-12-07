/*
 * XREFs of ?dtorHelper@RFONTOBJ@@QEAAXXZ
 * Callers:
 *     ?GrepGetGlyphOutline@@YAKAEAVDCOBJ@@GIPEAU_GLYPHMETRICS@@KPEAXPEAU_MAT2@@H@Z
 * Callees:
 *     ??$GreAcquirePushLockShared2@$0BA@$0A@@@YAXAEAUGLOBALS@Font@Gre@@@Z
 *     ??$GrepAcquireLockValidate@$0P@@@YAXXZ
 *     ??$GreReleasePushLockShared2@$0BA@$0A@@@YAXAEAUGLOBALS@Font@Gre@@@Z
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?vUnlockEUDCFontsGlyphCache@RFONTOBJ@@QEAAXXZ
 */

void __fastcall RFONTOBJ::dtorHelper(RFONTOBJ *this)
{
  __int64 v2; // rbx
  int v3; // edi
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdi
  struct _GRETHREAD *v7; // rax

  v2 = *(_QWORD *)(*(_QWORD *)this + 856LL);
  GreAcquireSemaphoreInternal(v2);
  GrepAcquireLockValidate<15>();
  v3 = *(_DWORD *)(*(_QWORD *)this + 720LL);
  RFONTOBJ::vUnlockEUDCFontsGlyphCache(this);
  if ( (v3 & 1) != 0 )
  {
    v6 = *(_QWORD *)(W32GetSessionState(v5, v4) + 96);
    GreAcquirePushLockShared2<16,0>(v6 + 4864);
    _InterlockedDecrement((volatile signed __int32 *)(v6 + 13500));
    GreReleasePushLockShared2<16,0>(v6 + 4864);
  }
  *(_DWORD *)(*(_QWORD *)this + 720LL) &= 0xFFFFFEFE;
  if ( v2 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"RFONT_EUDC", v2);
    v7 = GreGetCurrentThreadCrossSessionCheck();
    if ( v7 )
    {
      if ( (*((_BYTE *)v7 + 23))-- == 1 )
      {
        *(_QWORD *)v7 &= ~0x8000uLL;
      }
      if ( !*(_QWORD *)v7 )
      {
        GrepOnAllLocksReleased();
      }
    }
    GreReleaseSemaphoreExclusiveInternal(v2);
  }
}
