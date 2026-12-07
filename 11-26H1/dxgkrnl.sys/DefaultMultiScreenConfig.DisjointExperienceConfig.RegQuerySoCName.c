/*
 * XREFs of ?RegQuerySoCName@DisjointExperienceConfig@DefaultMultiScreenConfig@@YAJPEAGKPEAK@Z
 * Callers:
 *     ?ValidateStaticRequirements@DisjointExperienceConfig@DefaultMultiScreenConfig@@YAJPEA_N@Z
 * Callees:
 *     ?RtlStringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z
 *     __security_check_cookie
 */

__int64 __fastcall DefaultMultiScreenConfig::DisjointExperienceConfig::RegQuerySoCName(
        DefaultMultiScreenConfig::DisjointExperienceConfig *this,
        unsigned __int16 *a2,
        _DWORD *a3,
        unsigned int *a4)
{
  NTSTATUS v6; // eax
  int v7; // edx
  __int64 v9; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 *v10; // [rsp+48h] [rbp-B8h]
  unsigned __int16 *v11; // [rsp+50h] [rbp-B0h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v13; // [rsp+98h] [rbp-68h]
  int v14; // [rsp+A0h] [rbp-60h]
  __int64 v15; // [rsp+A8h] [rbp-58h]
  __int128 v16; // [rsp+B0h] [rbp-50h]
  __int128 v17; // [rsp+C0h] [rbp-40h]
  WCHAR Path[8]; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v19; // [rsp+E0h] [rbp-20h]
  __int128 v20; // [rsp+F0h] [rbp-10h]
  __int128 v21; // [rsp+100h] [rbp+0h]
  __int128 v22; // [rsp+110h] [rbp+10h]
  _OWORD v23[2]; // [rsp+120h] [rbp+20h]
  char v24; // [rsp+140h] [rbp+40h] BYREF

  *(_WORD *)this = 0;
  *(_OWORD *)Path = *(_OWORD *)L"\\Registry\\Machine\\System\\Platform\\DeviceTargetingInfo";
  *a3 = 0;
  v20 = *(_OWORD *)L"e\\System\\Platform\\DeviceTargetingInfo";
  v19 = *(_OWORD *)L"y\\Machine\\System\\Platform\\DeviceTargetingInfo";
  v22 = *(_OWORD *)L"m\\DeviceTargetingInfo";
  v10 = (unsigned __int16 *)&v24;
  v21 = *(_OWORD *)L"\\Platform\\DeviceTargetingInfo";
  v23[0] = *(_OWORD *)L"TargetingInfo";
  *(_OWORD *)((char *)v23 + 12) = *(_OWORD *)L"ingInfo";
  QueryTable.Name = L"PhoneSOCVersion";
  v9 = 34078720LL;
  v16 = 0LL;
  QueryTable.QueryRoutine = 0LL;
  v17 = 0LL;
  QueryTable.Flags = 292;
  QueryTable.EntryContext = &v9;
  QueryTable.DefaultType = 0x1000000;
  QueryTable.DefaultData = 0LL;
  QueryTable.DefaultLength = 0;
  v13 = 0LL;
  v14 = 0;
  v15 = 0LL;
  v6 = RtlQueryRegistryValuesEx(0, Path, &QueryTable, 0LL, 0LL);
  v7 = v6;
  if ( v6 < 0 )
  {
    if ( v6 == STATUS_OBJECT_NAME_NOT_FOUND )
    {
      return 0;
    }
  }
  else
  {
    v11 = 0LL;
    v7 = RtlStringCchCopyNExW(
           (unsigned __int16 *)this,
           (unsigned int)v6,
           v10,
           (unsigned __int64)(unsigned __int16)v9 >> 1,
           &v11);
    if ( v7 >= 0 )
    {
      *a3 = ((char *)v11 - (char *)this) >> 1;
    }
  }
  return (unsigned int)v7;
}
