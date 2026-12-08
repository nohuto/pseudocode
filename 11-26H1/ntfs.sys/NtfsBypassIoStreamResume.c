/*
 * XREFs of NtfsBypassIoStreamResume
 * Callers:
 *     NtfsManageBypassIo
 * Callees:
 *     FsLibSetBypassFailure
 *     memset
 *     NtfsAcquirePagingShared
 *     NtfsDecodeFileObject
 *     NtfsReleasePagingResourcePriv
 *     NtfsSendBypassQueryFsctl
 */

__int64 __fastcall NtfsBypassIoStreamResume(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rbx
  _DWORD *v4; // rdi
  size_t v6; // r8
  _FILE_OBJECT *v7; // r12
  int v8; // eax
  int v9; // edx
  const wchar_t *v10; // r9
  __int64 v11; // rsi
  __int64 v12; // rbp
  __int64 v13; // rbx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 result; // rax
  _QWORD v17[9]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v18; // [rsp+98h] [rbp+10h] BYREF
  __int64 v19; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v20; // [rsp+A8h] [rbp+20h] BYREF

  v2 = a2[23];
  v4 = (_DWORD *)a2[3];
  v18 = 0LL;
  v6 = *(unsigned int *)(v2 + 8);
  v19 = 0LL;
  memset(v4, 0, v6);
  *v4 = 7;
  v7 = *(_FILE_OBJECT **)(v2 + 48);
  v8 = NtfsDecodeFileObject(a1, v7, &v18, (_IO_STATUS_BLOCK *)v17, &v19, &v20, 0);
  if ( v8 == 2 )
  {
    v11 = v18;
    v12 = *(_QWORD *)(v18 + 11784);
    if ( v12 )
    {
      v13 = v19;
      NtfsAcquirePagingShared(a1, v19, 1u, 0LL);
      if ( *(__int16 *)(v13 + 460) >= 0 )
      {
        NtfsReleasePagingResourcePriv(v14, v13);
        ExAcquirePushLockExclusiveEx((PULONG_PTR)(v12 + 24), 0);
        if ( (*(_BYTE *)(v13 + 6) & 0x20) != 0 )
        {
          if ( (int)NtfsSendBypassQueryFsctl(a1, v7, (__int64)(v4 + 6)) < 0 )
          {
            v4[1] |= 2u;
          }
          else
          {
            *(_BYTE *)(v13 + 6) &= ~0x20u;
          }
        }
        if ( (*(_DWORD *)(v11 + 28) & 1) != 0 )
        {
          v4[1] |= 1u;
        }
        if ( (*(_BYTE *)(*(_QWORD *)(v11 + 248) + 4LL) & 0x40) != 0 )
        {
          v4[1] |= 4u;
        }
        ExReleasePushLockEx(v12 + 24, 0LL);
      }
      else
      {
        FsLibSetBypassFailure((__int64)(v4 + 6), -1073740604, (__int64)&NtfsDriverName, (__int64)L"24");
        NtfsReleasePagingResourcePriv(v15, v13);
      }
    }
  }
  else
  {
    v9 = -1073740602;
    v10 = L"*,";
    if ( v8 != 4 )
    {
      v10 = L"24";
      v9 = -1073740676;
    }
    FsLibSetBypassFailure((__int64)(v4 + 6), v9, (__int64)&NtfsDriverName, (__int64)v10);
  }
  result = 0LL;
  a2[7] = 352LL;
  return result;
}
