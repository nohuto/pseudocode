/*
 * XREFs of _CmDeleteDeviceRegKeyWorker
 * Callers:
 *     _CmDeleteDeviceRegKey
 * Callees:
 *     _CmDeleteDeviceMappedPropertyForAllDriverKeyRegValues
 *     _CmDeleteDeviceRegKey
 *     _CmGetDeviceRegKeyPath
 *     _CmOpenDeviceRegKey
 *     _CmSetDeviceRegProp
 *     _PnpCtxGetCachedContextBaseKey
 *     _PnpCtxRegDeleteKey
 *     _PnpCtxRegDeleteTree
 *     _PnpCtxRegOpenCurrentUserKey
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlInitUnicodeStringEx
 *     RtlPrefixUnicodeString
 *     wcsrchr
 *     ZwClose
 */

__int64 __fastcall CmDeleteDeviceRegKeyWorker(_QWORD *a1, const wchar_t *a2, int a3, int a4, char a5)
{
  const wchar_t *v8; // rbx
  unsigned __int64 v9; // rdi
  wchar_t *pszDest; // rsi
  NTSTATUS DeviceRegKeyPath; // eax
  __int64 v12; // rdx
  __int64 v13; // r8
  int inited; // ebx
  unsigned __int16 Length; // bx
  const WCHAR *v16; // rdi
  int v17; // ebx
  HANDLE v18; // r13
  int v20; // r12d
  int v21; // eax
  wchar_t *v22; // rcx
  unsigned int v23; // r12d
  int v24; // eax
  wchar_t *v25; // r14
  size_t cchDest; // [rsp+30h] [rbp-40h]
  HANDLE v27; // [rsp+40h] [rbp-30h] BYREF
  __int64 v28; // [rsp+48h] [rbp-28h] BYREF
  int v29; // [rsp+50h] [rbp-20h]
  HANDLE Handle; // [rsp+58h] [rbp-18h] BYREF
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp-10h] BYREF
  __int64 v33; // [rsp+C0h] [rbp+50h] BYREF

  LODWORD(v33) = 0;
  v28 = 0LL;
  v8 = a2;
  v27 = 0LL;
  Handle = 0LL;
  DestinationString = 0LL;
  if ( !a3 || (a3 & 0xFFFFFCE8) != 0 )
  {
    pszDest = 0LL;
    goto LABEL_60;
  }
  LODWORD(v9) = (a3 & 0x200) != 0 ? 360 : 240;
  while ( 1 )
  {
    pszDest = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)v9, 'RPNP');
    if ( !pszDest )
    {
      inited = -1073741801;
      goto LABEL_18;
    }
    LODWORD(cchDest) = (unsigned int)v9 >> 1;
    DeviceRegKeyPath = CmGetDeviceRegKeyPath((__int64)a1, v8, a3, a4, 0, pszDest, cchDest, (ULONG *)&v33);
    inited = DeviceRegKeyPath;
    if ( DeviceRegKeyPath != STATUS_BUFFER_TOO_SMALL )
    {
      break;
    }
    ExFreePoolWithTag(pszDest, 0);
    pszDest = 0LL;
    v9 = 2LL * (unsigned int)v33;
    if ( v9 > 0xFFFFFFFF )
    {
      inited = -1073741675;
      goto LABEL_18;
    }
    v8 = a2;
  }
  if ( DeviceRegKeyPath < 0 )
  {
    goto LABEL_18;
  }
  if ( (a3 & 0x100) != 0 )
  {
    inited = PnpCtxRegOpenCurrentUserKey(a1, v12, v13, &v27);
    if ( inited < 0 )
    {
      goto LABEL_18;
    }
    v18 = v27;
    v16 = pszDest;
    goto LABEL_17;
  }
  inited = RtlInitUnicodeStringEx(&DestinationString, pszDest);
  if ( inited < 0 )
  {
    goto LABEL_18;
  }
  Length = DestinationString.Length;
  if ( DestinationString.Length >= (unsigned int)v9
    || DestinationString.Length <= 0x32u
    || !RtlPrefixUnicodeString(&`_CmDeleteDeviceRegKeyWorker'::`2'::ObjectPathRootPrefix, &DestinationString, 1u) )
  {
LABEL_60:
    inited = -1073741811;
    goto LABEL_18;
  }
  v16 = pszDest + 25;
  DestinationString.MaximumLength -= 50;
  DestinationString.Buffer = pszDest + 25;
  DestinationString.Length = Length - 50;
  if ( RtlPrefixUnicodeString(&`_CmDeleteDeviceRegKeyWorker'::`2'::EnumKeyPrefix, &DestinationString, 1u) )
  {
    v17 = 5;
    v16 = pszDest + 30;
  }
  else
  {
    v17 = 4;
    if ( RtlPrefixUnicodeString(&`_CmDeleteDeviceRegKeyWorker'::`2'::HardwareProfilesKeyPrefix, &DestinationString, 1u) )
    {
      v17 = 14;
      v16 = pszDest + 43;
    }
  }
  inited = PnpCtxGetCachedContextBaseKey((__int64)a1, v17, &v28);
  if ( inited < 0 )
  {
    goto LABEL_18;
  }
  v18 = (HANDLE)v28;
LABEL_17:
  inited = CmOpenDeviceRegKey(a1, a2, 16, 0, 1, 0, (__int64)&Handle, 0LL);
  if ( inited < 0 )
  {
    goto LABEL_18;
  }
  v20 = (unsigned __int8)a3;
  LODWORD(v33) = (unsigned __int8)a3;
  if ( (unsigned __int8)a3 == 18 && (a3 & 0xF00) == 0 )
  {
    v28 = 0x21200000312LL;
    v23 = 0;
    v29 = 274;
    while ( v23 < 3 )
    {
      v24 = CmDeleteDeviceRegKey((_DWORD)a1, (_DWORD)a2);
      if ( v24 && v24 != -1073741772 && v24 != -1073741811 && v24 != -1073741637 )
      {
        inited = v24;
        if ( v24 < 0 )
        {
          goto LABEL_18;
        }
        break;
      }
      ++v23;
    }
    CmDeleteDeviceMappedPropertyForAllDriverKeyRegValues((__int64)a1, a2);
    v21 = CmSetDeviceRegProp((__int64)a1, a2, 0LL, 10, 1u, 0LL, 0, 0);
    if ( !v21 || v21 == -1073741275 || v21 == -1073741810 )
    {
      v20 = v33;
      goto LABEL_28;
    }
LABEL_56:
    inited = v21;
    goto LABEL_18;
  }
LABEL_28:
  if ( a5 )
  {
    v21 = PnpCtxRegDeleteTree((__int64)a1, v18, v16);
  }
  else
  {
    v21 = PnpCtxRegDeleteKey((__int64)a1, v18, v16);
  }
  if ( v21 != -1073741444 )
  {
    if ( v21 < 0 )
    {
      goto LABEL_56;
    }
    if ( v20 != 18 && (v20 != 17 || (a3 & 0xF00) != 0) )
    {
      v22 = wcsrchr(v16, 0x5Cu);
      if ( !v22 || (*v22 = 0, (v25 = wcsrchr(v16, 0x5Cu)) == 0LL) )
      {
        inited = -1073741595;
        goto LABEL_18;
      }
      v21 = PnpCtxRegDeleteKey((__int64)a1, v18, v16);
      if ( v21 != -1073741535 )
      {
        if ( v21 < 0 )
        {
          goto LABEL_56;
        }
        *v25 = 0;
        v21 = PnpCtxRegDeleteKey((__int64)a1, v18, v16);
        if ( (int)(v21 + 0x80000000) >= 0 && v21 != -1073741535 )
        {
          goto LABEL_56;
        }
      }
    }
  }
LABEL_18:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v27 )
  {
    ZwClose(v27);
  }
  if ( pszDest )
  {
    ExFreePoolWithTag(pszDest, 0);
  }
  return (unsigned int)inited;
}
