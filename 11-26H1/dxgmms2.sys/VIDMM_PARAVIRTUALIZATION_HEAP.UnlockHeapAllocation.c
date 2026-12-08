/*
 * XREFs of ?UnlockHeapAllocation@VIDMM_PARAVIRTUALIZATION_HEAP@@UEAAXPEAUVIDMM_HEAP_ALLOC@@_K1_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     UnlockChildPages
 *     UnmapGpadl
 */

void __fastcall VIDMM_PARAVIRTUALIZATION_HEAP::UnlockHeapAllocation(
        VIDMM_PARAVIRTUALIZATION_HEAP *this,
        struct VIDMM_HEAP_ALLOC *a2)
{
  PMDL v3; // r9
  __int64 v4; // rcx

  if ( (*((_DWORD *)a2 + 8) & 3) == 2 )
  {
    v3 = *(PMDL *)a2;
    v4 = *(_QWORD *)(*((_QWORD *)this + 1) + 72LL);
    if ( *((_DWORD *)a2 + 6) )
    {
      UnlockChildPages(v4, (__int64)a2, *((_QWORD *)a2 + 2), (__int64)v3);
      IoFreeMdl(*(PMDL *)a2);
    }
    else
    {
      UnmapGpadl(v4, *((unsigned int *)a2 + 4), *((_QWORD *)a2 + 1), (__int64)v3);
    }
    *(_QWORD *)a2 = 0LL;
  }
}
