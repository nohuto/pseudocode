/*
 * XREFs of _CmGetDeviceCompoundFiltersWorker
 * Callers:
 *     _CmGetDeviceCompoundFilters
 * Callees:
 *     _CmGetDeclarativeFilterList
 *     _CmGetDeviceMappedPropertyFromRegProp
 *     _CmMergeFilterLists
 *     _PnpCtxRegQueryInfoKey
 *     _PnpGetObjectProperty
 *     _PnpSetObjectProperty
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     Feature_KernelPnP_FilterListMerging__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall CmGetDeviceCompoundFiltersWorker(
        __int64 a1,
        const wchar_t *a2,
        void *a3,
        void *a4,
        __int64 a5,
        __int64 a6,
        _DWORD *a7,
        wchar_t *a8,
        unsigned int a9,
        _DWORD *a10)
{
  wchar_t *v10; // rsi
  wchar_t *v14; // r14
  __int64 *v15; // rcx
  wchar_t *v16; // rdi
  __int64 *v17; // rbx
  wchar_t *Pool2; // rax
  int ObjectProperty; // ebx
  int DeviceMappedPropertyFromRegProp; // eax
  int v21; // eax
  wchar_t *v22; // rax
  __int64 *v23; // rbx
  PVOID v24; // rax
  int DeclarativeFilterList; // eax
  SIZE_T NumberOfBytes; // [rsp+60h] [rbp-31h] BYREF
  int v28[2]; // [rsp+68h] [rbp-29h] BYREF
  PVOID P; // [rsp+70h] [rbp-21h]
  __int64 v30; // [rsp+78h] [rbp-19h]
  __int64 *v31; // [rsp+80h] [rbp-11h]
  __int64 *v32; // [rsp+88h] [rbp-9h]

  v10 = 0LL;
  v28[0] = 0;
  NumberOfBytes = 0LL;
  if ( (int)PnpCtxRegQueryInfoKey(a1, a4, v28, 0LL, 0LL, 0LL, 0LL) < 0 || !v28[0] )
  {
    return (unsigned int)-1073741275;
  }
  v14 = 0LL;
  P = 0LL;
  if ( *(_DWORD *)(a5 + 16) == 22
    && *(_QWORD *)a5 == DEVPKEY_Device_CompoundUpperFilters
    && *(_QWORD *)(a5 + 8) == 0x293B573F92A15394LL )
  {
    v32 = DEVPKEY_Device_UpperFilterLevels;
    v15 = DEVPKEY_Device_UpperFilterCache;
    v16 = L"*Upper";
    v17 = DEVPKEY_Device_UpperFilterDefaultLevel;
  }
  else
  {
    v32 = DEVPKEY_Device_LowerFilterLevels;
    v15 = DEVPKEY_Device_LowerFilterCache;
    v17 = DEVPKEY_Device_LowerFilterDefaultLevel;
    v16 = L"*Lower";
  }
  v30 = (__int64)v15;
  *(_QWORD *)v28 = v16;
  v31 = v17;
  if ( (unsigned int)PnpGetObjectProperty(
                       a1,
                       (__int64)a2,
                       1u,
                       a3,
                       0LL,
                       (__int64)v15,
                       (_DWORD *)&NumberOfBytes + 1,
                       0LL,
                       0,
                       (__int64)&NumberOfBytes,
                       0) == -1073741789
    && HIDWORD(NumberOfBytes) == 8210 )
  {
    Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'RPNP');
    v10 = Pool2;
    if ( !Pool2 )
    {
      return (unsigned int)-1073741801;
    }
    v16 = 0LL;
    ObjectProperty = PnpGetObjectProperty(
                       a1,
                       (__int64)a2,
                       1u,
                       a3,
                       0LL,
                       v30,
                       (_DWORD *)&NumberOfBytes + 1,
                       Pool2,
                       NumberOfBytes,
                       (__int64)&NumberOfBytes,
                       0);
    if ( ObjectProperty < 0 )
    {
      goto LABEL_48;
    }
    goto LABEL_13;
  }
  v21 = PnpGetObjectProperty(
          a1,
          (__int64)a2,
          1u,
          a3,
          0LL,
          (__int64)v17,
          (_DWORD *)&NumberOfBytes + 1,
          0LL,
          0,
          (__int64)&NumberOfBytes,
          0);
  ObjectProperty = v21;
  if ( v21 != -1073741789 )
  {
    if ( v21 == -1073741275 )
    {
      goto LABEL_26;
    }
    goto LABEL_53;
  }
  if ( HIDWORD(NumberOfBytes) != 18 )
  {
LABEL_53:
    if ( HIDWORD(NumberOfBytes) == 8210 && v21 != -1073739509 && v21 )
    {
      return (unsigned int)ObjectProperty;
    }
    return (unsigned int)-1073741275;
  }
  v22 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'RPNP');
  v16 = v22;
  if ( !v22 )
  {
    return (unsigned int)-1073741801;
  }
  ObjectProperty = PnpGetObjectProperty(
                     a1,
                     (__int64)a2,
                     1u,
                     a3,
                     0LL,
                     (__int64)v31,
                     (_DWORD *)&NumberOfBytes + 1,
                     v22,
                     NumberOfBytes,
                     (__int64)&NumberOfBytes,
                     0);
  if ( ObjectProperty < 0 )
  {
    goto LABEL_45;
  }
  v23 = v32;
  if ( (unsigned int)PnpGetObjectProperty(
                       a1,
                       (__int64)a2,
                       1u,
                       a3,
                       0LL,
                       (__int64)v32,
                       (_DWORD *)&NumberOfBytes + 1,
                       0LL,
                       0,
                       (__int64)&NumberOfBytes,
                       0) != -1073741789 )
  {
    ObjectProperty = -1073741275;
    goto LABEL_45;
  }
  v24 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'RPNP');
  P = v24;
  if ( !v24 )
  {
    ObjectProperty = -1073741801;
    goto LABEL_45;
  }
  ObjectProperty = PnpGetObjectProperty(
                     a1,
                     (__int64)a2,
                     1u,
                     a3,
                     0LL,
                     (__int64)v23,
                     (_DWORD *)&NumberOfBytes + 1,
                     v24,
                     NumberOfBytes,
                     (__int64)&NumberOfBytes,
                     0);
  if ( ObjectProperty >= 0 )
  {
LABEL_26:
    DeclarativeFilterList = CmGetDeclarativeFilterList(
                              a1,
                              (__int64)a4,
                              (wchar_t *)P,
                              v16,
                              *(const wchar_t **)v28,
                              0LL,
                              0,
                              &NumberOfBytes);
    ObjectProperty = DeclarativeFilterList;
    if ( !DeclarativeFilterList )
    {
      ObjectProperty = -1073741762;
      goto LABEL_44;
    }
    if ( DeclarativeFilterList != -1073741789 )
    {
LABEL_44:
      if ( !v16 )
      {
        goto LABEL_47;
      }
      goto LABEL_45;
    }
    v10 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'RPNP');
    if ( !v10 )
    {
      goto LABEL_30;
    }
    ObjectProperty = CmGetDeclarativeFilterList(
                       a1,
                       (__int64)a4,
                       (wchar_t *)P,
                       v16,
                       *(const wchar_t **)v28,
                       v10,
                       NumberOfBytes,
                       &NumberOfBytes);
    if ( ObjectProperty < 0 )
    {
      goto LABEL_44;
    }
    PnpSetObjectProperty(a1, a2, 1u, (__int64)a3, 0LL, v30, 8210, (__int64)v10, NumberOfBytes, 0);
LABEL_13:
    DeviceMappedPropertyFromRegProp = CmGetDeviceMappedPropertyFromRegProp(
                                        a1,
                                        a2,
                                        a3,
                                        (const DEVPROPKEY *)a6,
                                        (_DWORD *)&NumberOfBytes + 1,
                                        0LL,
                                        0,
                                        (unsigned int *)&NumberOfBytes,
                                        0);
    ObjectProperty = DeviceMappedPropertyFromRegProp;
    if ( DeviceMappedPropertyFromRegProp == -1073741275 )
    {
      LODWORD(NumberOfBytes) = 0;
    }
    else if ( DeviceMappedPropertyFromRegProp != -1073741789 )
    {
      goto LABEL_44;
    }
    if ( (unsigned int)Feature_KernelPnP_FilterListMerging__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( (_DWORD)NumberOfBytes )
      {
        goto LABEL_36;
      }
    }
    else if ( (_DWORD)NumberOfBytes && a9 )
    {
LABEL_36:
      v14 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'RPNP');
      if ( v14 )
      {
        ObjectProperty = CmGetDeviceMappedPropertyFromRegProp(
                           a1,
                           a2,
                           a3,
                           (const DEVPROPKEY *)a6,
                           (_DWORD *)&NumberOfBytes + 1,
                           v14,
                           NumberOfBytes,
                           (unsigned int *)&NumberOfBytes,
                           0);
        if ( ObjectProperty < 0 )
        {
          goto LABEL_44;
        }
        goto LABEL_41;
      }
LABEL_30:
      ObjectProperty = -1073741801;
      goto LABEL_44;
    }
LABEL_41:
    ObjectProperty = CmMergeFilterLists(v10, v14, *(const wchar_t **)v28, a8, a9, a10);
    if ( (int)(ObjectProperty + 0x80000000) < 0 || ObjectProperty == -1073741789 )
    {
      *a7 = 8210;
    }
    goto LABEL_44;
  }
LABEL_45:
  if ( v16 != *(wchar_t **)v28 )
  {
    ExFreePoolWithTag(v16, 0);
  }
LABEL_47:
  if ( v10 )
  {
LABEL_48:
    ExFreePoolWithTag(v10, 0);
  }
  if ( v14 )
  {
    ExFreePoolWithTag(v14, 0);
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return (unsigned int)ObjectProperty;
}
