/*
 * XREFs of ?VidMmCreateCompanionContext@VIDMM_GLOBAL@@QEAAPEAUVIDMM_COMPANION_CONTEXT@@PEAVVIDMM_DEVICE@@PEAU_VIDSCH_CONTEXT@@@Z
 * Callers:
 *     VidMmCreateCompanionContext
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?GetVirtualAddressAllocator@VIDMM_PROCESS@@QEAAPEAVCVirtualAddressAllocator@@KI@Z
 */

struct VIDMM_COMPANION_CONTEXT *__fastcall VIDMM_GLOBAL::VidMmCreateCompanionContext(
        VIDMM_GLOBAL *this,
        VIDMM_PROCESS **a2,
        struct _VIDSCH_CONTEXT *a3)
{
  char *v6; // rax
  _QWORD *v7; // rbx
  LONG v8; // edx

  v6 = (char *)operator new(0x38uLL, 0x39346956u, POOL_FLAG_NON_PAGED);
  v7 = v6;
  if ( !v6 )
  {
    return 0LL;
  }
  v8 = Count;
  *(_OWORD *)v6 = 0LL;
  *((_OWORD *)v6 + 1) = 0LL;
  *((_OWORD *)v6 + 2) = 0LL;
  *((_QWORD *)v6 + 6) = 0LL;
  KeInitializeSemaphore((PRKSEMAPHORE)(v6 + 24), v8, v8);
  v7[1] = a3;
  *v7 = VIDMM_PROCESS::GetVirtualAddressAllocator(a2[1], *(_DWORD *)(*((_QWORD *)this + 3) + 240LL), 0xFFFFFFFF);
  v7[2] = a2;
  return (struct VIDMM_COMPANION_CONTEXT *)v7;
}
