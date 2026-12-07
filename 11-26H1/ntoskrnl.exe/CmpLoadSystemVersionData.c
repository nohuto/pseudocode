/*
 * XREFs of CmpLoadSystemVersionData
 * Callers:
 *     CmpFinishSystemHivesLoad
 * Callees:
 *     __security_check_cookie
 *     CmpLoadLayerVersions
 *     CmpMergeVersionDescriptors
 *     ExFreePoolWithTag
 *     memset_0
 *     RtlCompareUnicodeStrings
 *     ZwClose
 *     ZwOpenKey
 */

NTSTATUS CmpLoadSystemVersionData()
{
  int v0; // edi
  NTSTATUS result; // eax
  __int64 v2; // r8
  NTSTATUS LayerVersions; // esi
  __int64 v4; // r8
  int i; // ebx
  int j; // esi
  int k; // ebx
  __int64 v8; // rdx
  int v9; // [rsp+30h] [rbp-79h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-71h] BYREF
  PVOID P[16]; // [rsp+40h] [rbp-69h] BYREF

  KeyHandle = 0LL;
  CmpEditionVersion = 0LL;
  memset_0(CmpLayerVersions, 0, sizeof(CmpLayerVersions));
  CmpLayerVersionCount = 0;
  memset_0(P, 0, sizeof(P));
  v0 = 0;
  v9 = 0;
  result = ZwOpenKey(&KeyHandle, KEY_READ, (POBJECT_ATTRIBUTES)&stru_14000F870);
  if ( result >= 0 )
  {
    LayerVersions = CmpLoadLayerVersions(
                      CmpLayerVersions,
                      &CmpLayerVersionCount,
                      v2,
                      KeyHandle,
                      (UNICODE_STRING *)&CmpBuildLayersString,
                      4088);
    if ( LayerVersions >= 0 )
    {
      CmpLoadLayerVersions(P, &v9, v4, KeyHandle, (UNICODE_STRING *)&CmpServicingLayersString, 64);
      if ( CmpLayerVersions[0] && (*(_DWORD *)(CmpLayerVersions[0] + 1312) & 1) != 0 )
      {
        CmpEditionVersion = CmpLayerVersions[0];
      }
      v0 = v9;
      for ( i = 0; i < CmpLayerVersionCount; ++i )
      {
        for ( j = 0; j < v0; ++j )
        {
          if ( !RtlCompareUnicodeStrings(
                  *(PCWCH *)(CmpLayerVersions[i] + 24),
                  (unsigned __int64)*(unsigned __int16 *)(CmpLayerVersions[i] + 16) >> 1,
                  *((PCWCH *)P[j] + 3),
                  (unsigned __int64)*((unsigned __int16 *)P[j] + 8) >> 1,
                  1u) )
          {
            CmpMergeVersionDescriptors(CmpLayerVersions[i], (__int64)P[j]);
            break;
          }
        }
      }
      if ( CmpEditionVersion )
      {
        for ( k = 0; k < v0; ++k )
        {
          if ( !RtlCompareUnicodeStrings(
                  *((PCWCH *)P[k] + 3),
                  (unsigned __int64)*((unsigned __int16 *)P[k] + 8) >> 1,
                  L"_EDITION_",
                  9uLL,
                  1u) )
          {
            CmpMergeVersionDescriptors(CmpEditionVersion, (__int64)P[k]);
            break;
          }
        }
        v8 = CmpEditionVersion;
        NtBuildNumber = *(_DWORD *)(CmpEditionVersion + 8) | 0xF0000000;
        *(_DWORD *)(MmWriteableSharedUserData + 608) = *(_DWORD *)(CmpEditionVersion + 8);
        dword_140FCAE78 = (unsigned __int16)NtBuildNumber;
        NtBuildQfe = *(_DWORD *)(v8 + 12);
      }
      LayerVersions = 0;
    }
    while ( --v0 >= 0 )
    {
      ExFreePoolWithTag(P[v0], 'dvMC');
      P[v0] = 0LL;
    }
    ZwClose(KeyHandle);
    return LayerVersions;
  }
  return result;
}
