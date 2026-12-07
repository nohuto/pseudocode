/*
 * XREFs of NtfsBypassIoStreamPause
 * Callers:
 *     NtfsManageBypassIo
 * Callees:
 *     memset
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsReleasePagingResourcePriv
 */

__int64 __fastcall NtfsBypassIoStreamPause(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rdi
  _DWORD *v4; // rbx
  __int64 v6; // rsi
  __int64 v7; // rbp
  __int64 v8; // rdi
  __int64 v9; // rax
  __int64 v10; // rdi
  __int64 v11; // rcx
  __int64 result; // rax

  v2 = a2[23];
  v4 = (_DWORD *)a2[3];
  v6 = *(_QWORD *)(a1 + 104);
  memset(v4, 0, *(unsigned int *)(v2 + 8));
  *v4 = 6;
  v7 = *(_QWORD *)(v6 + 11784);
  if ( v7 )
  {
    v8 = *(_QWORD *)(v2 + 48);
    ExAcquirePushLockExclusiveEx((PULONG_PTR)(v7 + 24), 0);
    v9 = *(_QWORD *)(v8 + 32);
    if ( v9 )
    {
      if ( *(_BYTE *)(v9 + 88) == 2 )
      {
        v10 = *(_QWORD *)(v8 + 24);
        if ( v10 )
        {
          *(_BYTE *)(v10 + 6) |= 0x20u;
          v4[1] |= 2u;
          NtfsAcquirePagingResourceExclusive(a1, v10, 1u);
          NtfsReleasePagingResourcePriv(v11, v10);
        }
      }
    }
    if ( (*(_DWORD *)(v6 + 28) & 1) != 0 )
    {
      v4[1] |= 1u;
    }
    if ( (*(_BYTE *)(*(_QWORD *)(v6 + 248) + 4LL) & 0x40) != 0 )
    {
      v4[1] |= 4u;
    }
    ExReleasePushLockEx(v7 + 24, 0LL);
  }
  result = 0LL;
  a2[7] = 24LL;
  return result;
}
