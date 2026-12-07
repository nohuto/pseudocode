/*
 * XREFs of _CmGetMatchingDeviceList
 * Callers:
 *     _CmDeleteDeviceWorker
 *     _PnpDispatchDevice
 *     PipMigratePnpState
 * Callees:
 *     __security_check_cookie
 *     _CmGetMatchingDeviceListForSubkey
 *     _guard_dispatch_icall_no_overrides
 *     memset_0
 */

__int64 __fastcall CmGetMatchingDeviceList(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _WORD *a4,
        unsigned int a5,
        _DWORD *a6,
        int a7)
{
  __int64 v11; // r15
  int v12; // eax
  unsigned int MatchingDeviceListForSubkey; // ebx
  int v15; // eax
  unsigned int v16; // ecx
  __int64 v17; // [rsp+20h] [rbp-81h]
  _DWORD v18[4]; // [rsp+40h] [rbp-61h] BYREF
  __int64 v19; // [rsp+50h] [rbp-51h]
  __int64 v20; // [rsp+58h] [rbp-49h]
  _WORD *v21; // [rsp+60h] [rbp-41h]
  unsigned int v22; // [rsp+68h] [rbp-39h]
  _DWORD *v23; // [rsp+70h] [rbp-31h]
  int v24; // [rsp+78h] [rbp-29h]

  memset_0(v18, 0, 0x58uLL);
  v11 = *(_QWORD *)(a1 + 504);
  v20 = a3;
  v22 = a5;
  v19 = a2;
  v21 = a4;
  v23 = a6;
  v24 = a7;
  if ( v11 )
  {
    v12 = guard_dispatch_icall_no_overrides(a1, 0LL, 1LL, 4LL, 1, v18);
    if ( v12 == -1073741822 )
    {
      v11 = 0LL;
    }
    else
    {
      if ( v12 == -1073741536 )
      {
        return v18[0];
      }
      if ( v12 )
      {
        return (unsigned int)-1073741595;
      }
    }
  }
  if ( (_WORD)v24 )
  {
    MatchingDeviceListForSubkey = -1073741811;
  }
  else
  {
    MatchingDeviceListForSubkey = CmGetMatchingDeviceListForSubkey(a1, 0LL, 0, v19, v20, v21, v22, v23);
  }
  if ( v11 )
  {
    v18[0] = MatchingDeviceListForSubkey;
    LODWORD(v17) = 2;
    v15 = guard_dispatch_icall_no_overrides(a1, 0LL, 1LL, 4LL, v17, v18);
    if ( v15 != -1073741822 )
    {
      if ( v15 == -1073741536 )
      {
        return v18[0];
      }
      v16 = MatchingDeviceListForSubkey;
      if ( v15 )
      {
        return (unsigned int)-1073741595;
      }
      return v16;
    }
  }
  return MatchingDeviceListForSubkey;
}
