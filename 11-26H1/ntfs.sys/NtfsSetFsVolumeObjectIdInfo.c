/*
 * XREFs of NtfsSetFsVolumeObjectIdInfo
 * Callers:
 *     NtfsCommonSetVolumeInfo
 * Callees:
 *     __security_check_cookie
 *     NtfsCommitCurrentTransaction
 *     NtfsDeleteObjectIdInternal
 *     NtfsGetObjectIdInternal
 *     NtfsRaiseStatusInternal
 *     NtfsSetObjectIdInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteUsnJournalChanges
 *     SetFlagInterlocked
 */

__int64 __fastcall NtfsSetFsVolumeObjectIdInfo(__int64 a1, __int64 a2, __int128 *a3)
{
  bool v3; // zf
  __int64 v7; // rsi
  __int64 result; // rax
  int v9; // r14d
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int64 v13; // rbx
  int v14; // edx
  int v15; // edx
  _OWORD v16[4]; // [rsp+30h] [rbp-B8h] BYREF
  __int128 v17; // [rsp+70h] [rbp-78h] BYREF
  __int128 v18; // [rsp+80h] [rbp-68h]
  __int128 v19; // [rsp+90h] [rbp-58h]
  __int128 v20; // [rsp+A0h] [rbp-48h]

  v3 = *(_QWORD *)(a2 + 160) == 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  if ( v3 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000029C, 0x2409A8u);
    }
    return 3221226140LL;
  }
  else
  {
    v7 = *(_QWORD *)(*(_QWORD *)(a2 + 192) + 184LL);
    result = NtfsGetObjectIdInternal((_QWORD *)a1, v7, 0, v16);
    if ( (int)result >= 0 )
    {
      v9 = NtfsDeleteObjectIdInternal((_QWORD *)a1, v7, a2, 1);
      if ( v9 < 0 )
      {
        return (unsigned int)v9;
      }
      *(_OWORD *)(a2 + 4944) = 0LL;
      if ( (*(_DWORD *)(a2 + 4) & 0x20000) != 0 )
      {
        _InterlockedAnd((volatile signed __int32 *)(a2 + 4), 0xFFFDFFFF);
      }
LABEL_7:
      v10 = a3[1];
      v17 = *a3;
      v11 = a3[2];
      v18 = v10;
      v12 = a3[3];
      v19 = v11;
      v20 = v12;
      v9 = NtfsSetObjectIdInternal(a1, v7, a2, &v17, 0);
      if ( v9 >= 0 )
      {
        *(_OWORD *)(a2 + 4944) = v17;
        SetFlagInterlocked((unsigned int *)(a2 + 4), 0x20000u);
      }
      v13 = *(_QWORD *)(a1 + 144);
      if ( a1 != v13 && *(_BYTE *)(a1 + 32) == 3 )
      {
        v13 = a1;
      }
      v14 = *(_DWORD *)(v13 + 24);
      if ( v14 < 0 )
      {
        NtfsRaiseStatusInternal(a1, v14, 0, 0, 0LL);
      }
      if ( v9 < 0 && *(_DWORD *)(v13 + 28) )
      {
        NtfsRaiseStatusInternal(a1, v9, 0, 0, 0LL);
      }
      if ( *(_DWORD *)(a1 + 256) || *(_DWORD *)(a1 + 260) )
      {
        NtfsWriteUsnJournalChanges(a1);
        NtfsCommitCurrentTransaction(a1);
        v15 = *(_DWORD *)(v13 + 24);
        if ( v15 < 0 )
        {
          NtfsRaiseStatusInternal(a1, v15, 0, 0, 0LL);
        }
      }
      return (unsigned int)v9;
    }
    if ( (_DWORD)result == -1073741772 || (_DWORD)result == -1073741072 )
    {
      goto LABEL_7;
    }
  }
  return result;
}
