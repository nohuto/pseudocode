/*
 * XREFs of HvpIncrementalLogFileEnumeratorAdvance
 * Callers:
 *     HvpAnalyzeSingleLogFile
 *     HvpApplyIncrementalLogFile
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     HvpIsLogEntryHeaderCoherent
 *     HvpIsMetadataArrayCoherent
 *     HvpLogEntryCheckDataChecksum
 */

__int64 __fastcall HvpIncrementalLogFileEnumeratorAdvance(__int64 a1, __int64 *a2)
{
  unsigned int v2; // edi
  __int64 v5; // rcx
  int v6; // edx
  __int64 v7; // rsi
  unsigned int v9; // ecx
  __int64 v10; // rax
  __int64 v11; // [rsp+30h] [rbp-40h] BYREF
  __int128 *v12; // [rsp+38h] [rbp-38h] BYREF
  __int128 v13; // [rsp+40h] [rbp-30h] BYREF
  __int128 v14; // [rsp+50h] [rbp-20h]
  __int64 v15; // [rsp+60h] [rbp-10h]

  v2 = *(_DWORD *)a1;
  v15 = 0LL;
  v11 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  if ( !v2 || v2 + 40 < v2 )
  {
    return 2147483674LL;
  }
  v5 = *(_QWORD *)(a1 + 16);
  v12 = 0LL;
  v6 = guard_dispatch_icall_no_overrides(v5, v2, 40LL, &v12);
  if ( v6 >= 0 )
  {
    v13 = *v12;
    v14 = v12[1];
    v15 = *((_QWORD *)v12 + 4);
    if ( !HvpIsLogEntryHeaderCoherent(&v13, v2) || HIDWORD(v13) != *(_DWORD *)(a1 + 4) )
    {
      return 2147483674LL;
    }
    v6 = guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 16), v2, DWORD1(v13), &v11);
    if ( v6 >= 0 )
    {
      v7 = v11;
      if ( HvpIsMetadataArrayCoherent((unsigned int *)&v13, v11 + 40, DWORD1(v14))
        && HvpLogEntryCheckDataChecksum(v7, SDWORD1(v13), (__int64)&v13) )
      {
        v10 = v11;
        ++*(_DWORD *)(a1 + 4);
        *(_DWORD *)a1 = v2 + DWORD1(v13);
        *a2 = v10;
        return 0LL;
      }
      return 2147483674LL;
    }
  }
  v9 = -1073741491;
  if ( v6 == -1073741807 )
  {
    return (unsigned int)-2147483622;
  }
  return v9;
}
