/*
 * XREFs of ?UnlockHeapAllocation@VIDMM_PROCESS_HEAP@@UEAAXPEAUVIDMM_HEAP_ALLOC@@_K1_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?VidMmiUnlockAllocation@@YAXPEAU_MDL@@@Z
 */

void __fastcall VIDMM_PROCESS_HEAP::UnlockHeapAllocation(
        VIDMM_PROCESS_HEAP *this,
        struct VIDMM_HEAP_ALLOC *a2,
        __int64 a3,
        __int64 a4,
        bool a5)
{
  _MDL *v5; // rcx

  if ( a5 )
  {
    v5 = (_MDL *)*((_QWORD *)a2 + 13);
    *((_QWORD *)a2 + 13) = 0LL;
  }
  else
  {
    v5 = (_MDL *)*((_QWORD *)a2 + 12);
    *((_QWORD *)a2 + 12) = 0LL;
  }
  VidMmiUnlockAllocation(v5, (__int64)a2, a3);
}
