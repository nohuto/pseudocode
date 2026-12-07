/*
 * XREFs of ?vSrcOpaqCopyS4D24@@YAXPEBEJJPEAEJJJJKKPEAVSURFACE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$GrepAcquireLockValidate@$0BI@@@YAXXZ
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?vSrcOpaqCopyS4D24Unsafe@@YAXPEBEJJPEAEJJJJKKPEAVSURFACE@@@Z
 */

void __fastcall vSrcOpaqCopyS4D24(
        const unsigned __int8 *a1,
        int a2,
        int a3,
        unsigned __int8 *a4,
        int a5,
        int a6,
        int a7,
        int a8,
        unsigned int a9,
        unsigned int a10,
        struct SURFACE *a11)
{
  __int64 v15; // rbx
  struct _GRETHREAD *v16; // rax
  bool v17; // zf

  v15 = *(_QWORD *)(*(_QWORD *)(W32GetSessionState(a1) + 96) + 13480LL);
  GreAcquireSemaphoreInternal(v15);
  GrepAcquireLockValidate<24>();
  vSrcOpaqCopyS4D24Unsafe(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11);
  if ( v15 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"EUDC2", v15);
    v16 = GreGetCurrentThreadCrossSessionCheck();
    if ( v16 )
    {
      v17 = (*(_QWORD *)v16 & 0xFFFFFFFFFEFFFFFFuLL) == 0;
      *(_QWORD *)v16 &= ~0x1000000uLL;
      if ( v17 )
      {
        GrepOnAllLocksReleased();
      }
    }
    GreReleaseSemaphoreExclusiveInternal(v15);
  }
}
