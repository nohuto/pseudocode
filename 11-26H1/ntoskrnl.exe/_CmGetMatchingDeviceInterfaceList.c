/*
 * XREFs of _CmGetMatchingDeviceInterfaceList
 * Callers:
 *     _PnpDispatchDeviceInterface
 * Callees:
 *     __security_check_cookie
 *     _CmGetMatchingFilteredDeviceInterfaceList
 *     _guard_dispatch_icall_no_overrides
 *     memset_0
 */

__int64 __fastcall CmGetMatchingDeviceInterfaceList(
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
  unsigned int MatchingFilteredDeviceInterfaceList; // ebx
  int v14; // eax
  unsigned int v15; // ecx
  __int64 v17; // [rsp+20h] [rbp-91h]
  _DWORD v18[4]; // [rsp+50h] [rbp-61h] BYREF
  __int64 v19; // [rsp+60h] [rbp-51h]
  __int64 v20; // [rsp+68h] [rbp-49h]
  _WORD *v21; // [rsp+70h] [rbp-41h]
  unsigned int v22; // [rsp+78h] [rbp-39h]
  _DWORD *v23; // [rsp+80h] [rbp-31h]
  int v24; // [rsp+88h] [rbp-29h]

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
    v12 = guard_dispatch_icall_no_overrides(a1, 0LL, 3LL, 4LL, 1, v18);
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
    MatchingFilteredDeviceInterfaceList = -1073741811;
  }
  else
  {
    MatchingFilteredDeviceInterfaceList = CmGetMatchingFilteredDeviceInterfaceList(
                                            a1,
                                            0LL,
                                            0LL,
                                            0,
                                            v19,
                                            v20,
                                            v21,
                                            v22,
                                            v23,
                                            v24);
  }
  if ( !v11 )
  {
    return MatchingFilteredDeviceInterfaceList;
  }
  v18[0] = MatchingFilteredDeviceInterfaceList;
  LODWORD(v17) = 2;
  v14 = guard_dispatch_icall_no_overrides(a1, 0LL, 3LL, 4LL, v17, v18);
  if ( v14 == -1073741822 )
  {
    return MatchingFilteredDeviceInterfaceList;
  }
  if ( v14 == -1073741536 )
  {
    return v18[0];
  }
  v15 = MatchingFilteredDeviceInterfaceList;
  if ( v14 )
  {
    return (unsigned int)-1073741595;
  }
  return v15;
}
