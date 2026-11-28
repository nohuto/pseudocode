/*
 * XREFs of NtfsUpdateAllInformation @ 0x14012BB38
 * Callers:
 *     NtfsOpenExistingPrefixFcb @ 0x1401CDFC0 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsOpenFile @ 0x140205BA0 (NtfsOpenFile.c)
 * Callees:
 *     TxfCompleteRequest @ 0x14001D340 (TxfCompleteRequest.c)
 *     NtfsUpdateScbFromFileObject @ 0x14012A1C0 (NtfsUpdateScbFromFileObject.c)
 *     NtfsReportDirNotify @ 0x14012BEC0 (NtfsReportDirNotify.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x14012C750 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsUpdateDuplicateInfo @ 0x14012D3A0 (NtfsUpdateDuplicateInfo.c)
 *     NtfsWriteFileSizes @ 0x14012FD60 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateStandardInformation @ 0x14016ABF0 (NtfsUpdateStandardInformation.c)
 *     NtfsReleaseQuotaControl @ 0x14023351C (NtfsReleaseQuotaControl.c)
 */

__int64 NtfsUpdateAllInformation(__int64 a1, _QWORD *a2, ...)
{
  __int64 v2; // r13
  __int64 v5; // r15
  __int64 v6; // rbp
  __int64 v7; // rsi
  __int64 v8; // rdi
  char v9; // r12
  _WORD *v10; // rdi
  __int64 v11; // r14
  __int64 v12; // rdi
  char v13; // cl
  __int64 *i; // rcx
  __int64 v15; // r8
  int v16; // edx
  int v17; // edx
  __int64 result; // rax
  char v19; // al
  int v20; // r14d
  _WORD *v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // [rsp+A0h] [rbp+18h] BYREF
  va_list va; // [rsp+A0h] [rbp+18h]
  __int64 v26; // [rsp+A8h] [rbp+20h] BYREF
  va_list va1; // [rsp+A8h] [rbp+20h]
  va_list va2; // [rsp+B0h] [rbp+28h] BYREF

  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v24 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v26 = va_arg(va2, _QWORD);
  v2 = *(_QWORD *)(a1 + 400);
  v5 = a2[14];
  v6 = a2[13];
  v7 = a2[12];
  v8 = v26;
  NtfsUpdateScbFromFileObject(*(_QWORD *)(a2[22] + 48LL), v6, 1);
  if ( (*(_DWORD *)(v7 + 4) & 0x10) != 0 )
    NtfsUpdateStandardInformation(a1, v7);
  if ( (*(_DWORD *)(v6 + 200) & 4) != 0 )
    NtfsWriteFileSizes(a1, v6, 0, 0, 1, 0);
  if ( (*(_DWORD *)(v7 + 184) & 0xD00000FC) != 0
    && (*(_DWORD *)(v7 + 4) & 0x20100) == 0
    && (!v8 || *(int *)(*(_QWORD *)(v8 + 184) + 176LL) >= 0) )
  {
    v9 = 2;
    if ( !*(_WORD *)(v6 + 264) || *(_BYTE *)(a2[22] + 19LL) != 2 )
    {
      NtfsCheckpointCurrentTransaction(a1);
      v10 = *(_WORD **)(a1 + 40);
      if ( v10 )
      {
        if ( *(_WORD *)(a1 + 34) == 1 )
        {
          if ( *v10 == 1805 )
          {
            NtfsReleaseQuotaControl(a1, *(_QWORD *)(a1 + 40));
            *(_WORD *)(a1 + 34) = 0;
            *(_QWORD *)(a1 + 40) = 0LL;
          }
        }
        else
        {
          v20 = *(unsigned __int16 *)(a1 + 34);
          do
          {
            v21 = *(_WORD **)v10;
            if ( *(_QWORD *)v10 && *v21 == 1805 )
            {
              NtfsReleaseQuotaControl(a1, v21);
              *(_QWORD *)v10 = 0LL;
            }
            v10 += 4;
            --v20;
          }
          while ( v20 );
        }
      }
    }
    if ( v2 )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v2 + 24) + 80LL), 1u);
      v22 = *(_QWORD *)(v2 + 24);
      ++*(_WORD *)(v2 + 8);
      ++*(_DWORD *)(v2 + 4);
      ExReleaseResourceLite((PERESOURCE)(v22 + 80));
      LOBYTE(v23) = 1;
      TxfCompleteRequest((_QWORD *)a1, v23, 1u);
      *(_QWORD *)(a1 + 400) = v2;
    }
    NtfsPrepareForUpdateDuplicate(a1, v7, (unsigned int)va, (unsigned int)va1, 1, 0);
    v11 = v26;
    v12 = v24;
    if ( !(unsigned __int8)NtfsUpdateDuplicateInfo(a1) )
    {
      if ( v12 )
      {
        v13 = *(_BYTE *)(*(_QWORD *)(v12 + 192) + 65LL) & 3;
        if ( v13 != 1 )
        {
          v19 = -1;
          if ( v13 == 2 )
            v19 = 1;
          v9 = v19;
        }
        *(_DWORD *)(v12 + 180) = 0;
        for ( i = *(__int64 **)(v7 + 48); i != (__int64 *)(v7 + 48); i = (__int64 *)*i )
        {
          if ( i - 7 != (__int64 *)v12 )
          {
            if ( *(_BYTE *)(i[17] + 65) == v9 )
              *((_DWORD *)i + 31) = 0;
            else
              *((_DWORD *)i + 31) |= *(_DWORD *)(v7 + 184) | 0x10000000;
          }
        }
        v15 = *(_QWORD *)(v7 + 96);
        if ( *(_DWORD *)(v15 + 2436) )
        {
          v16 = *(_DWORD *)(v7 + 184) | *(_DWORD *)(v12 + 180);
          v17 = (v16 & 0x40000000) != 0 ? v16 & 0x1F4 | 8 : v16 & 0x1FC;
          if ( v17 && v5 && (*(_DWORD *)(v5 + 4) & 8) == 0 )
            NtfsReportDirNotify(
              a1,
              v12,
              v15,
              v5 + 16,
              *(unsigned __int16 *)(v5 + 32),
              0LL,
              v17,
              3,
              *(_QWORD *)(v11 + 184),
              0LL);
        }
      }
      *(_DWORD *)(v7 + 184) = 0;
    }
  }
  result = *(unsigned int *)(v6 + 200);
  if ( (result & 4) != 0 )
    _InterlockedAnd((volatile signed __int32 *)(v6 + 200), 0xFFFFFFFB);
  return result;
}
