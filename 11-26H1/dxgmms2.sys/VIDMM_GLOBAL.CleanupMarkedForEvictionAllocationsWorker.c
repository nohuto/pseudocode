/*
 * XREFs of ?CleanupMarkedForEvictionAllocationsWorker@VIDMM_GLOBAL@@QEAAEXZ
 * Callers:
 *     ?CleanupMarkedForEvictionAllocations@VIDMM_GLOBAL@@QEAAXXZ
 * Callees:
 *     _guard_dispatch_icall
 */

char __fastcall VIDMM_GLOBAL::CleanupMarkedForEvictionAllocationsWorker(VIDMM_GLOBAL *this)
{
  char v1; // bl
  unsigned __int16 i; // si
  __int64 v4; // rcx

  v1 = 0;
  for ( i = 0;
        (unsigned int)i < *((_DWORD *)this + 1738);
        v1 |= (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 72LL))(v4) )
  {
    v4 = *(_QWORD *)(*((_QWORD *)this + 5041) + 8LL * i++);
  }
  return v1;
}
