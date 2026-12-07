/*
 * XREFs of _CmOpenDevicePanelRegKeyWorker
 * Callers:
 *     _CmOpenDevicePanelRegKey
 * Callees:
 *     _CmGetDevicePanelRegKeyPath
 *     _PnpCtxGetCachedContextBaseKey
 *     _PnpCtxRegCreateTree
 *     _PnpCtxRegOpenCurrentUserKey
 *     _PnpCtxRegOpenKey
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlInitUnicodeStringEx
 *     RtlPrefixUnicodeString
 *     RtlULongLongToULong
 *     ZwClose
 */

__int64 __fastcall CmOpenDevicePanelRegKeyWorker(
        _QWORD *a1,
        const wchar_t *a2,
        int a3,
        __int64 a4,
        ACCESS_MASK a5,
        char a6,
        HANDLE *a7,
        ULONG *a8)
{
  ULONG v11; // esi
  wchar_t *pszDest; // rdi
  __int64 v13; // r9
  int inited; // ebx
  unsigned __int16 Length; // bx
  BOOLEAN v17; // al
  __int64 v18; // rsi
  HANDLE v19; // rdx
  const wchar_t *v20; // r8
  NTSTATUS DevicePanelRegKeyPath; // eax
  __int64 v22; // rdx
  __int64 v23; // r8
  int Tree; // eax
  ULONG v25; // [rsp+20h] [rbp-40h]
  size_t cchDest; // [rsp+30h] [rbp-30h]
  HANDLE Handle; // [rsp+40h] [rbp-20h] BYREF
  void *v28; // [rsp+48h] [rbp-18h] BYREF
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-10h] BYREF
  ULONG pulResult; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v31; // [rsp+A8h] [rbp+48h] BYREF

  LODWORD(v31) = 0;
  v28 = 0LL;
  Handle = 0LL;
  DestinationString = 0LL;
  if ( !a3 || (a3 & 0xFFFFFE9F) != 0 )
  {
    pszDest = 0LL;
    goto LABEL_22;
  }
  v11 = 317;
  for ( pulResult = 317; ; v11 = pulResult )
  {
    pszDest = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v11, 'RPNP');
    if ( !pszDest )
    {
      inited = -1073741801;
      goto LABEL_6;
    }
    LODWORD(cchDest) = v11 >> 1;
    DevicePanelRegKeyPath = CmGetDevicePanelRegKeyPath(v11 >> 1, a2, a3, v13, v25, pszDest, cchDest, &v31);
    inited = DevicePanelRegKeyPath;
    if ( DevicePanelRegKeyPath != STATUS_BUFFER_TOO_SMALL )
    {
      break;
    }
    ExFreePoolWithTag(pszDest, 0);
    pszDest = 0LL;
    inited = RtlULongLongToULong(2LL * (unsigned int)v31, &pulResult);
    if ( inited < 0 )
    {
      goto LABEL_6;
    }
  }
  if ( DevicePanelRegKeyPath < 0 )
  {
    goto LABEL_6;
  }
  if ( (a3 & 0x100) != 0 )
  {
    inited = PnpCtxRegOpenCurrentUserKey(a1, v22, v23, &Handle);
    if ( inited < 0 )
    {
      goto LABEL_6;
    }
    v19 = Handle;
    v20 = pszDest;
    goto LABEL_26;
  }
  inited = RtlInitUnicodeStringEx(&DestinationString, pszDest);
  if ( inited < 0 )
  {
    goto LABEL_6;
  }
  Length = DestinationString.Length;
  if ( DestinationString.Length >= v11
    || DestinationString.Length <= 0x32u
    || !RtlPrefixUnicodeString(&`_CmOpenDevicePanelRegKeyWorker'::`2'::ObjectPathRootPrefix, &DestinationString, 1u) )
  {
LABEL_22:
    inited = -1073741811;
    goto LABEL_6;
  }
  DestinationString.Buffer = pszDest + 25;
  DestinationString.MaximumLength -= 50;
  DestinationString.Length = Length - 50;
  v17 = RtlPrefixUnicodeString(&`_CmOpenDevicePanelRegKeyWorker'::`2'::DevicePanelsKeyPrefix, &DestinationString, 1u);
  v18 = v17 != 0 ? 92LL : 50LL;
  inited = PnpCtxGetCachedContextBaseKey((__int64)a1, v17 != 0 ? 11 : 4, &v28);
  if ( inited < 0 )
  {
    goto LABEL_6;
  }
  v19 = v28;
  v20 = (wchar_t *)((char *)pszDest + v18);
LABEL_26:
  if ( a6 )
  {
    Tree = PnpCtxRegCreateTree((__int64)a1, v19, v20, 0, a5, 0LL, a7, a8);
  }
  else
  {
    Tree = PnpCtxRegOpenKey((__int64)a1, (__int64)v19, v20, 0, a5, a7);
    if ( Tree >= 0 )
    {
      *a8 = 2;
      goto LABEL_6;
    }
  }
  if ( Tree == -1073741444 )
  {
    inited = -1073741595;
  }
  else if ( Tree < 0 )
  {
    inited = Tree;
  }
LABEL_6:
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
