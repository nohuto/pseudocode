/*
 * XREFs of ?vClosePrintKView@@YAXXZ
 * Callers:
 *     ?MapFontFileInKernel@@YA_NPEAXPEAPEAX@Z
 * Callees:
 *     ??0?$SEMOBJ@$0BH@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?vUnmapFontFileInKernel@@YAXPEAX@Z
 */

void __fastcall vClosePrintKView(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 i; // rbx
  void *v4; // rcx
  __int64 v5; // rbx
  struct _GRETHREAD *v6; // rax
  bool v7; // zf
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(W32GetSessionState(a1, a2) + 96);
  SEMOBJ<23>::SEMOBJ<23>(&v8, v2 + 4864);
  for ( i = *(_QWORD *)(v2 + 24008); i; i = *(_QWORD *)(i + 32) )
  {
    if ( !*(_DWORD *)(i + 12) )
    {
      v4 = *(void **)(i + 16);
      if ( v4 )
      {
        vUnmapFontFileInKernel(v4);
        *(_QWORD *)(i + 16) = 0LL;
      }
    }
  }
  v5 = v8;
  if ( v8 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"PrintKView", v8);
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
    GreReleaseSemaphoreExclusiveInternal(v5);
  }
}
