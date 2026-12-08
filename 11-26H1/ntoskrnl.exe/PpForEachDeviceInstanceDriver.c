/*
 * XREFs of PpForEachDeviceInstanceDriver
 * Callers:
 *     PiDeviceRegistration
 * Callees:
 *     __security_check_cookie
 *     _CmGetDeviceRegProp
 *     _CmGetInstallerClassRegProp
 *     _CmOpenCommonClassRegKey
 *     _CmOpenDeviceRegKey
 *     _PnpGetObjectProperty
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     PiForEachDriverQueryRoutine
 *     PnpUnicodeStringToWstrFree
 *     ZwClose
 */

__int64 __fastcall PpForEachDeviceInstanceDriver(unsigned __int16 *a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rdx
  wchar_t *v6; // rdi
  unsigned __int64 v7; // rcx
  wchar_t *v8; // rax
  PVOID v9; // rsi
  int DeviceRegProp; // ebx
  unsigned int i; // r12d
  __int64 v13; // r15
  char v14; // cl
  __int64 v15; // rax
  int ObjectProperty; // eax
  __int64 v17; // rcx
  HANDLE v18; // r9
  unsigned int v19; // r8d
  WCHAR *v20; // rdx
  int InstallerClassRegProp; // eax
  wchar_t *Pool2; // rax
  SIZE_T NumberOfBytes; // [rsp+60h] [rbp-79h] BYREF
  int v24; // [rsp+68h] [rbp-71h] BYREF
  int v25; // [rsp+6Ch] [rbp-6Dh] BYREF
  HANDLE Handle; // [rsp+70h] [rbp-69h] BYREF
  HANDLE v27; // [rsp+78h] [rbp-61h] BYREF
  __int64 v28[4]; // [rsp+80h] [rbp-59h] BYREF
  WCHAR v29[40]; // [rsp+A0h] [rbp-39h] BYREF

  Handle = 0LL;
  v27 = 0LL;
  v24 = 0;
  NumberOfBytes = 0LL;
  v25 = 0;
  if ( !a1 )
  {
    return (unsigned int)-1073741811;
  }
  v5 = a1[1];
  if ( (unsigned __int16)v5 < 2u || (v6 = (wchar_t *)*((_QWORD *)a1 + 1)) == 0LL )
  {
    v6 = 0LL;
    goto LABEL_12;
  }
  v7 = *a1;
  if ( (unsigned __int16)v7 > (unsigned __int16)v5 )
  {
    return (unsigned int)-1073741811;
  }
  if ( !(_WORD)v7 )
  {
    if ( !*v6 )
    {
      goto LABEL_12;
    }
    Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 2uLL, 'uspP');
    v6 = Pool2;
    if ( Pool2 )
    {
      *Pool2 = 0;
      goto LABEL_12;
    }
    return (unsigned int)-1073741670;
  }
  if ( *v6
    && ((_WORD)v7 != (_WORD)v5 || v6[((unsigned __int64)(unsigned int)v7 >> 1) - 1])
    && (v7 > v5 - 2 || v6[(v7 >> 1) - 1] && v6[v7 >> 1]) )
  {
    v8 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v7 + 2, 'uspP');
    v6 = v8;
    if ( v8 )
    {
      memmove(v8, *((const void **)a1 + 1), *a1);
      v6[(unsigned __int64)*a1 >> 1] = 0;
      goto LABEL_12;
    }
    return (unsigned int)-1073741670;
  }
