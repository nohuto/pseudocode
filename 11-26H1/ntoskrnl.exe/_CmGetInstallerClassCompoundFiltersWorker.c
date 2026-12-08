/*
 * XREFs of _CmGetInstallerClassCompoundFiltersWorker
 * Callers:
 *     _CmGetInstallerClassCompoundFilters
 * Callees:
 *     _CmGetDeclarativeFilterList
 *     _CmGetInstallerClassMappedPropertyFromRegProp
 *     _CmMergeFilterLists
 *     _PnpCtxRegQueryInfoKey
 *     _PnpGetObjectProperty
 *     _PnpSetObjectProperty
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     Feature_KernelPnP_FilterListMerging__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall CmGetInstallerClassCompoundFiltersWorker(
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
  int v20; // eax
  wchar_t *v21; // rax
  __int64 *v22; // rbx
  PVOID v23; // rax
  int DeclarativeFilterList; // eax
  int InstallerClassMappedPropertyFromRegProp; // eax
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
  if ( *(_DWORD *)(a5 + 16) == 20
    && *(_QWORD *)a5 == DEVPKEY_DeviceClass_CompoundUpperFilters
    && *(_QWORD *)(a5 + 8) == 0x4B88D2ECD9DBB9A9LL )
  {
    v32 = DEVPKEY_DeviceClass_UpperFilterLevels;
    v15 = DEVPKEY_DeviceClass_UpperFilterCache;
    v16 = L"*Upper";
    v17 = DEVPKEY_DeviceClass_UpperFilterDefaultLevel;
  }
  else
  {
    v32 = DEVPKEY_DeviceClass_LowerFilterLevels;
    v15 = DEVPKEY_DeviceClass_LowerFilterCache;
    v17 = DEVPKEY_DeviceClass_LowerFilterDefaultLevel;
    v16 = L"*Lower";
  }
  v30 = (__int64)v15;
  *(_QWORD *)v28 = v16;
  v31 = v17;
  if ( (unsigned int)PnpGetObjectProperty(
                       a1,
                       (__int64)a2,
                       2u,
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
                       2u,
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
      goto LABEL_49;
    }
    goto LABEL_32;
  }
  v20 = PnpGetObjectProperty(
          a1,
          (__int64)a2,
          2u,
          a3,
          0LL,
          (__int64)v17,
          (_DWORD *)&NumberOfBytes + 1,
          0LL,
          0,
          (__int64)&NumberOfBytes,
          0);
  ObjectProperty = v20;
  if ( v20 != -1073741789 )
  {
    if ( v20 == -1073741275 )
    {
      goto LABEL_25;
    }
    goto LABEL_54;
  }
  if ( HIDWORD(NumberOfBytes) != 18 )
  {
LABEL_54:
    if ( HIDWORD(NumberOfBytes) == 8210 && v20 != -1073739509 && v20 )
    {
      return (unsigned int)ObjectProperty;
    }
    return (unsigned int)-1073741275;
  }
  v21 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'RPNP');
  v16 = v21;
  if ( !v21 )
  {
    return (unsigned int)-1073741801;
  }
  ObjectProperty = PnpGetObjectProperty(
                     a1,
                     (__int64)a2,
                     2u,
                     a3,
                     0LL,
                     (__int64)v31,
                     (_DWORD *)&NumberOfBytes + 1,
                     v21,
                     NumberOfBytes,
                     (__int64)&NumberOfBytes,
                     0);
  if ( ObjectProperty < 0 )
  {
    goto LABEL_46;
  }
  v22 = v32;
  if ( (unsigned int)PnpGetObjectProperty(
                       a1,
                       (__int64)a2,
                       2u,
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
    goto LABEL_46;
  }
  v23 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'RPNP');
  P = v23;
  if ( !v23 )
  {
    ObjectProperty = -1073741801;
    goto LABEL_46;
  }
  ObjectProperty = PnpGetObjectProperty(
                     a1,
                     (__int64)a2,
                     2u,
                     a3,
                     0LL,
                     (__int64)v22,
                     (_DWORD *)&NumberOfBytes + 1,
                     v23,
                     NumberOfBytes,
                     (__int64)&NumberOfBytes,
                     0);
  if ( ObjectProperty >= 0 )
  {
LABEL_25:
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
      goto LABEL_45;
    }
    if ( DeclarativeFilterList != -1073741789 )
    {
LABEL_45:
      if ( !v16 )
      {
        goto LABEL_48;
      }
      goto LABEL_46;
    }
    v10 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'RPNP');
    if ( !v10 )
    {
      goto LABEL_29;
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
      goto LABEL_45;
    }
    PnpSetObjectProperty(a1, a2, 2u, (__int64)a3, 0LL, v30, 8210, (__int64)v10, NumberOfBytes, 0);
LABEL_32:
    InstallerClassMappedPropertyFromRegProp = CmGetInstallerClassMappedPropertyFromRegProp(
                                                a1,
                                                (__int64)a2,
                                                a3,
                                                (DEVPROPKEY *)a6,
                                                (_DWORD *)&NumberOfBytes + 1,
                                                0LL,
                                                0,
                                                (unsigned int *)&NumberOfBytes);
    ObjectProperty = InstallerClassMappedPropertyFromRegProp;
    if ( InstallerClassMappedPropertyFromRegProp == -1073741275 )
    {
      LODWORD(NumberOfBytes) = 0;
    }
    else if ( InstallerClassMappedPropertyFromRegProp != -1073741789 )
    {
      goto LABEL_45;
    }
    if ( (unsigned int)Feature_KernelPnP_FilterListMerging__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( (_DWORD)NumberOfBytes )
      {
        goto LABEL_37;
      }
    }
    else if ( (_DWORD)NumberOfBytes && a9 )
    {
LABEL_37:
      v14 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'RPNP');
      if ( v14 )
      {
        ObjectProperty = CmGetInstallerClassMappedPropertyFromRegProp(
                           a1,
                           (__int64)a2,
                           a3,
                           (DEVPROPKEY *)a6,
                           (_DWORD *)&NumberOfBytes + 1,
                           (__int64)v14,
                           NumberOfBytes,
                           (unsigned int *)&NumberOfBytes);
        if ( ObjectProperty < 0 )
        {
          goto LABEL_45;
        }
        goto LABEL_42;
      }
LABEL_29:
      ObjectProperty = -1073741801;
      goto LABEL_45;
    }
LABEL_42:
    ObjectProperty = CmMergeFilterLists(v10, v14, *(const wchar_t **)v28, a8, a9, a10);
    if ( (int)(ObjectProperty + 0x80000000) < 0 || ObjectProperty == -1073741789 )
    {
      *a7 = 8210;
    }
    goto LABEL_45;
  }
LABEL_46:
  if ( v16 != *(wchar_t **)v28 )
  {
    ExFreePoolWithTag(v16, 0);
  }
LABEL_48:
  if ( v10 )
  {
LABEL_49:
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
