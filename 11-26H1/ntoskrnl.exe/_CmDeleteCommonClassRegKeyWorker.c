/*
 * XREFs of _CmDeleteCommonClassRegKeyWorker
 * Callers:
 *     _CmDeleteCommonClassRegKey
 * Callees:
 *     _CmGetCommonClassRegKeyPath
 *     _PnpCtxGetCachedContextBaseKey
 *     _PnpCtxRegDeleteKey
 *     _PnpCtxRegDeleteTree
 *     _PnpCtxRegOpenCurrentUserKey
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlInitUnicodeStringEx
 *     RtlPrefixUnicodeString
 *     RtlULongLongToULong
 *     ZwClose
 */

__int64 __fastcall CmDeleteCommonClassRegKeyWorker(__int64 a1, const WCHAR *a2, __int16 a3, int a4, char a5)
{
  unsigned int v5; // edi
  wchar_t *Pool2; // rsi
  int CommonClassRegKeyPath; // eax
  __int64 v12; // rdx
  __int64 v13; // r8
  int inited; // ebx
  int v15; // r15d
  unsigned __int16 Length; // bx
  const WCHAR *v17; // r14
  HANDLE v18; // rdx
  char v19; // r13
  int v20; // eax
  int v21; // edi
  int v22; // eax
  ULONG v24; // [rsp+20h] [rbp-58h]
  size_t v25; // [rsp+30h] [rbp-48h]
  ULONG pulResult; // [rsp+40h] [rbp-38h] BYREF
  HANDLE v27; // [rsp+48h] [rbp-30h] BYREF
  HANDLE Handle; // [rsp+50h] [rbp-28h] BYREF
  UNICODE_STRING DestinationString; // [rsp+58h] [rbp-20h] BYREF
  ULONG v30; // [rsp+D0h] [rbp+58h] BYREF

  v5 = 200;
  v30 = 0;
  v27 = 0LL;
  Handle = 0LL;
  if ( (a3 & 0x200) != 0 )
  {
    v5 = 320;
  }
  pulResult = v5;
  DestinationString = 0LL;
  while ( 1 )
  {
    Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v5, 'RPNP');
    if ( !Pool2 )
    {
      inited = -1073741801;
      goto LABEL_44;
    }
    LODWORD(v25) = v5 >> 1;
    CommonClassRegKeyPath = CmGetCommonClassRegKeyPath(v5 >> 1, a2, a3, a4, v24, Pool2, v25, &v30);
    inited = CommonClassRegKeyPath;
    if ( CommonClassRegKeyPath != -1073741789 )
    {
      break;
    }
    ExFreePoolWithTag(Pool2, 0);
    Pool2 = 0LL;
    inited = RtlULongLongToULong(2LL * v30, &pulResult);
    if ( inited < 0 )
    {
      goto LABEL_44;
    }
    v5 = pulResult;
  }
  if ( CommonClassRegKeyPath < 0 )
  {
    goto LABEL_44;
  }
  v15 = 4;
  if ( (a3 & 0x100) != 0 )
  {
    inited = PnpCtxRegOpenCurrentUserKey((_QWORD *)a1, v12, v13, &Handle);
    if ( inited < 0 )
    {
      goto LABEL_44;
    }
    v18 = Handle;
    v17 = Pool2;
    v27 = Handle;
  }
  else
  {
    inited = RtlInitUnicodeStringEx(&DestinationString, Pool2);
    if ( inited < 0 )
    {
      goto LABEL_44;
    }
    Length = DestinationString.Length;
    if ( DestinationString.Length >= v5
      || DestinationString.Length <= 0x32u
      || !RtlPrefixUnicodeString(&`_CmDeleteCommonClassRegKeyWorker'::`2'::ObjectPathRootPrefix, &DestinationString, 1u) )
    {
      inited = -1073741811;
      goto LABEL_44;
    }
    v17 = Pool2 + 25;
    DestinationString.MaximumLength -= 50;
    DestinationString.Buffer = Pool2 + 25;
    DestinationString.Length = Length - 50;
    if ( RtlPrefixUnicodeString(&`_CmDeleteCommonClassRegKeyWorker'::`2'::ClassKeyPrefix, &DestinationString, 1u) )
    {
      v15 = 7;
      v17 = Pool2 + 39;
    }
    else if ( RtlPrefixUnicodeString(
                &`_CmDeleteCommonClassRegKeyWorker'::`2'::DeviceClassesKeyPrefix,
                &DestinationString,
                1u) )
    {
      v15 = 8;
      v17 = Pool2 + 47;
    }
    else if ( RtlPrefixUnicodeString(
                &`_CmDeleteCommonClassRegKeyWorker'::`2'::HardwareProfilesKeyPrefix,
                &DestinationString,
                1u) )
    {
      v15 = 14;
      v17 = Pool2 + 43;
    }
    inited = PnpCtxGetCachedContextBaseKey(a1, v15, &v27);
    if ( inited < 0 )
    {
      goto LABEL_44;
    }
    v18 = v27;
  }
  v19 = a5;
  if ( a5 )
  {
    v20 = PnpCtxRegDeleteTree(a1, v18, v17);
  }
  else
  {
    v20 = PnpCtxRegDeleteKey(a1, v18, v17);
  }
  v21 = v20;
  if ( v20 && v20 != -1073741444 && v20 != -1073741772 )
  {
    goto LABEL_41;
  }
  if ( v15 == 8 && *(_BYTE *)(a1 + 4) )
  {
    inited = PnpCtxGetCachedContextBaseKey(a1, 9, &v27);
    if ( inited < 0 )
    {
      goto LABEL_44;
    }
    if ( v19 )
    {
      v22 = PnpCtxRegDeleteTree(a1, v27, v17);
    }
    else
    {
      v22 = PnpCtxRegDeleteKey(a1, v27, v17);
    }
    if ( v21 == -1073741772 || v22 != -1073741772 )
    {
      v21 = v22;
    }
  }
  if ( v21 != -1073741444 )
  {
LABEL_41:
    if ( v21 < 0 )
    {
      inited = v21;
    }
  }
LABEL_44:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  return (unsigned int)inited;
}
