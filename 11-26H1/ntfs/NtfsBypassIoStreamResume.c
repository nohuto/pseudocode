/*
 * XREFs of NtfsBypassIoStreamResume @ 0x1400C4378
 * Callers:
 *     NtfsManageBypassIo @ 0x14024B788 (NtfsManageBypassIo.c)
 * Callees:
 *     NtfsReleasePagingResourcePriv @ 0x14000B0E0 (NtfsReleasePagingResourcePriv.c)
 *     NtfsDecodeFileObject @ 0x140011BE0 (NtfsDecodeFileObject.c)
 *     memset @ 0x14005A640 (memset.c)
 *     FsLibSetBypassFailure @ 0x1400BCA64 (FsLibSetBypassFailure.c)
 *     NtfsAcquirePagingShared @ 0x140127304 (NtfsAcquirePagingShared.c)
 *     NtfsSendBypassQueryFsctl @ 0x140225C30 (NtfsSendBypassQueryFsctl.c)
 */

__int64 __fastcall NtfsBypassIoStreamResume(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rbx
  _DWORD *v4; // rdi
  size_t v6; // r8
  __int64 v7; // r12
  int v8; // eax
  __int64 v9; // r8
  int v10; // edx
  const wchar_t *v11; // r9
  __int64 v12; // rsi
  __int64 v13; // rbp
  __int64 v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 result; // rax
  _QWORD v18[9]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v19; // [rsp+98h] [rbp+10h] BYREF
  __int64 v20; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v21; // [rsp+A8h] [rbp+20h] BYREF

  v2 = a2[23];
  v4 = (_DWORD *)a2[3];
  v19 = 0LL;
  v6 = *(unsigned int *)(v2 + 8);
  v20 = 0LL;
  memset(v4, 0, v6);
  *v4 = 7;
  v7 = *(_QWORD *)(v2 + 48);
  v8 = NtfsDecodeFileObject(a1, v7, &v19, v18, &v20, &v21, 0);
  if ( v8 == 2 )
  {
    v12 = v19;
    v13 = *(_QWORD *)(v19 + 11784);
    if ( v13 )
    {
      v14 = v20;
      LOBYTE(v9) = 1;
      NtfsAcquirePagingShared(a1, v20, v9, 0LL);
      if ( *(__int16 *)(v14 + 460) >= 0 )
      {
        NtfsReleasePagingResourcePriv(v15, v14);
        ExAcquirePushLockExclusiveEx(v13 + 24, 0LL);
        if ( (*(_BYTE *)(v14 + 6) & 0x20) != 0 )
        {
          if ( (int)NtfsSendBypassQueryFsctl(a1, v7, v4 + 6) < 0 )
            v4[1] |= 2u;
          else
            *(_BYTE *)(v14 + 6) &= ~0x20u;
        }
        if ( (*(_DWORD *)(v12 + 28) & 1) != 0 )
          v4[1] |= 1u;
        if ( (*(_BYTE *)(*(_QWORD *)(v12 + 248) + 4LL) & 0x40) != 0 )
          v4[1] |= 4u;
        ExReleasePushLockEx(v13 + 24, 0LL);
      }
      else
      {
        FsLibSetBypassFailure((__int64)(v4 + 6), -1073740604, (__int64)&NtfsDriverName, (__int64)L"24");
        NtfsReleasePagingResourcePriv(v16, v14);
      }
    }
  }
  else
  {
    v10 = -1073740602;
    v11 = L"*,";
    if ( v8 != 4 )
    {
      v11 = L"24";
      v10 = -1073740676;
    }
    FsLibSetBypassFailure((__int64)(v4 + 6), v10, (__int64)&NtfsDriverName, (__int64)v11);
  }
  result = 0LL;
  a2[7] = 352LL;
  return result;
}
