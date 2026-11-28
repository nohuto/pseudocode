/*
 * XREFs of NtfsSetFsVolumeObjectIdInfo @ 0x1401895C0
 * Callers:
 *     NtfsCommonSetVolumeInfo @ 0x140116E50 (NtfsCommonSetVolumeInfo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     SetFlagInterlocked @ 0x140015190 (SetFlagInterlocked.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     NtfsCommitCurrentTransaction @ 0x14016A3A0 (NtfsCommitCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x14016A700 (NtfsWriteUsnJournalChanges.c)
 *     NtfsGetObjectIdInternal @ 0x140189810 (NtfsGetObjectIdInternal.c)
 *     NtfsDeleteObjectIdInternal @ 0x1401899E0 (NtfsDeleteObjectIdInternal.c)
 *     NtfsSetObjectIdInternal @ 0x140189DD8 (NtfsSetObjectIdInternal.c)
 */

__int64 __fastcall NtfsSetFsVolumeObjectIdInfo(__int64 a1, __int64 a2, __int128 *a3)
{
  __int64 v6; // rsi
  __int64 result; // rax
  int v8; // r14d
  __int64 v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int128 v12; // [rsp+70h] [rbp-78h]

  if ( *(_QWORD *)(a2 + 160) )
  {
    v6 = *(_QWORD *)(*(_QWORD *)(a2 + 192) + 184LL);
    result = NtfsGetObjectIdInternal(a1);
    if ( (int)result >= 0 )
    {
      v8 = NtfsDeleteObjectIdInternal(a1);
      if ( v8 < 0 )
        return (unsigned int)v8;
      *(_OWORD *)(a2 + 4944) = 0LL;
      if ( (*(_DWORD *)(a2 + 4) & 0x20000) != 0 )
        _InterlockedAnd((volatile signed __int32 *)(a2 + 4), 0xFFFDFFFF);
LABEL_7:
      v12 = *a3;
      v8 = NtfsSetObjectIdInternal(a1, v6, 0);
      if ( v8 >= 0 )
      {
        *(_OWORD *)(a2 + 4944) = v12;
        SetFlagInterlocked((unsigned int *)(a2 + 4), 0x20000u);
      }
      v9 = *(_QWORD *)(a1 + 144);
      if ( a1 != v9 && *(_BYTE *)(a1 + 32) == 3 )
        v9 = a1;
      v10 = *(unsigned int *)(v9 + 24);
      if ( (int)v10 < 0 )
        NtfsRaiseStatusInternal(a1, v10, 0LL, 0LL, 0LL);
      if ( v8 < 0 && *(_DWORD *)(v9 + 28) )
        NtfsRaiseStatusInternal(a1, (unsigned int)v8, 0LL, 0LL, 0LL);
      if ( *(_DWORD *)(a1 + 256) || *(_DWORD *)(a1 + 260) )
      {
        NtfsWriteUsnJournalChanges(a1);
        NtfsCommitCurrentTransaction(a1);
        v11 = *(unsigned int *)(v9 + 24);
        if ( (int)v11 < 0 )
          NtfsRaiseStatusInternal(a1, v11, 0LL, 0LL, 0LL);
      }
      return (unsigned int)v8;
    }
    if ( (_DWORD)result == -1073741772 || (_DWORD)result == -1073741072 )
      goto LABEL_7;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000029C, 0x2409A8u);
    return 3221226140LL;
  }
  return result;
}
