/*
 * XREFs of _CmDeleteInterfaceClassWorker
 * Callers:
 *     _CmDeleteInterfaceClass
 * Callees:
 *     _CmDeleteInterfaceClassRegKey
 *     _CmGetInterfaceClassMappedPropertyKeys
 *     _CmGetMatchingFilteredDeviceInterfaceList
 *     _CmRaiseDeleteEvent
 *     _CmSetInterfaceClassMappedProperty
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlULongLongToULong
 */

__int64 __fastcall CmDeleteInterfaceClassWorker(__int64 a1, const WCHAR *a2, __int16 a3)
{
  unsigned int v5; // edi
  unsigned int MatchingFilteredDeviceInterfaceList; // eax
  unsigned int v7; // ebx
  int v8; // eax
  PVOID Pool2; // rbx
  unsigned int v10; // r14d
  unsigned int InterfaceClassMappedPropertyKeys; // eax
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
  MatchingFilteredDeviceInterfaceList = CmGetMatchingFilteredDeviceInterfaceList(
                                          a1,
                                          a2,
                                          0LL,
                                          0,
                                          0LL,
                                          0LL,
                                          0LL,
                                          0,
                                          &v15,
                                          0);
  v5 = MatchingFilteredDeviceInterfaceList;
  if ( MatchingFilteredDeviceInterfaceList == -1073741789 )
  {
    return (unsigned int)-1073741535;
  }
  if ( MatchingFilteredDeviceInterfaceList )
  {
    return v5;
  }
  v5 = 0;
  v16[0] = 832;
  v7 = 0;
  v16[1] = 576;
  v16[2] = 320;
  while ( v7 < 3 )
  {
    v8 = CmDeleteInterfaceClassRegKey(a1, a2, v16[v7]);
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
    InterfaceClassMappedPropertyKeys = CmGetInterfaceClassMappedPropertyKeys(a1, a2, 0LL, 1, (__int64)Pool2, v10, &v17);
    if ( InterfaceClassMappedPropertyKeys != -1073741789 )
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
  if ( InterfaceClassMappedPropertyKeys && InterfaceClassMappedPropertyKeys != -1073741275 )
  {
    goto LABEL_24;
  }
  for ( i = 0LL; (unsigned int)i < v17; i = (unsigned int)(i + 1) )
  {
    v13 = CmSetInterfaceClassMappedProperty(a1, a2, 0LL, 0LL, (__int64)Pool2 + 20 * i, 0, 0LL, 0);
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
  InterfaceClassMappedPropertyKeys = CmDeleteInterfaceClassRegKey(a1, a2, 64);
  if ( !InterfaceClassMappedPropertyKeys
    || InterfaceClassMappedPropertyKeys == -1073741772
    || InterfaceClassMappedPropertyKeys == -1073741811 )
  {
    CmRaiseDeleteEvent(a1, (__int64)a2, 4u);
  }
  else
  {
LABEL_24:
    v5 = InterfaceClassMappedPropertyKeys;
  }
LABEL_39:
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  return v5;
}
