/*
 * XREFs of SepSddlDaclFromSDDLString
 * Callers:
 *     SepSddlSecurityDescriptorFromSDDLString
 * Callees:
 *     SepSddlGetAclForString
 */

__int64 __fastcall SepSddlDaclFromSDDLString(_WORD *a1, __int64 a2, int *a3, PVOID *a4)
{
  _WORD *v6; // rdx
  __int16 v7; // ax
  int v8; // edi
  __int64 v9; // rcx
  unsigned int AclForString; // ebx
  wchar_t *i; // rcx
  PVOID P; // [rsp+40h] [rbp+8h] BYREF
  wchar_t *v14; // [rsp+50h] [rbp+18h] BYREF

  P = 0LL;
  v14 = 0LL;
  v6 = a1;
  v7 = *a1;
  *a4 = 0LL;
  *a3 = 0;
  while ( v7 == 32 )
  {
    v7 = *++v6;
  }
  if ( v7 == 68 && v6[1] == 58 )
  {
    v8 = 4104;
    if ( v6[2] != 80 )
    {
      v8 = 8;
    }
    v9 = 3LL;
    if ( v6[2] != 80 )
    {
      v9 = 2LL;
    }
    AclForString = SepSddlGetAclForString(&v6[v9], (const void **)&P, &v14);
    if ( !AclForString )
    {
      for ( i = v14; *i == 32; ++i )
      {
        ;
      }
      if ( !*i )
      {
        *a4 = P;
        *a3 = v8;
        return AclForString;
      }
      AclForString = -1073741811;
    }
    if ( P )
    {
      ExFreePoolWithTag(P, 0);
    }
    return AclForString;
  }
  return 3221225485LL;
}