LABEL_12:
  v9 = 0LL;
  DeviceRegProp = CmOpenDeviceRegKey(*(_QWORD **)&PiPnpRtlCtx, v6, 16, 0, 131097, 0, (__int64)&v27, 0LL);
  if ( DeviceRegProp >= 0 )
  {
    HIDWORD(NumberOfBytes) = 78;
    DeviceRegProp = CmGetDeviceRegProp(
                      *(__int64 *)&PiPnpRtlCtx,
                      v6,
                      v27,
                      9,
                      &v24,
                      v29,
                      (unsigned int *)&NumberOfBytes + 1,
                      0);
    if ( DeviceRegProp >= 0 && v24 == 1 && HIDWORD(NumberOfBytes) )
    {
      DeviceRegProp = CmOpenCommonClassRegKey(*(__int64 *)&PiPnpRtlCtx, v29, 32, 0, 0x20019u, 0, &Handle, 0LL);
    }
    v28[2] = a3;
    v28[0] = (__int64)a1;
    v28[1] = (__int64)PiProcessDriverInstance;
    HIDWORD(NumberOfBytes) = 170;
    v9 = ExAllocatePool2(POOL_FLAG_PAGED, 0xAAuLL, '  pP');
    if ( !v9 )
    {
LABEL_18:
      DeviceRegProp = -1073741670;
      goto LABEL_19;
    }
    for ( i = 0; ; ++i )
    {
      if ( i >= 5 )
      {
        goto LABEL_19;
      }
      v13 = 4LL * i;
      v14 = qword_140004C70[v13 + 2];
      if ( !v14 || Handle )
      {
        break;
      }
LABEL_39:
      ;
    }
    v15 = qword_140004C70[v13 + 1];
    LODWORD(NumberOfBytes) = HIDWORD(NumberOfBytes);
    if ( v14 )
    {
      if ( v15 )
      {
        ObjectProperty = PnpGetObjectProperty(
                           *(__int64 *)&PiPnpRtlCtx,
                           (__int64)v29,
                           2u,
                           Handle,
                           0LL,
                           v15,
                           &v25,
                           v9,
                           HIDWORD(NumberOfBytes),
                           (__int64)&NumberOfBytes,
                           0);
      }
      else
      {
        ObjectProperty = CmGetInstallerClassRegProp(
                           *(__int64 *)&PiPnpRtlCtx,
                           (__int64)v29,
                           Handle,
                           qword_140004C70[4 * i],
                           &v24,
                           (__int64)v9,
                           (unsigned int *)&NumberOfBytes);
      }
    }
    else if ( v15 )
    {
      ObjectProperty = PnpGetObjectProperty(
                         *(__int64 *)&PiPnpRtlCtx,
                         (__int64)v6,
                         1u,
                         v27,
                         0LL,
                         v15,
                         &v25,
                         v9,
                         HIDWORD(NumberOfBytes),
                         (__int64)&NumberOfBytes,
                         0);
    }
    else
    {
      ObjectProperty = CmGetDeviceRegProp(
                         *(__int64 *)&PiPnpRtlCtx,
                         v6,
                         v27,
                         qword_140004C70[4 * i],
                         &v24,
                         (wchar_t *)v9,
                         (unsigned int *)&NumberOfBytes,
                         0);
    }
    DeviceRegProp = ObjectProperty;
    if ( ObjectProperty != -1073741789 )
    {
LABEL_37:
      if ( DeviceRegProp == -1073741275 )
      {
        DeviceRegProp = 0;
      }
      else
      {
        if ( DeviceRegProp < 0 )
        {
          goto LABEL_19;
        }
        DeviceRegProp = PiForEachDriverQueryRoutine(
                          v24,
                          (const WCHAR *)v9,
                          NumberOfBytes,
                          qword_140004C70[v13 + 3],
                          v28);
        if ( DeviceRegProp < 0 )
        {
          goto LABEL_19;
        }
      }
      goto LABEL_39;
    }
    ExFreePoolWithTag(v9, 0);
    HIDWORD(NumberOfBytes) = NumberOfBytes;
    v9 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, '  pP');
    if ( !v9 )
    {
      goto LABEL_18;
    }
    v17 = qword_140004C70[v13 + 1];
    if ( LOBYTE(qword_140004C70[v13 + 2]) )
    {
      if ( !v17 )
      {
        InstallerClassRegProp = CmGetInstallerClassRegProp(
                                  *(__int64 *)&PiPnpRtlCtx,
                                  (__int64)v29,
                                  Handle,
                                  qword_140004C70[4 * i],
                                  &v24,
                                  (__int64)v9,
                                  (unsigned int *)&NumberOfBytes);
        goto LABEL_51;
      }
      v18 = Handle;
      v20 = v29;
      v19 = 2;
    }
    else
    {
      if ( !v17 )
      {
        InstallerClassRegProp = CmGetDeviceRegProp(
                                  *(__int64 *)&PiPnpRtlCtx,
                                  v6,
                                  v27,
                                  qword_140004C70[4 * i],
                                  &v24,
                                  (wchar_t *)v9,
                                  (unsigned int *)&NumberOfBytes,
                                  0);
        goto LABEL_51;
      }
      v18 = v27;
      v19 = 1;
      v20 = v6;
    }
    InstallerClassRegProp = PnpGetObjectProperty(
                              *(__int64 *)&PiPnpRtlCtx,
                              (__int64)v20,
                              v19,
                              v18,
                              0LL,
                              v17,
                              &v25,
                              v9,
                              HIDWORD(NumberOfBytes),
                              (__int64)&NumberOfBytes,
                              0);
LABEL_51:
    DeviceRegProp = InstallerClassRegProp;
    goto LABEL_37;
  }
LABEL_19:
  if ( v6 )
  {
    PnpUnicodeStringToWstrFree(v6, (PUNICODE_STRING)a1);
  }
  if ( v9 )
  {
    ExFreePoolWithTag(v9, 0);
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v27 )
  {
    ZwClose(v27);
  }
  return (unsigned int)DeviceRegProp;
}
