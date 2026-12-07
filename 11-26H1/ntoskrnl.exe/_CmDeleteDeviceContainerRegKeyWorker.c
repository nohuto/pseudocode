/*
 * XREFs of _CmDeleteDeviceContainerRegKeyWorker
 * Callers:
 *     _CmDeleteDeviceContainerRegKey
 * Callees:
 *     _CmGetDeviceContainerRegKeyPath
 *     _PnpCtxGetCachedContextBaseKey
 *     _PnpCtxRegDeleteKey
 *     _PnpCtxRegDeleteTree
 *     _SysCtxRegOpenCurrentUserKey
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlInitUnicodeStringEx
 *     RtlPrefixUnicodeString
 *     RtlULongLongToULong
 *     ZwClose
 */

__int64 __fastcall CmDeleteDeviceContainerRegKeyWorker(__int64 a1, const WCHAR *a2, int a3, __int64 a4, char a5)
{
  ULONG v8; // esi
  wchar_t *pszDest; // rdi
  __int64 v10; // r9
  NTSTATUS DeviceContainerRegKeyPath; // eax
  int inited; // ebx
  unsigned __int16 Length; // bx
  BOOLEAN v14; // al
  __int64 v15; // rsi
  HANDLE v16; // rdx
  const WCHAR *v17; // r8
  _QWORD *v18; // rcx
  int v19; // eax
  int v21; // [rsp+20h] [rbp-40h]
  size_t cchDest; // [rsp+30h] [rbp-30h]
  HANDLE Handle; // [rsp+40h] [rbp-20h] BYREF
  void *v24; // [rsp+48h] [rbp-18h] BYREF
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-10h] BYREF
  ULONG pulResult; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v27; // [rsp+A8h] [rbp+48h] BYREF

  LODWORD(v27) = 0;
  v24 = 0LL;
  Handle = 0LL;
  DestinationString = 0LL;
  if ( !a3 || (a3 & 0xFFFFFEAF) != 0 )
  {
    pszDest = 0LL;
    goto LABEL_29;
  }
  v8 = 260;
  for ( pulResult = 260; ; v8 = pulResult )
  {
    pszDest = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v8, 'RPNP');
    if ( !pszDest )
    {
      inited = -1073741801;
      goto LABEL_30;
    }
    LODWORD(cchDest) = v8 >> 1;
    DeviceContainerRegKeyPath = CmGetDeviceContainerRegKeyPath(v8 >> 1, a2, a3, v10, v21, pszDest, cchDest, &v27);
    inited = DeviceContainerRegKeyPath;
    if ( DeviceContainerRegKeyPath != STATUS_BUFFER_TOO_SMALL )
    {
      break;
    }
    ExFreePoolWithTag(pszDest, 0);
    pszDest = 0LL;
    inited = RtlULongLongToULong(2LL * (unsigned int)v27, &pulResult);
    if ( inited < 0 )
    {
      goto LABEL_30;
    }
  }
  if ( DeviceContainerRegKeyPath < 0 )
  {
    goto LABEL_30;
  }
  if ( (a3 & 0x100) == 0 )
  {
    inited = RtlInitUnicodeStringEx(&DestinationString, pszDest);
    if ( inited < 0 )
    {
      goto LABEL_30;
    }
    Length = DestinationString.Length;
    if ( DestinationString.Length < v8
      && DestinationString.Length > 0x32u
      && RtlPrefixUnicodeString(
           &`_CmDeleteDeviceContainerRegKeyWorker'::`2'::ObjectPathRootPrefix,
           &DestinationString,
           1u) )
    {
      DestinationString.Buffer = pszDest + 25;
      DestinationString.MaximumLength -= 50;
      DestinationString.Length = Length - 50;
      v14 = RtlPrefixUnicodeString(
              &`_CmDeleteDeviceContainerRegKeyWorker'::`2'::DeviceContainersKeyPrefix,
              &DestinationString,
              1u);
      v15 = (-(__int64)(v14 != 0) & 0x32) + 50;
      inited = PnpCtxGetCachedContextBaseKey(a1, v14 != 0 ? 10 : 4, &v24);
      if ( inited < 0 )
      {
        goto LABEL_30;
      }
      v16 = v24;
      v17 = (wchar_t *)((char *)pszDest + v15);
      goto LABEL_21;
    }
LABEL_29:
    inited = -1073741811;
    goto LABEL_30;
  }
  if ( a1 )
  {
    v18 = *(_QWORD **)(a1 + 224);
  }
  else
  {
    v18 = 0LL;
  }
  inited = SysCtxRegOpenCurrentUserKey(v18, 0, 0x2000000u, &Handle);
  if ( inited < 0 )
  {
    goto LABEL_30;
  }
  v16 = Handle;
  v17 = pszDest;
LABEL_21:
  if ( a5 )
  {
    v19 = PnpCtxRegDeleteTree(a1, v16, v17);
  }
  else
  {
    v19 = PnpCtxRegDeleteKey(a1, v16, v17);
  }
  if ( (int)(v19 + 0x80000000) >= 0 && v19 != -1073741444 )
  {
    inited = v19;
  }
LABEL_30:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( pszDest )
  {
    ExFreePoolWithTag(pszDest, 0);
  }
  return (unsigned int)inited;
}
