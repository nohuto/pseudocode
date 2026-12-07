/*
 * XREFs of _CmDeleteDeviceInterfaceRegKeyWorker
 * Callers:
 *     _CmDeleteDeviceInterfaceRegKey
 * Callees:
 *     _CmGetDeviceInterfaceRegKeyPath
 *     _CmOpenDeviceInterfaceRegKey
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

__int64 __fastcall CmDeleteDeviceInterfaceRegKeyWorker(_QWORD *a1, const WCHAR *a2, int a3, unsigned int a4, char a5)
{
  unsigned int v9; // esi
  wchar_t *Pool2; // rdi
  int DeviceInterfaceRegKeyPath; // eax
  __int64 v12; // rdx
  __int64 v13; // r8
  int inited; // ebx
  unsigned __int16 Length; // bx
  const WCHAR *v16; // rsi
  int v17; // ebx
  __int64 v18; // r9
  HANDLE v19; // r15
  int v20; // eax
  __int64 v22; // [rsp+20h] [rbp-58h]
  ULONG pulResult; // [rsp+40h] [rbp-38h] BYREF
  HANDLE v24; // [rsp+48h] [rbp-30h] BYREF
  void *v25; // [rsp+50h] [rbp-28h] BYREF
  HANDLE Handle; // [rsp+58h] [rbp-20h] BYREF
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp-18h] BYREF
  unsigned int v28; // [rsp+D0h] [rbp+58h] BYREF

  v28 = 0;
  v25 = 0LL;
  v24 = 0LL;
  Handle = 0LL;
  DestinationString = 0LL;
  if ( !a3 || (a3 & 0xFFFFFCCC) != 0 )
  {
    Pool2 = 0LL;
    goto LABEL_34;
  }
  v9 = 480;
  if ( (a3 & 0x200) != 0 )
  {
    v9 = 600;
  }
  for ( pulResult = v9; ; v9 = pulResult )
  {
    Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v9, 'RPNP');
    if ( !Pool2 )
    {
      inited = -1073741801;
      goto LABEL_35;
    }
    DeviceInterfaceRegKeyPath = CmGetDeviceInterfaceRegKeyPath(v9 >> 1, a2, a3, a4, v22, Pool2, v9 >> 1, &v28);
    inited = DeviceInterfaceRegKeyPath;
    if ( DeviceInterfaceRegKeyPath != -1073741789 )
    {
      break;
    }
    ExFreePoolWithTag(Pool2, 0);
    Pool2 = 0LL;
    inited = RtlULongLongToULong(2LL * v28, &pulResult);
    if ( inited < 0 )
    {
      goto LABEL_35;
    }
  }
  if ( DeviceInterfaceRegKeyPath < 0 )
  {
    goto LABEL_35;
  }
  if ( (a3 & 0x100) != 0 )
  {
    inited = PnpCtxRegOpenCurrentUserKey(a1, v12, v13, &v24);
    if ( inited < 0 )
    {
      goto LABEL_35;
    }
    v19 = v24;
    v16 = Pool2;
    goto LABEL_24;
  }
  inited = RtlInitUnicodeStringEx(&DestinationString, Pool2);
  if ( inited < 0 )
  {
    goto LABEL_35;
  }
  Length = DestinationString.Length;
  if ( DestinationString.Length >= v9
    || DestinationString.Length <= 0x32u
    || !RtlPrefixUnicodeString(
          &`_CmDeleteDeviceInterfaceRegKeyWorker'::`2'::ObjectPathRootPrefix,
          &DestinationString,
          1u) )
  {
LABEL_34:
    inited = -1073741811;
    goto LABEL_35;
  }
  v16 = Pool2 + 25;
  DestinationString.MaximumLength -= 50;
  DestinationString.Buffer = Pool2 + 25;
  DestinationString.Length = Length - 50;
  if ( RtlPrefixUnicodeString(
         &`_CmDeleteDeviceInterfaceRegKeyWorker'::`2'::DeviceClassesKeyPrefix,
         &DestinationString,
         1u) )
  {
    v17 = 9;
    v16 = Pool2 + 47;
  }
  else
  {
    v17 = 4;
    if ( RtlPrefixUnicodeString(
           &`_CmDeleteDeviceInterfaceRegKeyWorker'::`2'::HardwareProfilesKeyPrefix,
           &DestinationString,
           1u) )
    {
      v17 = 14;
      v16 = Pool2 + 43;
    }
  }
  inited = PnpCtxGetCachedContextBaseKey((__int64)a1, v17, &v25);
  if ( inited >= 0 )
  {
    v19 = v25;
LABEL_24:
    if ( a3 == 49 || (inited = CmOpenDeviceInterfaceRegKey(a1, a2, 48, v18, 1u, 0, &Handle, 0LL), inited >= 0) )
    {
      v20 = a5 ? PnpCtxRegDeleteTree((__int64)a1, v19, v16) : PnpCtxRegDeleteKey((__int64)a1, v19, v16);
      if ( (int)(v20 + 0x80000000) >= 0 && v20 != -1073741444 )
      {
        inited = v20;
      }
    }
  }
LABEL_35:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v24 )
  {
    ZwClose(v24);
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  return (unsigned int)inited;
}
