/*
 * XREFs of _CmSetDeviceMappedPropertyFromDriverKeyRegValue
 * Callers:
 *     _CmSetDeviceMappedProperty
 * Callees:
 *     __security_check_cookie
 *     _CmOpenDeviceRegKey
 *     _PnpCtxRegSetValue
 *     RtlStringCchPrintfW
 *     RtlTimeToTimeFields
 *     RtlUnalignedStringCchLengthW
 *     ZwClose
 */

__int64 __fastcall CmSetDeviceMappedPropertyFromDriverKeyRegValue(
        _QWORD *a1,
        const wchar_t *a2,
        __int64 a3,
        unsigned int a4,
        PLARGE_INTEGER Time,
        ULONG a6)
{
  int v6; // r10d
  unsigned int i; // edx
  DEVPROPKEY **v11; // rdi
  DEVPROPKEY *v12; // r8
  int v13; // eax
  int v14; // ebx
  int v15; // eax
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // [rsp+20h] [rbp-60h]
  __int64 v21; // [rsp+28h] [rbp-58h]
  HANDLE Handle; // [rsp+40h] [rbp-40h] BYREF
  size_t pcchLength; // [rsp+48h] [rbp-38h] BYREF
  TIME_FIELDS TimeFields; // [rsp+50h] [rbp-30h] BYREF
  wchar_t pszDest[12]; // [rsp+60h] [rbp-20h] BYREF

  v6 = *(_DWORD *)(a3 + 16);
  TimeFields = 0LL;
  Handle = 0LL;
  pcchLength = 0LL;
  for ( i = 0; i < 0xD; ++i )
  {
    v11 = &off_140BE86B0 + 4 * i;
    v12 = *v11;
    if ( v6 == (*v11)->pid )
    {
      v17 = *(_QWORD *)a3 - *(_QWORD *)&v12->fmtid.Data1;
      if ( *(_QWORD *)a3 == *(_QWORD *)&v12->fmtid.Data1 )
      {
        v17 = *(_QWORD *)(a3 + 8) - *(_QWORD *)v12->fmtid.Data4;
      }
      if ( !v17 )
      {
        break;
      }
    }
    v11 = 0LL;
  }
  if ( !v11 )
  {
    return (unsigned int)-1073741802;
  }
  v13 = *((_DWORD *)v11 + 2);
  if ( a4 != v13 )
  {
    if ( a4 == 25 )
    {
      if ( v13 == 18 )
      {
        goto LABEL_6;
      }
    }
    else if ( a4 < 2 )
    {
      goto LABEL_6;
    }
    return (unsigned int)-1073741811;
  }
LABEL_6:
  v14 = CmOpenDeviceRegKey(a1, a2, 18, 0, 2, 1, (__int64)&Handle, 0LL);
  if ( v14 >= 0 )
  {
    v15 = PnpCtxRegSetValue(a6, Handle, (const WCHAR *)v11[2], *((_DWORD *)v11 + 6), Time, a6);
    if ( v15 == -1073741444 )
    {
      v14 = -1073741772;
    }
    else if ( v15 < 0 )
    {
      v14 = v15;
    }
    else if ( *(_DWORD *)(a3 + 16) == 2 )
    {
      v18 = *(_QWORD *)a3 - *(_QWORD *)&DEVPKEY_Device_DriverDate.fmtid.Data1;
      if ( *(_QWORD *)a3 == *(_QWORD *)&DEVPKEY_Device_DriverDate.fmtid.Data1 )
      {
        v18 = *(_QWORD *)(a3 + 8) - *(_QWORD *)DEVPKEY_Device_DriverDate.fmtid.Data4;
      }
      if ( !v18 )
      {
        RtlTimeToTimeFields(Time, &TimeFields);
        LODWORD(v21) = TimeFields.Year;
        LODWORD(v20) = TimeFields.Day;
        if ( RtlStringCchPrintfW(pszDest, 0xBuLL, L"%d-%d-%d", (unsigned int)TimeFields.Month, v20, v21) >= 0
          && RtlUnalignedStringCchLengthW(pszDest, 0xBuLL, &pcchLength) >= 0 )
        {
          PnpCtxRegSetValue(v19, Handle, L"DriverDate", 1u, pszDest, 2 * (pcchLength + 1));
        }
      }
    }
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return (unsigned int)v14;
}
