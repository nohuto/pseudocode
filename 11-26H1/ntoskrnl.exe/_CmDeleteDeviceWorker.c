/*
 * XREFs of _CmDeleteDeviceWorker
 * Callers:
 *     _CmDeleteDevice
 * Callees:
 *     __security_check_cookie
 *     _CmDeleteDeviceInterface
 *     _CmDeleteDeviceRegKey
 *     _CmGetDeviceContainerIdFromBase
 *     _CmGetDeviceMappedPropertyKeys
 *     _CmGetDeviceRegProp
 *     _CmGetMatchingDeviceList
 *     _CmGetMatchingFilteredDeviceInterfaceList
 *     _CmOpenDeviceRegKey
 *     _CmRaiseDeleteEvent
 *     _CmRemoveDeviceFromContainer
 *     _CmRemovePanelDevice
 *     _CmSetDeviceMappedProperty
 *     _PnpGetObjectProperty
 *     _PnpSetObjectProperty
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlULongLongToULong
 *     ZwClose
 */

__int64 __fastcall CmDeleteDeviceWorker(_QWORD *a1, const wchar_t *a2, __int16 a3)
{
  _WORD *v3; // rdi
  int DeviceContainerIdFromBase; // ebx
  int DeviceRegProp; // eax
  const WCHAR *j; // rbx
  __int64 v9; // rax
  int MatchingFilteredDeviceInterfaceList; // eax
  unsigned int v11; // eax
  int MatchingDeviceList; // eax
  unsigned int v13; // r12d
  int DeviceMappedPropertyKeys; // eax
  PVOID v15; // r14
  unsigned int v16; // r12d
  int ObjectProperty; // eax
  const wchar_t *k; // rbx
  PVOID Pool2; // rsi
  ULONG v21; // ebx
  _WORD *v22; // r15
  unsigned int i; // eax
  __int64 v24; // rax
  __int64 m; // r12
  int v26; // eax
  const wchar_t *v27; // r12
  ULONG pulResult; // [rsp+60h] [rbp-A0h] BYREF
  SIZE_T NumberOfBytes; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned int v30; // [rsp+6Ch] [rbp-94h] BYREF
  unsigned int v31; // [rsp+70h] [rbp-90h] BYREF
  HANDLE Handle; // [rsp+78h] [rbp-88h] BYREF
  int v33; // [rsp+80h] [rbp-80h] BYREF
  int v34[2]; // [rsp+88h] [rbp-78h]
  int v35; // [rsp+90h] [rbp-70h] BYREF
  _OWORD v36[2]; // [rsp+98h] [rbp-68h]
  WCHAR v37[40]; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR v38[40]; // [rsp+110h] [rbp+10h] BYREF

  v3 = 0LL;
  *(_QWORD *)v34 = a2;
  Handle = 0LL;
  pulResult = 0;
  v30 = 0;
  v35 = 0;
  NumberOfBytes = 0LL;
  v33 = 0;
  if ( a3 )
  {
    return (unsigned int)-1073741811;
  }
  DeviceContainerIdFromBase = CmOpenDeviceRegKey(a1, a2, 16, 0, 33619970, 0, (__int64)&Handle, 0LL);
  if ( DeviceContainerIdFromBase >= 0 )
  {
    LODWORD(NumberOfBytes) = 78;
    DeviceRegProp = CmGetDeviceRegProp((__int64)a1, a2, Handle, 37, &v35, v37, (unsigned int *)&NumberOfBytes, 0);
    DeviceContainerIdFromBase = DeviceRegProp;
    if ( DeviceRegProp >= 0 )
    {
      DeviceContainerIdFromBase = CmGetDeviceContainerIdFromBase(a1, a2, v37, v38);
      if ( DeviceContainerIdFromBase >= 0 )
      {
        DeviceContainerIdFromBase = CmRemoveDeviceFromContainer(a1, v38, v37, a2);
        if ( DeviceContainerIdFromBase >= 0 )
        {
          goto LABEL_63;
        }
      }
    }
    else if ( DeviceRegProp == -1073741275 )
    {
LABEL_63:
      Pool2 = 0LL;
      v21 = 0;
      while ( 1 )
      {
        ObjectProperty = PnpGetObjectProperty(
                           (__int64)a1,
                           (__int64)a2,
                           1u,
                           Handle,
                           0LL,
                           (__int64)&DEVPKEY_Device_PanelId,
                           &v33,
                           Pool2,
                           v21,
                           (__int64)&NumberOfBytes,
                           0);
        DeviceContainerIdFromBase = ObjectProperty;
        if ( ObjectProperty != -1073741789 )
        {
          break;
        }
        if ( Pool2 )
        {
          ExFreePoolWithTag(Pool2, 0);
        }
        v21 = NumberOfBytes;
        Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'RPNP');
        if ( !Pool2 )
        {
          DeviceContainerIdFromBase = -1073741801;
          goto LABEL_31;
        }
      }
      if ( ObjectProperty >= 0 )
      {
        if ( v33 != 18
          || (unsigned int)NumberOfBytes < 2
          || *((_WORD *)Pool2 + ((unsigned __int64)(unsigned int)NumberOfBytes >> 1) - 1) )
        {
          DeviceContainerIdFromBase = -1073741823;
          goto LABEL_31;
        }
        DeviceContainerIdFromBase = CmRemovePanelDevice((__int64)a1, (const WCHAR *)Pool2, a2);
        if ( DeviceContainerIdFromBase < 0 )
        {
          goto LABEL_31;
        }
      }
      else if ( ObjectProperty != -1073741275 )
      {
LABEL_31:
        if ( Pool2 )
        {
          ExFreePoolWithTag(Pool2, 0);
        }
        goto LABEL_33;
      }
      v22 = 0LL;
      v15 = 0LL;
      for ( i = 0; ; i = HIDWORD(NumberOfBytes) )
      {
        MatchingFilteredDeviceInterfaceList = CmGetMatchingFilteredDeviceInterfaceList(
                                                (__int64)a1,
                                                0LL,
                                                a2,
                                                0,
                                                0LL,
                                                0LL,
                                                v22,
                                                i,
                                                (_DWORD *)&NumberOfBytes + 1,
                                                0);
        DeviceContainerIdFromBase = MatchingFilteredDeviceInterfaceList;
        if ( MatchingFilteredDeviceInterfaceList != -1073741789 )
        {
          break;
        }
        if ( RtlULongLongToULong(2LL * HIDWORD(NumberOfBytes), &pulResult) < 0 )
        {
          DeviceContainerIdFromBase = -1073741811;
          goto LABEL_27;
        }
        if ( v22 )
        {
          ExFreePoolWithTag(v22, 0);
        }
        v22 = ExAllocatePool2(POOL_FLAG_PAGED, pulResult, 'RPNP');
        if ( !v22 )
        {
          DeviceContainerIdFromBase = -1073741801;
          goto LABEL_27;
        }
      }
      if ( MatchingFilteredDeviceInterfaceList )
      {
        goto LABEL_27;
      }
      if ( HIDWORD(NumberOfBytes) )
      {
        for ( j = v22; *j; j += v9 + 1 )
        {
          CmDeleteDeviceInterface(a1, j, 0);
          v9 = -1LL;
          do
          {
            ++v9;
          }
          while ( j[v9] );
        }
      }
      v11 = 0;
      pulResult = 0;
      while ( 1 )
      {
        MatchingDeviceList = CmGetMatchingDeviceList(
                               (__int64)a1,
                               (__int64)&CmMatchLastKnownParentCallback,
                               (__int64)a2,
                               v3,
                               v11,
                               &v30,
                               0);
        DeviceContainerIdFromBase = MatchingDeviceList;
        if ( MatchingDeviceList != -1073741789 )
        {
          break;
        }
        if ( RtlULongLongToULong(2LL * v30, &pulResult) < 0 )
        {
          DeviceContainerIdFromBase = -1073741811;
          goto LABEL_25;
        }
        if ( v3 )
        {
          ExFreePoolWithTag(v3, 0);
        }
        v3 = ExAllocatePool2(POOL_FLAG_PAGED, pulResult, 'RPNP');
        if ( !v3 )
        {
LABEL_84:
          DeviceContainerIdFromBase = -1073741801;
          goto LABEL_25;
        }
        v11 = v30;
      }
      if ( !MatchingDeviceList )
      {
        if ( v30 )
        {
          for ( k = v3; *k; k += v24 + 1 )
          {
            PnpSetObjectProperty((__int64)a1, k, 1u, 0LL, 0LL, (__int64)&DEVPKEY_Device_LastKnownParent, 0, 0LL, 0, 0);
            v24 = -1LL;
            do
            {
              ++v24;
            }
            while ( k[v24] );
          }
        }
        v13 = 0;
        DeviceContainerIdFromBase = -1073741811;
        v36[0] = _mm_load_si128((const __m128i *)&_xmm);
        v36[1] = _mm_load_si128((const __m128i *)&_xmm);
        while ( 1 )
        {
          if ( v13 >= 8 )
          {
            goto LABEL_22;
          }
          DeviceMappedPropertyKeys = CmDeleteDeviceRegKey(a1, *(const wchar_t **)v34, *((_DWORD *)v36 + (int)v13), 0);
          if ( DeviceMappedPropertyKeys )
          {
            if ( DeviceMappedPropertyKeys != -1073741772
              && DeviceMappedPropertyKeys != -1073741811
              && DeviceMappedPropertyKeys != -1073741637 )
            {
              break;
            }
          }
          ++v13;
        }
        if ( DeviceMappedPropertyKeys < 0 )
        {
LABEL_24:
          DeviceContainerIdFromBase = DeviceMappedPropertyKeys;
          goto LABEL_25;
        }
LABEL_22:
        v15 = 0LL;
        v31 = 0;
        v16 = 0;
        pulResult = 0;
        while ( 1 )
        {
          DeviceMappedPropertyKeys = CmGetDeviceMappedPropertyKeys(
                                       a1,
                                       *(wchar_t **)v34,
                                       Handle,
                                       1,
                                       (__int64)v15,
                                       v16,
                                       &v31);
          if ( DeviceMappedPropertyKeys != -1073741789 )
          {
            break;
          }
          v16 = v31;
          if ( RtlULongLongToULong(20LL * v31, &pulResult) < 0 )
          {
            goto LABEL_25;
          }
          if ( v15 )
          {
            ExFreePoolWithTag(v15, 0);
          }
          v15 = ExAllocatePool2(POOL_FLAG_PAGED, pulResult, 'RPNP');
          if ( !v15 )
          {
            goto LABEL_84;
          }
        }
        if ( DeviceMappedPropertyKeys && DeviceMappedPropertyKeys != -1073741275 )
        {
          goto LABEL_24;
        }
        for ( m = 0LL; (unsigned int)m < v31; m = (unsigned int)(m + 1) )
        {
          v26 = CmSetDeviceMappedProperty(a1, *(const WCHAR **)v34, Handle, 0LL, (__int64)v15 + 20 * m, 0, 0LL, 0);
          DeviceContainerIdFromBase = v26;
          if ( v26 && v26 != -1073741275 && v26 != -1073741790 && v26 != -1073741802 && v26 != -1073741637 )
          {
            if ( v26 < 0 )
            {
              goto LABEL_25;
            }
            break;
          }
        }
        v27 = *(const wchar_t **)v34;
        DeviceContainerIdFromBase = CmDeleteDeviceRegKey(a1, *(const wchar_t **)v34, 16, 0);
        if ( DeviceContainerIdFromBase >= 0 )
        {
          CmRaiseDeleteEvent((__int64)a1, (__int64)v27, 1u);
        }
      }
LABEL_25:
      if ( v3 )
      {
        ExFreePoolWithTag(v3, 0);
      }
LABEL_27:
      if ( v22 )
      {
        ExFreePoolWithTag(v22, 0);
      }
      if ( v15 )
      {
        ExFreePoolWithTag(v15, 0);
      }
      goto LABEL_31;
    }
  }
LABEL_33:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return (unsigned int)DeviceContainerIdFromBase;
}
