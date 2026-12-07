/*
 * XREFs of ?UnmapPagingBuffer@VIDMM_PHYSICAL_ADAPTER_LEGACY@@UEAAXPEAUVIDMM_PHYSICAL_ALLOC@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall VIDMM_PHYSICAL_ADAPTER_LEGACY::UnmapPagingBuffer(
        VIDMM_PHYSICAL_ADAPTER_LEGACY *this,
        struct VIDMM_PHYSICAL_ALLOC *a2)
{
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)a2 + 9) + 144LL))(*((_QWORD *)a2 + 9));
}
