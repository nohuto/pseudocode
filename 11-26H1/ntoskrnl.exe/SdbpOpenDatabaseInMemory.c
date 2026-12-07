/*
 * XREFs of SdbpOpenDatabaseInMemory
 * Callers:
 *     SdbInitDatabaseInMemory
 *     SdbpOpenCompressedDatabase
 * Callees:
 *     __security_check_cookie
 *     AslAlloc
 *     AslFree
 *     AslLogCallPrintf
 *     Feature_3625346361__private_IsEnabledDeviceUsageNoInline
 *     Feature_SdbValidateRootTagsOnOpen__private_IsEnabledDeviceUsageNoInline
 *     SdbpReadMappedData
 *     SdbpValidateAndApplyCompatFlags
 *     SdbpValidateRootTagSizes
 *     SdbpValidateSdbSizeWithRootTags
 */

_DWORD *__fastcall SdbpOpenDatabaseInMemory(__int64 a1, int a2, char a3)
{
  _QWORD *v6; // rax
  _DWORD *v7; // rbx
  __int64 v8; // rcx
  int v10; // eax
  const char *v11; // r9
  __int64 v12; // r8
  __int64 v13; // [rsp+30h] [rbp-48h] BYREF
  int v14; // [rsp+38h] [rbp-40h]

  v13 = 0LL;
  v14 = 0;
  v6 = AslAlloc(a1, 0xA80uLL);
  v7 = v6;
  if ( !v6 )
  {
    AslLogCallPrintf(1LL, (__int64)"SdbpOpenDatabaseInMemory", 2861LL, (__int64)"Failed to allocate DB structure");
    return 0LL;
  }
  *((_DWORD *)v6 + 5) = a2;
  *((_DWORD *)v6 + 4) = 0;
  *((_DWORD *)v6 + 6) |= 1u;
  v6[1] = a1;
  *v6 = 0LL;
  if ( !(unsigned int)SdbpReadMappedData((__int64)v6, 0, &v13, 0xCu) )
  {
    AslLogCallPrintf(1LL, (__int64)"SdbpOpenDatabaseInMemory", 2872LL, (__int64)"Can't read database header");
LABEL_5:
    AslFree(v8, v7);
    return 0LL;
  }
  if ( (unsigned int)Feature_SdbValidateRootTagsOnOpen__private_IsEnabledDeviceUsageNoInline() )
  {
    v10 = v14;
    if ( v14 != 1717724275 && (a3 & 2) == 0 )
    {
      v11 = "Magic does not match a valid value: [0x%lx]";
      v12 = 2878LL;
LABEL_11:
      AslLogCallPrintf(1LL, (__int64)"SdbpOpenDatabaseInMemory", v12, (__int64)v11, v10);
      goto LABEL_5;
    }
  }
  if ( !(unsigned int)SdbpValidateAndApplyCompatFlags(v7, &v13, a3) )
  {
    goto LABEL_5;
  }
  if ( (unsigned int)Feature_3625346361__private_IsEnabledDeviceUsageNoInline() )
  {
    v10 = SdbpValidateSdbSizeWithRootTags(v7);
    if ( v10 < 0 )
    {
      v11 = "SdbpValidateSdbSizeWithRootTags failed [%x]";
      v12 = 2890LL;
      goto LABEL_11;
    }
  }
  else if ( (unsigned int)Feature_SdbValidateRootTagsOnOpen__private_IsEnabledDeviceUsageNoInline() )
  {
    v10 = SdbpValidateRootTagSizes((__int64)v7);
    if ( v10 < 0 )
    {
      v11 = "SdbpValidateRootTagSizes failed [%x]";
      v12 = 2897LL;
      goto LABEL_11;
    }
  }
  return v7;
}
