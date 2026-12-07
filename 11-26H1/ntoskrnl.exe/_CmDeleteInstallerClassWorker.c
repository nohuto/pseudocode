/*
 * XREFs of _CmDeleteInstallerClassWorker
 * Callers:
 *     _CmDeleteInstallerClass
 * Callees:
 *     _CmDeleteInstallerClassRegKey
 *     _CmGetInstallerClassMappedPropertyKeys
 *     _CmGetMatchingFilteredDeviceList
 *     _CmRaiseDeleteEvent
 *     _CmSetInstallerClassMappedProperty
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlULongLongToULong
 */

__int64 __fastcall CmDeleteInstallerClassWorker(__int64 a1, const WCHAR *a2, __int16 a3)
{
  unsigned int v5; // edi
  unsigned int MatchingFilteredDeviceList; // eax
  unsigned int v7; // ebx
  int v8; // eax
  PVOID Pool2; // rbx
  unsigned int v10; // r14d
  unsigned int InstallerClassMappedPropertyKeys; // eax
  __int64 i; // r14
  unsigned int v13; // eax
  int v15; // [rsp+50h] [rbp-20h] BYREF
  _DWORD v16[6]; // [rsp+58h] [rbp-18h]
  unsigned int v17; // [rsp+B0h] [rbp+40h] BYREF
  ULONG pulResult; // [rsp+B8h] [rbp+48h] BYREF

  v15 = 0;
  if ( a3 )
  {
    return (unsigned int)-1073741811;
  }
  MatchingFilteredDeviceList = CmGetMatchingFilteredDeviceList(a1, a2, 128, 0LL, 0LL, 0LL, 0, &v15);
  v5 = MatchingFilteredDeviceList;
  if ( MatchingFilteredDeviceList == -1073741789 )
  {
    return (unsigned int)-1073741535;
  }
  if ( MatchingFilteredDeviceList )
  {
    return v5;
  }
  v5 = 0;
  v16[0] = 800;
  v7 = 0;
  v16[1] = 544;
  v16[2] = 288;
  while ( v7 < 3 )
  {
    v8 = CmDeleteInstallerClassRegKey(a1, a2, v16[v7]);
    if ( v8 && v8 != -1073741772 && v8 != -1073741811 && v8 != -1073741637 )
    {
      v5 = v8;
      if ( v8 < 0 )
      {
        return v5;
      }
      break;
    }
    ++v7;
  }
  Pool2 = 0LL;
  v10 = 0;
  pulResult = 0;
  v17 = 0;
  while ( 1 )
  {
    InstallerClassMappedPropertyKeys = CmGetInstallerClassMappedPropertyKeys(a1, a2, 0LL, 1, (__int64)Pool2, v10, &v17);
    if ( InstallerClassMappedPropertyKeys != -1073741789 )
    {
      break;
    }
    v10 = v17;
    if ( RtlULongLongToULong(20LL * v17, &pulResult) < 0 )
    {
      v5 = -1073741811;
      goto LABEL_39;
    }
    if ( Pool2 )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, pulResult, 'RPNP');
    if ( !Pool2 )
    {
      v5 = -1073741801;
      goto LABEL_39;
    }
  }
  if ( InstallerClassMappedPropertyKeys && InstallerClassMappedPropertyKeys != -1073741275 )
  {
    goto LABEL_24;
  }
  for ( i = 0LL; (unsigned int)i < v17; i = (unsigned int)(i + 1) )
  {
    v13 = CmSetInstallerClassMappedProperty(a1, a2, 0LL, 0LL, (__int64)Pool2 + 20 * i, 0, 0LL, 0);
    if ( v13 && v13 != -1073741275 && v13 != -1073741790 && v13 != -1073741802 && v13 != -1073741637 )
    {
      v5 = v13;
      break;
    }
  }
  if ( (v5 & 0x80000000) != 0 )
  {
    goto LABEL_39;
  }
  InstallerClassMappedPropertyKeys = CmDeleteInstallerClassRegKey(a1, a2, 32);
  if ( !InstallerClassMappedPropertyKeys
    || InstallerClassMappedPropertyKeys == -1073741772
    || InstallerClassMappedPropertyKeys == -1073741811 )
  {
    CmRaiseDeleteEvent(a1, (__int64)a2, 2u);
  }
  else
  {
LABEL_24:
    v5 = InstallerClassMappedPropertyKeys;
  }
LABEL_39:
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  return v5;
}
