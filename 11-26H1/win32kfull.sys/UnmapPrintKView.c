/*
 * XREFs of UnmapPrintKView
 * Callers:
 *     ?DestroyFont@PDEVOBJ@@QEAAXPEAU_FONTOBJ@@@Z
 * Callees:
 *     ??$GrepAcquireLockValidate@$0BH@@@YAXXZ
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?vUnmapFontFileInKernel@@YAXPEAX@Z
 */

void __fastcall UnmapPrintKView(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  __int64 v4; // rbx
  _QWORD *i; // rdi
  struct _GRETHREAD *v6; // rax
  bool v7; // zf
  void *v8; // rcx

  v3 = *(_QWORD *)(W32GetSessionState(a1, a2) + 96);
  v4 = *(_QWORD *)(v3 + 24016);
  GreAcquireSemaphoreInternal(v4);
  GrepAcquireLockValidate<23>();
  for ( i = *(_QWORD **)(v3 + 24008); i; i = (_QWORD *)i[4] )
  {
    if ( *i == a1 )
    {
      v8 = (void *)i[2];
      if ( v8 )
      {
        vUnmapFontFileInKernel(v8);
        i[2] = 0LL;
      }
    }
  }
  if ( v4 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"PrintKView", v4);
    v6 = GreGetCurrentThreadCrossSessionCheck();
    if ( v6 )
    {
      v7 = (*(_QWORD *)v6 & 0xFFFFFFFFFF7FFFFFuLL) == 0;
      *(_QWORD *)v6 &= ~0x800000uLL;
      if ( v7 )
      {
        GrepOnAllLocksReleased();
      }
    }
    GreReleaseSemaphoreExclusiveInternal(v4);
  }
}
