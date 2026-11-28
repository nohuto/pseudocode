/*
 * XREFs of NtfsCleanupLinkForRemoval @ 0x1C00D8A68
 * Callers:
 *     NtfsRemoveSupersededTarget @ 0x1C00D8B20 (NtfsRemoveSupersededTarget.c)
 * Callees:
 *     NtfsRemoveHashEntry @ 0x1C00A20D8 (NtfsRemoveHashEntry.c)
 *     NtfsRemovePrefixSafe @ 0x1C00DA5F8 (NtfsRemovePrefixSafe.c)
 */

__int64 __fastcall NtfsCleanupLinkForRemoval(__int64 a1, __int64 a2, char a3)
{
  __int64 *v3; // rsi
  __int64 *i; // rdi
  __int64 v6; // rcx
  __int64 result; // rax

  if ( a3 )
  {
    v3 = (__int64 *)(a1 + 40);
    for ( i = *(__int64 **)(a1 + 40); i != v3; i = (__int64 *)*i )
    {
      v6 = *(i - 3);
      if ( v6 == a2 )
      {
        FsRtlAcquireHeaderMutex(v6 + 104);
        _InterlockedIncrement((volatile signed __int32 *)(*(i - 3) + 144));
        NtfsRemovePrefixSafe(i - 6);
        _InterlockedIncrement((volatile signed __int32 *)(*(i - 3) + 144));
        FsRtlReleaseHeaderMutex(*(i - 3) + 104);
      }
      result = *((unsigned int *)i - 11);
      if ( (result & 0x20) != 0 )
      {
        result = NtfsRemoveHashEntry(
                   (_DWORD *)(*(_QWORD *)(*(i - 1) + 88) + 4976LL),
                   *((_DWORD *)i + 38),
                   (__int64)(i - 6));
        *((_DWORD *)i + 38) = 0;
        *((_DWORD *)i - 11) &= ~0x20u;
      }
    }
  }
  return result;
}
