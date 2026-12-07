/*
 * XREFs of ?GetVaAllocator@VIDMM_SCH_LOG@@QEAAPEAVCVirtualAddressAllocator@@XZ
 * Callers:
 *     ??1VIDMM_SCH_LOG@@AEAA@XZ
 *     ?CreateSchLog@VIDMM_SCH_LOG@@SAJPEAVVIDMM_GLOBAL@@I_KPEAPEAV1@PEAPEAXPEA_KPEAVVIDMM_PROCESS@@W4VIDMM_SCH_LOG_TYPE@@@Z
 *     ?RecommitSchLog@VIDMM_SCH_LOG@@SAJPEAV1@@Z
 * Callees:
 *     ?AdapterId@VIDMM_GLOBAL@@QEBAKXZ
 *     ?GetVirtualAddressAllocator@VIDMM_PROCESS@@QEAAPEAVCVirtualAddressAllocator@@KI@Z
 */

struct CVirtualAddressAllocator *__fastcall VIDMM_SCH_LOG::GetVaAllocator(VIDMM_GLOBAL **this)
{
  unsigned int v1; // eax
  __int64 v2; // r9

  v1 = VIDMM_GLOBAL::AdapterId(*this);
  return VIDMM_PROCESS::GetVirtualAddressAllocator(*(VIDMM_PROCESS **)(v2 + 96), v1, *(_DWORD *)(v2 + 24));
}
