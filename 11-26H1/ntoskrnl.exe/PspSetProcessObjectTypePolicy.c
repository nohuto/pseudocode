/*
 * XREFs of PspSetProcessObjectTypePolicy
 * Callers:
 *     PspInitPhase0
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     SeInitializeObjectTypeEnumPolicyEntry
 *     SeInitializeObjectTypePolicyEntry
 *     SeInitializeObjectTypeUserAppInstancePolicyEntry
 *     SeSetObjectTypePolicy
 */

__int64 __fastcall PspSetProcessObjectTypePolicy(__int64 a1)
{
  int v1; // ebx
  __int64 v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 i; // rdi
  PVOID v6; // rcx
  PVOID P[2]; // [rsp+20h] [rbp-40h] BYREF
  __int128 v9; // [rsp+30h] [rbp-30h] BYREF
  __int128 v10; // [rsp+40h] [rbp-20h] BYREF
  __int64 v11; // [rsp+50h] [rbp-10h] BYREF

  *(_OWORD *)P = 0LL;
  v11 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v1 = SeInitializeObjectTypeUserAppInstancePolicyEntry(a1, P);
  if ( v1 >= 0 )
  {
    v1 = SeInitializeObjectTypePolicyEntry(SeProcTrustLiteAntimalwareSid, 1842193, &P[1]);
    if ( v1 >= 0 )
    {
      v1 = SeInitializeObjectTypePolicyEntry(SeProcTrustLiteWinTcbSid, 1064249, &v9);
      if ( v1 >= 0 )
      {
        v1 = SeInitializeObjectTypePolicyEntry((__int64)SeAliasAdminsSid, 1055745, (_QWORD *)&v9 + 1);
        if ( v1 >= 0 )
        {
          v1 = SeInitializeObjectTypePolicyEntry((__int64)SeLocalSystemSid, 1056081, &v10);
          if ( v1 >= 0 )
          {
            v1 = SeInitializeObjectTypeEnumPolicyEntry(v2, 1055745, (_QWORD *)&v10 + 1);
            if ( v1 >= 0 )
            {
              v1 = SeInitializeObjectTypePolicyEntry((__int64)SeWorldSid, 1052672, &v11);
              if ( v1 >= 0 )
              {
                v1 = SeSetObjectTypePolicy((__int64)PsProcessType, v3, v4, (__int64)P);
                if ( v1 >= 0 )
                {
                  *(_OWORD *)P = 0LL;
                  v11 = 0LL;
                  v9 = 0LL;
                  v10 = 0LL;
                }
              }
            }
          }
        }
      }
    }
  }
  for ( i = 0LL; i != 7; ++i )
  {
    v6 = P[i];
    if ( v6 )
    {
      ExFreePoolWithTag(v6, 0);
    }
  }
  return (unsigned int)v1;
}
