/*
 * XREFs of PspQueryJobIoAttribution
 * Callers:
 *     NtQueryInformationJobObject
 * Callees:
 *     IoDiskIoAttributionQuery
 */

__int64 __fastcall PspQueryJobIoAttribution(PEJOB a1, __int64 a2)
{
  bool v2; // zf
  __int128 v5; // [rsp+20h] [rbp-40h] BYREF
  __int128 v6; // [rsp+30h] [rbp-30h]
  __int128 v7; // [rsp+40h] [rbp-20h] BYREF
  __int128 v8; // [rsp+50h] [rbp-10h]

  v2 = a1->DiskIoAttributionUserRefCount == 0;
  v5 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  if ( v2 )
  {
    return 3221226021LL;
  }
  IoDiskIoAttributionQuery((__int64)a1->DiskIoAttributionContext, &v5, &v7);
  *(_QWORD *)(a2 + 8) = *((_QWORD *)&v6 + 1);
  *(_OWORD *)(a2 + 16) = v5;
  *(_QWORD *)(a2 + 32) = v6;
  *(_QWORD *)(a2 + 40) = *((_QWORD *)&v8 + 1);
  *(_OWORD *)(a2 + 48) = v7;
  *(_QWORD *)(a2 + 64) = v8;
  return 0LL;
}
