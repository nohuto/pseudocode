/*
 * XREFs of ?FreeLocal@VIDMM_PARAVIRTUALIZATION_HEAP@@UEAAXPEAUVIDMM_HEAP_ALLOC@@PEAX1@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall VIDMM_PARAVIRTUALIZATION_HEAP::FreeLocal(
        VIDMM_PARAVIRTUALIZATION_HEAP *this,
        struct VIDMM_HEAP_ALLOC *a2,
        void *a3,
        void *a4)
{
  if ( (*((_DWORD *)a2 + 8) & 3) == 2 )
  {
    if ( a4 )
    {
      (*(void (__fastcall **)(VIDMM_PARAVIRTUALIZATION_HEAP *, struct VIDMM_HEAP_ALLOC *, void *))(*(_QWORD *)this + 64LL))(
        this,
        a2,
        a4);
    }
  }
}
