/*
 * XREFs of _CmGetDeviceMappedPropertyFromRegProp
 * Callers:
 *     _CmGetDeviceCompoundFilters
 *     _CmGetDeviceCompoundFiltersWorker
 *     _CmGetDeviceMappedPropertyKeys
 *     _PnpDispatchDevice
 * Callees:
 *     __security_check_cookie
 *     _CmGetDeviceRegProp
 *     _CmOpenDeviceRegKey
 *     _PnpMultiSzGetLen
 *     _PnpParseIndirectInfString
 *     _PnpParseIndirectResourceString
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlGUIDFromString
 *     RtlInitUnicodeStringEx
 *     ZwClose
 */

__int64 __fastcall CmGetDeviceMappedPropertyFromRegProp(
        __int64 a1,
        const wchar_t *a2,
        void *a3,
        const DEVPROPKEY *a4,
        _DWORD *a5,
        wchar_t *a6,
        unsigned int a7,
        unsigned int *a8,
        int a9)
{
  wchar_t *v9; // r14
  unsigned int v10; // ecx
  unsigned int v11; // r15d
  __int64 v12; // rdi
  __int64 v13; // rdx
  int DeviceRegProp; // ebx
  __int64 v16; // rax
  int v17; // esi
  const wchar_t *v18; // rdx
  __int64 v19; // rcx
  int v20; // eax
  _QWORD *v21; // rsi
  const wchar_t *v22; // r15
  int v23; // eax
  unsigned int Len; // r9d
  SIZE_T v25; // rax
  wchar_t *Pool2; // rdi
  wchar_t *v27; // r11
  _WORD *v28; // r11
  int v29; // r9d
  int v30; // r9d
  int v31; // eax
  __int64 v32; // [rsp+40h] [rbp-B1h] BYREF
  _QWORD *v33; // [rsp+48h] [rbp-A9h]
  const wchar_t *v34; // [rsp+50h] [rbp-A1h]
  int v35; // [rsp+58h] [rbp-99h] BYREF
  int v36; // [rsp+5Ch] [rbp-95h] BYREF
  HANDLE Handle; // [rsp+60h] [rbp-91h] BYREF
  void *v38; // [rsp+68h] [rbp-89h]
  UNICODE_STRING DestinationString; // [rsp+70h] [rbp-81h] BYREF
  GUID Guid; // [rsp+80h] [rbp-71h] BYREF
  WCHAR SourceString[40]; // [rsp+90h] [rbp-61h] BYREF

  v9 = a6;
  v33 = (_QWORD *)a1;
  v10 = 0;
  v38 = a3;
  v34 = a2;
  v36 = 0;
  v32 = 0LL;
  v35 = 0;
  Handle = 0LL;
  DestinationString = 0LL;
  Guid = 0LL;
  if ( (_WORD)a9 )
  {
    return (unsigned int)-1073741811;
  }
  *a5 = 0;
  *a8 = 0;
  if ( a6 )
  {
    v11 = a7;
    if ( !a7 )
    {
      v9 = 0LL;
    }
  }
  else
  {
    v11 = 0;
  }
  while ( 1 )
  {
    v12 = 3LL * v10;
    v13 = (__int64)*(&CmDeviceRegPropMap + 3 * v10);
    if ( a4->pid == *(_DWORD *)(v13 + 16) )
    {
      v16 = *(_QWORD *)&a4->fmtid.Data1 - *(_QWORD *)v13;
      if ( *(_QWORD *)&a4->fmtid.Data1 == *(_QWORD *)v13 )
      {
        v16 = *(_QWORD *)a4->fmtid.Data4 - *(_QWORD *)(v13 + 8);
      }
      if ( !v16 )
      {
        break;
      }
    }
    if ( ++v10 >= 0x21 )
    {
      return (unsigned int)-1073741802;
    }
  }
  if ( !(&CmDeviceRegPropMap + 3 * v10) )
  {
    return (unsigned int)-1073741802;
  }
  v17 = *((_DWORD *)&CmDeviceRegPropMap + 6 * v10 + 3);
  switch ( v17 )
  {
    case 37:
      goto LABEL_45;
    case 27:
      v21 = v33;
      LODWORD(v32) = 4;
      DeviceRegProp = CmGetDeviceRegProp(
                        (__int64)v33,
                        v34,
                        a3,
                        27,
                        (_DWORD *)&v32 + 1,
                        (wchar_t *)&v35,
                        (unsigned int *)&v32,
                        a9);
      if ( DeviceRegProp < 0 )
      {
        goto LABEL_24;
      }
      if ( HIDWORD(v32) != *((_DWORD *)&CmDeviceRegPropMap + 2 * v12 + 4) )
      {
        return (unsigned int)-1073741811;
      }
      *a8 = 1;
      *a5 = *((_DWORD *)&CmDeviceRegPropMap + 2 * v12 + 2);
      if ( v11 >= *a8 )
      {
        *(_BYTE *)v9 = -(v35 != 0);
        return (unsigned int)DeviceRegProp;
      }
      return (unsigned int)-1073741789;
    case 25:
      return (unsigned int)-1073741637;
    case 9:
LABEL_45:
      v29 = *((_DWORD *)&CmDeviceRegPropMap + 6 * v10 + 3);
      v21 = v33;
      LODWORD(v32) = 78;
      DeviceRegProp = CmGetDeviceRegProp(
                        (__int64)v33,
                        v34,
                        a3,
                        v29,
                        (_DWORD *)&v32 + 1,
                        SourceString,
                        (unsigned int *)&v32,
                        a9);
      if ( DeviceRegProp < 0 )
      {
        goto LABEL_24;
      }
      if ( HIDWORD(v32) != *((_DWORD *)&CmDeviceRegPropMap + 2 * v12 + 4) )
      {
        return (unsigned int)-1073741811;
      }
      *a8 = 16;
      *a5 = *((_DWORD *)&CmDeviceRegPropMap + 2 * v12 + 2);
      if ( v11 >= *a8 )
      {
        SourceString[38] = 0;
        DeviceRegProp = RtlInitUnicodeStringEx(&DestinationString, SourceString);
        if ( DeviceRegProp >= 0 )
        {
          DeviceRegProp = RtlGUIDFromString(&DestinationString, &Guid);
          if ( DeviceRegProp >= 0 )
          {
            *(GUID *)v9 = Guid;
            return (unsigned int)DeviceRegProp;
          }
        }
        goto LABEL_24;
      }
      return (unsigned int)-1073741789;
  }
  v18 = v34;
  v19 = (__int64)v33;
  *a8 = v11;
  DeviceRegProp = CmGetDeviceRegProp(v19, v18, a3, v17, (_DWORD *)&v32 + 1, v9, a8, a9, v32);
  if ( DeviceRegProp && DeviceRegProp != -1073741789 )
  {
    goto LABEL_23;
  }
  if ( HIDWORD(v32) != *((_DWORD *)&CmDeviceRegPropMap + 2 * v12 + 4) )
  {
    return (unsigned int)-1073741811;
  }
  v20 = *((_DWORD *)&CmDeviceRegPropMap + 2 * v12 + 2);
  *a5 = v20;
  if ( v20 != 18 )
  {
    goto LABEL_22;
  }
  v25 = *a8;
  LODWORD(v32) = *a8;
  if ( DeviceRegProp )
  {
    Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v25, 'RPNP');
    if ( !Pool2 )
    {
      return (unsigned int)-1073741801;
    }
    v30 = v17;
    v22 = v34;
    v21 = v33;
    v31 = CmGetDeviceRegProp((__int64)v33, v34, v38, v30, &v36, Pool2, (unsigned int *)&v32, a9);
    if ( v31 < 0 )
    {
      DeviceRegProp = v31;
      ExFreePoolWithTag(Pool2, 0);
LABEL_25:
      if ( DeviceRegProp == -1073741810 )
      {
        v23 = CmOpenDeviceRegKey(v21, v22, 16, 0, 1, 0, (__int64)&Handle, 0LL);
        DeviceRegProp = v23;
        if ( v23 )
        {
          if ( v23 != -1073741810 && v23 != -1073741632 )
          {
            return (unsigned int)-1073741823;
          }
        }
        else
        {
          ZwClose(Handle);
          return (unsigned int)-1073741275;
        }
      }
      return (unsigned int)DeviceRegProp;
    }
    if ( (unsigned int)v32 < 2 )
    {
      goto LABEL_43;
    }
    v27 = Pool2;
  }
  else
  {
    if ( v11 < 2 || !v9 )
    {
      goto LABEL_30;
    }
    Pool2 = 0LL;
    v27 = v9;
  }
  if ( PnpParseIndirectInfString(v27) || PnpParseIndirectResourceString(v28) )
  {
    *a5 = 25;
  }
  if ( Pool2 )
  {
LABEL_43:
    ExFreePoolWithTag(Pool2, 0);
  }
LABEL_22:
  if ( DeviceRegProp )
  {
LABEL_23:
    v21 = v33;
LABEL_24:
    v22 = v34;
    goto LABEL_25;
  }
LABEL_30:
  if ( *a5 == 8210 )
  {
    Len = PnpMultiSzGetLen(v9);
    if ( 2 * (unsigned __int64)Len > *a8 )
    {
      DeviceRegProp = -1073741595;
      *a8 = 0;
      return (unsigned int)DeviceRegProp;
    }
    *a8 = 2 * Len;
  }
  if ( *a5 == 18 && !*a8 )
  {
    *a8 = 0;
    DeviceRegProp = -1073741275;
    *a5 = 0;
  }
  return (unsigned int)DeviceRegProp;
}
