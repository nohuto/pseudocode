/*
 * XREFs of NtfsPostUserLimit @ 0x1400E7148
 * Callers:
 *     NtfsUpdateFileQuota @ 0x1401204B8 (NtfsUpdateFileQuota.c)
 * Callees:
 *     NtfsPostSpecial @ 0x140259264 (NtfsPostSpecial.c)
 */

void __fastcall NtfsPostUserLimit(int a1, __int64 a2, __int64 a3)
{
  int v4; // edi
  struct _FAST_MUTEX *v6; // rsi
  int v7; // eax

  v4 = a2;
  v6 = (struct _FAST_MUTEX *)(a2 + 4624);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 4624));
  v7 = *(_DWORD *)(a3 + 8);
  if ( (v7 & 1) != 0 )
  {
    KeReleaseGuardedMutex(v6);
  }
  else
  {
    *(_DWORD *)(a3 + 8) = v7 | 1;
    _InterlockedIncrement((volatile signed __int32 *)(a3 + 12));
    KeReleaseGuardedMutex(v6);
    NtfsPostSpecial(a1, v4, (unsigned int)NtfsMarkUserLimit, a3, 16);
  }
}
