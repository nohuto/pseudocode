/*
 * XREFs of NtfsPagingFileCompletionRoutine @ 0x1C0025490
 * Callers:
 *     NtfsSyncPagingFileCompletionRoutine @ 0x1C00372F0 (NtfsSyncPagingFileCompletionRoutine.c)
 * Callees:
 *     NtfsPostHotFix @ 0x1C0036E18 (NtfsPostHotFix.c)
 */

__int64 __fastcall NtfsPagingFileCompletionRoutine(__int64 a1, __int64 a2, char a3)
{
  NTSTATUS v3; // ecx
  __int64 v5; // rdi
  int v8; // eax
  __int64 v9; // r8
  __int64 v10; // [rsp+48h] [rbp+10h] BYREF

  v3 = *(_DWORD *)(a2 + 48);
  v5 = *(_QWORD *)(a2 + 184);
  if ( v3 <= -1 || (unsigned int)(v3 - 1073741834) <= 1 )
  {
    if ( v3 == -1073741670 )
      ++NtfsFailedHandedOffPagingFileOps;
    if ( !FsRtlIsTotalDeviceFailure(v3) )
    {
      v8 = *(_DWORD *)(a2 + 48);
      if ( v8 != -2147483626 && (a3 & 2) == 0 )
      {
        if ( v8 == 1073741834 )
          *(_DWORD *)(a2 + 48) = 0;
        if ( *(_BYTE *)v5 != 3 )
        {
          v9 = *(_QWORD *)(v5 + 24);
          v10 = *(unsigned int *)(v5 + 16);
          NtfsPostHotFix(a2, &v10, v9);
        }
      }
    }
    if ( (a3 & 1) != 0 )
      *(_OWORD *)(*(_QWORD *)(a2 + 24) + 48LL) = *(_OWORD *)(a2 + 48);
  }
  return 0LL;
}
