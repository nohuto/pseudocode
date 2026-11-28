/*
 * XREFs of VmProxyAddPath @ 0x14008C5D0
 * Callers:
 *     VmProxyAddRemovePath @ 0x14006DE68 (VmProxyAddRemovePath.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x14001BBC0 (WPP_RECORDER_SF_d_ea_14001BBC0.c)
 *     memmove @ 0x14003E280 (memmove.c)
 *     VmProxyGetDeviceState @ 0x14008C99C (VmProxyGetDeviceState.c)
 *     VmProxyGetPrefix @ 0x14008CB70 (VmProxyGetPrefix.c)
 *     VmProxyIsSubString @ 0x14009206C (VmProxyIsSubString.c)
 */

__int64 __fastcall VmProxyAddPath(__int64 a1, _WORD *a2, __int64 a3)
{
  __int64 v6; // rbp
  __int64 v7; // rax
  int DeviceState; // edi
  __int64 v9; // r8
  __int64 Prefix; // rax
  const void **v11; // r14
  unsigned int *v12; // r15
  const void *Pool2; // rax
  __int64 v14; // rdx
  int Default; // eax
  int v16; // edx
  unsigned int v17; // r13d
  char *v18; // r12
  int v20; // [rsp+70h] [rbp+8h] BYREF
  __int64 v21; // [rsp+88h] [rbp+20h] BYREF

  v20 = 0;
  v21 = 0LL;
  if ( !a1 )
    return (unsigned int)-1073741811;
  if ( !a2 )
    return (unsigned int)-1073741811;
  v6 = -1LL;
  v7 = -1LL;
  do
    ++v7;
  while ( a2[v7] );
  if ( !v7 )
    return (unsigned int)-1073741811;
  DeviceState = VmProxyGetDeviceState(a2, &v20);
  if ( DeviceState >= 0 )
  {
    if ( v20 )
      return (unsigned int)-1073741436;
    if ( a3 )
    {
      LOBYTE(v9) = 1;
      Prefix = VmProxyGetPrefix(a1, a3, v9);
      if ( !Prefix )
        return (unsigned int)-1073741670;
      v11 = (const void **)(Prefix + 16);
      v12 = (unsigned int *)(Prefix + 24);
    }
    else
    {
      v11 = (const void **)(a1 + 56);
      v12 = (unsigned int *)(a1 + 48);
    }
    do
      ++v6;
    while ( a2[v6] );
    Pool2 = *v11;
    if ( !*v11 )
    {
      Pool2 = (const void *)ExAllocatePool2(256LL, 2LL, 1114202960LL);
      if ( !Pool2 )
        return (unsigned int)-1073741670;
      *v11 = Pool2;
      *v12 = 2;
    }
    DeviceState = VmProxyIsSubString(Pool2, a2, &v21);
    if ( DeviceState >= 0 )
    {
      if ( v21 )
        return (unsigned int)DeviceState;
      v17 = *v12 + 2 + 2 * v6;
      v18 = (char *)ExAllocatePool2(256LL, v17, 1114202960LL);
      if ( v18 )
      {
        memmove(v18, a2, 2LL * (unsigned int)v6);
        memmove(&v18[2 * (unsigned int)v6 + 2], *v11, *v12);
        ExFreePoolWithTag((PVOID)*v11, 0x42696350u);
        *v11 = v18;
        *v12 = v17;
        return (unsigned int)DeviceState;
      }
      return (unsigned int)-1073741670;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
    {
      Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control, v14);
      LOBYTE(v16) = 2;
      WPP_RECORDER_SF_d(Default, v16, 1, 12, (__int64)&WPP_81407d5652b436d04a71d5180442fb92_Traceguids, DeviceState);
    }
  }
  return (unsigned int)DeviceState;
}
