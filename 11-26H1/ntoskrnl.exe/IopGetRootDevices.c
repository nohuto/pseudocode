/*
 * XREFs of IopGetRootDevices
 * Callers:
 *     IopPnPDispatch
 * Callees:
 *     _CmGetMatchingFilteredDeviceList
 *     _CmOpenDeviceRegKey
 *     ExAcquireResourceExclusiveLite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     IopInitializeDeviceInstanceKey
 *     KeLeaveCriticalRegion
 *     memmove
 *     ObfDereferenceObject
 *     RtlInitUnicodeStringEx
 *     ZwClose
 */

__int64 __fastcall IopGetRootDevices(_QWORD *a1)
{
  struct _KTHREAD *CurrentThread; // rax
  _WORD *Pool2; // rdi
  int inited; // ebx
  unsigned int i; // esi
  int MatchingFilteredDeviceList; // eax
  const wchar_t *j; // rsi
  __int64 v8; // rsi
  _DWORD *v10; // rax
  _DWORD *v11; // r14
  PVOID v12; // rdx
  __int64 v13; // rax
  unsigned int k; // r14d
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-30h] BYREF
  int v16; // [rsp+60h] [rbp-20h] BYREF
  __int64 v17; // [rsp+64h] [rbp-1Ch]
  int v18; // [rsp+6Ch] [rbp-14h]
  PVOID P; // [rsp+70h] [rbp-10h]
  unsigned int v20; // [rsp+C0h] [rbp+40h] BYREF
  HANDLE Handle; // [rsp+C8h] [rbp+48h] BYREF

  *a1 = 0LL;
  v16 = 0;
  v18 = 0;
  Handle = 0LL;
  v20 = 0;
  DestinationString = 0LL;
  P = ExAllocatePool2(POOL_FLAG_PAGED, 0x400uLL, 'ddpP');
  if ( !P )
  {
    return 3221225626LL;
  }
  CurrentThread = KeGetCurrentThread();
  Pool2 = 0LL;
  v17 = 128LL;
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceExclusiveLite(&PnpRegistryDeviceResource, 1u);
  v20 = 2048;
  inited = -1073741789;
  for ( i = 0; ; ++i )
  {
    if ( i >= 5 )
    {
      goto LABEL_14;
    }
    if ( Pool2 )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 2LL * v20, 'ddpP');
    if ( !Pool2 )
    {
      inited = -1073741670;
      goto LABEL_14;
    }
    MatchingFilteredDeviceList = CmGetMatchingFilteredDeviceList(
                                   *(__int64 *)&PiPnpRtlCtx,
                                   L"Root",
                                   1,
                                   0LL,
                                   0LL,
                                   Pool2,
                                   v20,
                                   &v20);
    inited = MatchingFilteredDeviceList;
    if ( MatchingFilteredDeviceList != -1073741789 )
    {
      break;
    }
  }
  if ( MatchingFilteredDeviceList < 0 )
  {
    goto LABEL_14;
  }
  for ( j = Pool2; *j; j += v13 + 1 )
  {
    inited = CmOpenDeviceRegKey(*(_QWORD **)&PiPnpRtlCtx, j, 16, 0, 983103, 0, (__int64)&Handle, 0LL);
    if ( inited < 0 )
    {
      goto LABEL_12;
    }
    inited = RtlInitUnicodeStringEx(&DestinationString, j);
    if ( inited >= 0 && !(unsigned int)IopInitializeDeviceInstanceKey(Handle, &DestinationString, (__int64)&v16) )
    {
      ZwClose(Handle);
      break;
    }
    ZwClose(Handle);
    if ( inited < 0 )
    {
      goto LABEL_12;
    }
    v13 = -1LL;
    do
    {
      ++v13;
    }
    while ( j[v13] );
  }
  inited = v16;
  if ( v16 < 0 )
  {
LABEL_12:
    LODWORD(v8) = HIDWORD(v17);
    if ( HIDWORD(v17) )
    {
      if ( inited >= 0 )
      {
        goto LABEL_14;
      }
      goto LABEL_32;
    }
LABEL_31:
    inited = -1073741823;
    goto LABEL_32;
  }
  v8 = HIDWORD(v17);
  if ( !HIDWORD(v17) )
  {
    goto LABEL_31;
  }
  v10 = ExAllocatePool2(POOL_FLAG_PAGED, 8LL * HIDWORD(v17) + 16, 'ddpP');
  v11 = v10;
  if ( v10 )
  {
    v12 = P;
    *v10 = v8;
    memmove(v10 + 2, v12, 8 * v8);
    *a1 = v11;
    goto LABEL_14;
  }
  inited = -1073741670;
LABEL_32:
  for ( k = 0; k < (unsigned int)v8; ++k )
  {
    ObfDereferenceObject(*((PVOID *)P + k));
  }
LABEL_14:
  ExReleaseResourceLite(&PnpRegistryDeviceResource);
  KeLeaveCriticalRegion();
  ExFreePoolWithTag(P, 0);
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  return (unsigned int)inited;
}
