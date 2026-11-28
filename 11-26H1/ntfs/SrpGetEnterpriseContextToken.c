/*
 * XREFs of SrpGetEnterpriseContextToken @ 0x140030AC4
 * Callers:
 *     EEL_GetProcessInfo @ 0x14024A3CC (EEL_GetProcessInfo.c)
 * Callees:
 *     GetEnterpriseContext @ 0x140030CDC (GetEnterpriseContext.c)
 */

__int64 __fastcall SrpGetEnterpriseContextToken(__int64 a1)
{
  __int64 v1; // rax
  __int128 v3; // [rsp+20h] [rbp-28h] BYREF
  __int64 v4; // [rsp+30h] [rbp-18h]
  __int64 v5; // [rsp+38h] [rbp-10h]

  v4 = 0LL;
  v1 = -6LL;
  if ( a1 )
    v1 = a1;
  v5 = v1;
  v3 = 0LL;
  return GetEnterpriseContext(&v3);
}
