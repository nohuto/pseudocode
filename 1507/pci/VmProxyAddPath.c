/*
 * XREFs of VmProxyAddPath @ 0x1C004CB9C
 * Callers:
 *     VmProxyAddRemovePath @ 0x1C004CD58 (VmProxyAddRemovePath.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C00027D0 (WPP_RECORDER_SF_d.c)
 *     memmove @ 0x1C00080C0 (memmove.c)
 *     memset @ 0x1C0008400 (memset.c)
 *     VmProxyGetDeviceState @ 0x1C004D20C (VmProxyGetDeviceState.c)
 *     VmProxyIsSubString @ 0x1C004D424 (VmProxyIsSubString.c)
 */

__int64 __fastcall VmProxyAddPath(__int64 a1, _WORD *a2)
{
  __int64 v4; // rbx
  __int64 v5; // rax
  int DeviceState; // edi
  _WORD *PoolWithTag; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  int Default; // eax
  int v11; // edx
  unsigned int v12; // r15d
  char *v13; // rax
  char *v14; // r14
  size_t v15; // rbx
  int v17; // [rsp+70h] [rbp+8h] BYREF
  __int64 v18; // [rsp+80h] [rbp+18h] BYREF

  v18 = 0LL;
  if ( !a1 )
    return (unsigned int)-1073741811;
  if ( !a2 )
    return (unsigned int)-1073741811;
  v4 = -1LL;
  v5 = -1LL;
  do
    ++v5;
  while ( a2[v5] );
  if ( !v5 )
    return (unsigned int)-1073741811;
  DeviceState = VmProxyGetDeviceState(a2, &v17);
  if ( DeviceState >= 0 )
  {
    if ( v17 )
      return (unsigned int)-1073741436;
    do
      ++v4;
    while ( a2[v4] );
    if ( !*(_QWORD *)(a1 + 40) )
    {
      PoolWithTag = ExAllocatePoolWithTag(PagedPool, 2uLL, 0x42696350u);
      if ( !PoolWithTag )
        return (unsigned int)-1073741670;
      *PoolWithTag = 0;
      *(_QWORD *)(a1 + 40) = PoolWithTag;
      *(_DWORD *)(a1 + 32) = 2;
    }
    DeviceState = VmProxyIsSubString(*(_QWORD *)(a1 + 40), a2, &v18);
    if ( DeviceState < 0 )
    {
      Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control, v8, v9);
      LOBYTE(v11) = 2;
      WPP_RECORDER_SF_d(Default, v11, 1, 12, (__int64)&WPP_24f36bcf32ad465211e059f99d233f0c_Traceguids, DeviceState);
      return (unsigned int)DeviceState;
    }
    if ( v18 )
      return (unsigned int)DeviceState;
    v12 = *(_DWORD *)(a1 + 32) + 2 + 2 * v4;
    v13 = (char *)ExAllocatePoolWithTag(PagedPool, v12, 0x42696350u);
    v14 = v13;
    if ( v13 )
    {
      memset(v13, 0, v12);
      v15 = 2LL * (unsigned int)v4;
      memmove(v14, a2, v15);
      memmove(&v14[v15 + 2], *(const void **)(a1 + 40), *(unsigned int *)(a1 + 32));
      ExFreePoolWithTag(*(PVOID *)(a1 + 40), 0x42696350u);
      *(_QWORD *)(a1 + 40) = v14;
      *(_DWORD *)(a1 + 32) = v12;
      return (unsigned int)DeviceState;
    }
    return (unsigned int)-1073741670;
  }
  return (unsigned int)DeviceState;
}
