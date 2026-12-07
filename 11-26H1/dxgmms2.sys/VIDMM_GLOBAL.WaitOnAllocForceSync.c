/*
 * XREFs of ?WaitOnAllocForceSync@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@@Z
 * Callers:
 *     ?Lock1@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@KPEAPEAX@Z
 *     ?WaitOnAllocationDmaReferences@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_MULTI_ALLOC@@IK@Z
 * Callees:
 *     VidSchFlushDevice
 */

void __fastcall VIDMM_GLOBAL::WaitOnAllocForceSync(VIDMM_GLOBAL *this, struct VIDMM_ALLOC *a2)
{
  __int64 v2; // r10
  __int64 v3; // rcx
  int v4[2]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v5; // [rsp+28h] [rbp-10h]

  v2 = *(_QWORD *)(*((_QWORD *)a2 + 1) + 24LL);
  if ( v2 )
  {
    v3 = *(_QWORD *)(v2 + 800);
    v4[0] = (~(**((_DWORD **)a2 + 12) | ((unsigned int)(**((_DWORD **)a2 + 12) | (**((_DWORD **)a2 + 12) >> 1)) >> 11)) & 0x80000 | 0x20000) >> 17;
    v4[1] = 0;
    v5 = 0LL;
    VidSchFlushDevice(v3, v4, 0xFFFFFFFD, 0LL);
  }
}
