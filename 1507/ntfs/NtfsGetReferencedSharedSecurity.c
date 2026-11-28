/*
 * XREFs of NtfsGetReferencedSharedSecurity @ 0x1C003BAEC
 * Callers:
 *     NtfsQuerySecurity @ 0x1C00BCD00 (NtfsQuerySecurity.c)
 *     TxfAccessCheck @ 0x1C00C99C0 (TxfAccessCheck.c)
 *     NtfsCanAdministerVolume @ 0x1C00F2818 (NtfsCanAdministerVolume.c)
 *     NtfsNotifyAccessCheck @ 0x1C0197D44 (NtfsNotifyAccessCheck.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall NtfsGetReferencedSharedSecurity(__int64 a1)
{
  _DWORD *v2; // rbx

  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 88) + 672LL));
  v2 = *(_DWORD **)(a1 + 192);
  ++*v2;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 88) + 672LL));
  return v2;
}
