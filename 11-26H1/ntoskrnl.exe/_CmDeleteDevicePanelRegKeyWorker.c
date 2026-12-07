/*
 * XREFs of _CmDeleteDevicePanelRegKeyWorker
 * Callers:
 *     _CmDeleteDevicePanelRegKey
 * Callees:
 *     _CmGetDevicePanelRegKeyPath
 *     _PnpCtxGetCachedContextBaseKey
 *     _PnpCtxRegDeleteKey
 *     _PnpCtxRegDeleteTree
 *     _PnpCtxRegOpenCurrentUserKey
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlInitUnicodeStringEx
 *     RtlPrefixUnicodeString
 *     RtlULongLongToULong
 *     wcsrchr
 *     ZwClose
 */

__int64 __fastcall CmDeleteDevicePanelRegKeyWorker(_QWORD *a1, const wchar_t *a2, int a3, __int64 a4, char a5)
{
  ULONG v8; // esi
  wchar_t *pszDest; // rdi
  __int64 v10; // r9
  NTSTATUS DevicePanelRegKeyPath; // eax
  __int64 v12; // rdx
  __int64 v13; // r8
  int inited; // ebx
  unsigned __int16 Length; // bx
  BOOLEAN v16; // al
  __int64 v17; // rsi
  HANDLE v18; // r14
  const WCHAR *v19; // rsi
  int v20; // eax
  wchar_t *v21; // rcx
  wchar_t *v22; // rcx
  ULONG v24; // [rsp+20h] [rbp-40h]
  size_t cchDest; // [rsp+30h] [rbp-30h]
  HANDLE Handle; // [rsp+40h] [rbp-20h] BYREF
  void *v27; // [rsp+48h] [rbp-18h] BYREF
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-10h] BYREF
  ULONG pulResult; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v30; // [rsp+A8h] [rbp+48h] BYREF

  LODWORD(v30) = 0;
  v27 = 0LL;
  Handle = 0LL;
  DestinationString = 0LL;
  if ( !a3 || (a3 & 0xFFFFFE9F) != 0 )
  {
    pszDest = 0LL;
    goto LABEL_34;
  }
  v8 = 317;
  for ( pulResult = 317; ; v8 = pulResult )
  {
    pszDest = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v8, 'RPNP');
    if ( !pszDest )
    {
      inited = -1073741801;
      goto LABEL_35;
    }
    LODWORD(cchDest) = v8 >> 1;
    DevicePanelRegKeyPath = CmGetDevicePanelRegKeyPath(v8 >> 1, a2, a3, v10, v24, pszDest, cchDest, &v30);
    inited = DevicePanelRegKeyPath;
    if ( DevicePanelRegKeyPath != STATUS_BUFFER_TOO_SMALL )
    {
      break;
    }
    ExFreePoolWithTag(pszDest, 0);
    pszDest = 0LL;
    inited = RtlULongLongToULong(2LL * (unsigned int)v30, &pulResult);
    if ( inited < 0 )
    {
      goto LABEL_35;
    }
  }
  if ( DevicePanelRegKeyPath < 0 )
  {
    goto LABEL_35;
  }
  if ( (a3 & 0x100) != 0 )
  {
    inited = PnpCtxRegOpenCurrentUserKey(a1, v12, v13, &Handle);
    if ( inited < 0 )
    {
      goto LABEL_35;
    }
    v18 = Handle;
    v19 = pszDest;
LABEL_18:
    if ( a5 )
    {
      v20 = PnpCtxRegDeleteTree((__int64)a1, v18, v19);
    }
    else
    {
      v20 = PnpCtxRegDeleteKey((__int64)a1, v18, v19);
    }
    if ( v20 == -1073741444 )
    {
      goto LABEL_35;
    }
    if ( v20 >= 0 )
    {
      v21 = wcsrchr(v19, 0x5Cu);
      if ( !v21 )
      {
        goto LABEL_25;
      }
      *v21 = 0;
      v20 = PnpCtxRegDeleteKey((__int64)a1, v18, v19);
      if ( v20 == -1073741535 )
      {
        goto LABEL_35;
      }
      if ( v20 < 0 )
      {
        goto LABEL_23;
      }
      v22 = wcsrchr(v19, 0x5Cu);
      if ( !v22 )
      {
LABEL_25:
        inited = -1073741595;
        goto LABEL_35;
      }
      *v22 = 0;
      v20 = PnpCtxRegDeleteKey((__int64)a1, v18, v19);
      if ( (int)(v20 + 0x80000000) < 0 || v20 == -1073741535 )
      {
        goto LABEL_35;
      }
    }
LABEL_23:
    inited = v20;
    goto LABEL_35;
  }
  inited = RtlInitUnicodeStringEx(&DestinationString, pszDest);
  if ( inited < 0 )
  {
    goto LABEL_35;
  }
  Length = DestinationString.Length;
  if ( DestinationString.Length < v8
    && DestinationString.Length > 0x32u
    && RtlPrefixUnicodeString(&`_CmDeleteDevicePanelRegKeyWorker'::`2'::ObjectPathRootPrefix, &DestinationString, 1u) )
  {
    DestinationString.Buffer = pszDest + 25;
    DestinationString.MaximumLength -= 50;
    DestinationString.Length = Length - 50;
    v16 = RtlPrefixUnicodeString(
            &`_CmDeleteDevicePanelRegKeyWorker'::`2'::DevicePanelsKeyPrefix,
            &DestinationString,
            1u);
    v17 = v16 != 0 ? 92LL : 50LL;
    inited = PnpCtxGetCachedContextBaseKey((__int64)a1, v16 != 0 ? 11 : 4, &v27);
    if ( inited < 0 )
    {
      goto LABEL_35;
    }
    v18 = v27;
    v19 = (wchar_t *)((char *)pszDest + v17);
    goto LABEL_18;
  }
LABEL_34:
  inited = -1073741811;
LABEL_35:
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
