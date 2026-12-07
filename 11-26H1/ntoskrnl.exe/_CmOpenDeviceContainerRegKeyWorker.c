/*
 * XREFs of _CmOpenDeviceContainerRegKeyWorker
 * Callers:
 *     _CmOpenDeviceContainerRegKey
 * Callees:
 *     _CmValidateDeviceContainerName
 *     _PnpCtxGetCachedContextBaseKey
 *     _PnpCtxRegCreateTree
 *     _PnpCtxRegOpenKey
 *     _SysCtxRegOpenCurrentUserKey
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlInitUnicodeStringEx
 *     RtlPrefixUnicodeString
 *     RtlStringCchPrintfExW
 *     ZwClose
 */

__int64 __fastcall CmOpenDeviceContainerRegKeyWorker(
        __int64 a1,
        const WCHAR *a2,
        int a3,
        __int64 a4,
        ACCESS_MASK a5,
        char a6,
        HANDLE *a7,
        ULONG *a8)
{
  __int16 v8; // r12
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // r14
  __int64 v13; // rcx
  wchar_t *Pool2; // rdi
  int inited; // ebx
  __int64 v17; // rsi
  unsigned __int16 Length; // bx
  BOOLEAN v19; // al
  __int64 v20; // rsi
  HANDLE v21; // rdx
  const wchar_t *v22; // r8
  int Tree; // eax
  _QWORD *v24; // rcx
  HANDLE Handle; // [rsp+40h] [rbp-28h] BYREF
  void *v26; // [rsp+48h] [rbp-20h] BYREF
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-18h] BYREF

  v26 = 0LL;
  v8 = a3;
  Handle = 0LL;
  DestinationString = 0LL;
  if ( !a3 || (a3 & 0xFFFFFEAF) != 0 )
  {
    Pool2 = 0LL;
    goto LABEL_31;
  }
  LODWORD(v11) = 0;
  LODWORD(v12) = 260;
  while ( 1 )
  {
    Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)v12, 'RPNP');
    if ( !Pool2 )
    {
      inited = -1073741801;
      goto LABEL_6;
    }
    inited = CmValidateDeviceContainerName(v13, a2);
    if ( inited < 0 )
    {
      break;
    }
    v17 = -1LL;
    do
    {
      ++v17;
    }
    while ( a2[v17] );
    v11 = v17 + 51;
    if ( v11 > 0xFFFFFFFF )
    {
LABEL_15:
      inited = -1073741675;
      goto LABEL_6;
    }
    if ( (unsigned int)v11 <= (unsigned int)v12 >> 1 )
    {
      inited = RtlStringCchPrintfExW(
                 Pool2,
                 (unsigned int)v12 >> 1,
                 0LL,
                 0LL,
                 0x800u,
                 L"System\\CurrentControlSet\\Control\\DeviceContainers\\%s",
                 a2);
      break;
    }
LABEL_36:
    ExFreePoolWithTag(Pool2, 0);
    Pool2 = 0LL;
    v12 = 2LL * (unsigned int)v11;
    if ( v12 > 0xFFFFFFFF )
    {
      goto LABEL_15;
    }
  }
  if ( inited == -1073741789 )
  {
    goto LABEL_36;
  }
  if ( inited < 0 )
  {
    goto LABEL_6;
  }
  if ( (v8 & 0x100) == 0 )
  {
    inited = RtlInitUnicodeStringEx(&DestinationString, Pool2);
    if ( inited < 0 )
    {
      goto LABEL_6;
    }
    Length = DestinationString.Length;
    if ( DestinationString.Length < (unsigned int)v12
      && DestinationString.Length > 0x32u
      && RtlPrefixUnicodeString(
           &`_CmOpenDeviceContainerRegKeyWorker'::`2'::ObjectPathRootPrefix,
           &DestinationString,
           1u) )
    {
      DestinationString.Buffer = Pool2 + 25;
      DestinationString.MaximumLength -= 50;
      DestinationString.Length = Length - 50;
      v19 = RtlPrefixUnicodeString(
              &`_CmOpenDeviceContainerRegKeyWorker'::`2'::DeviceContainersKeyPrefix,
              &DestinationString,
              1u);
      v20 = (-(__int64)(v19 != 0) & 0x32) + 50;
      inited = PnpCtxGetCachedContextBaseKey(a1, v19 != 0 ? 10 : 4, &v26);
      if ( inited >= 0 )
      {
        v21 = v26;
        v22 = (wchar_t *)((char *)Pool2 + v20);
        goto LABEL_27;
      }
      goto LABEL_6;
    }
LABEL_31:
    inited = -1073741811;
    goto LABEL_6;
  }
  v24 = 0LL;
  if ( a1 )
  {
    v24 = *(_QWORD **)(a1 + 224);
  }
  inited = SysCtxRegOpenCurrentUserKey(v24, 0, 0x2000000u, &Handle);
  if ( inited >= 0 )
  {
    v21 = Handle;
    v22 = Pool2;
LABEL_27:
    if ( a6 )
    {
      Tree = PnpCtxRegCreateTree(a1, v21, v22, 0, a5, 0LL, a7, a8);
    }
    else
    {
      Tree = PnpCtxRegOpenKey(a1, (__int64)v21, v22, 0, a5, a7);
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
  }
LABEL_6:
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
