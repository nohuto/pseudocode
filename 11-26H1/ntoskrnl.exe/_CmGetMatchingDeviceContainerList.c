/*
 * XREFs of _CmGetMatchingDeviceContainerList
 * Callers:
 *     _PnpDispatchDeviceContainer
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     _PnpCtxGetCachedContextBaseKey
 *     _PnpGetGenericObjectList
 *     memset_0
 */

__int64 __fastcall CmGetMatchingDeviceContainerList(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _WORD *a4,
        unsigned int a5,
        __int64 a6,
        int a7)
{
  __int64 v11; // r15
  int v12; // eax
  unsigned int *v13; // rdi
  unsigned int v14; // esi
  _WORD *v15; // r14
  __int64 v16; // r12
  int CachedContextBaseKey; // ebx
  __int64 v18; // r8
  int v19; // eax
  unsigned int v20; // ecx
  __int64 v22; // [rsp+20h] [rbp-B1h]
  void *v23; // [rsp+40h] [rbp-91h] BYREF
  __int64 v24; // [rsp+48h] [rbp-89h]
  __int128 v25; // [rsp+50h] [rbp-81h] BYREF
  _DWORD v26[4]; // [rsp+60h] [rbp-71h] BYREF
  __int64 v27; // [rsp+70h] [rbp-61h]
  __int64 v28; // [rsp+78h] [rbp-59h]
  _WORD *v29; // [rsp+80h] [rbp-51h]
  unsigned int v30; // [rsp+88h] [rbp-49h]
  __int64 v31; // [rsp+90h] [rbp-41h]
  int v32; // [rsp+98h] [rbp-39h]

  memset_0(v26, 0, 0x58uLL);
  v11 = *(_QWORD *)(a1 + 504);
  v30 = a5;
  v32 = a7;
  v27 = a2;
  v28 = a3;
  v29 = a4;
  v31 = a6;
  if ( v11 )
  {
    v12 = guard_dispatch_icall_no_overrides(a1, 0LL, 5LL, 4LL, 1, v26);
    if ( v12 == -1073741822 )
    {
      v11 = 0LL;
    }
    else
    {
      if ( v12 == -1073741536 )
      {
        return (unsigned int)v26[0];
      }
      if ( v12 )
      {
        return (unsigned int)-1073741595;
      }
    }
  }
  v13 = (unsigned int *)v31;
  v14 = v30;
  v15 = v29;
  v16 = v28;
  v24 = v27;
  v25 = 0LL;
  v23 = 0LL;
  CachedContextBaseKey = PnpCtxGetCachedContextBaseKey(a1, 10, &v23);
  if ( CachedContextBaseKey >= 0 )
  {
    *(_QWORD *)&v25 = v24;
    *((_QWORD *)&v25 + 1) = v16;
    CachedContextBaseKey = PnpGetGenericObjectList(a1, v23, v18, (__int64)&v25, v15, v14, v13);
  }
  if ( v11 )
  {
    v26[0] = CachedContextBaseKey;
    LODWORD(v22) = 2;
    v19 = guard_dispatch_icall_no_overrides(a1, 0LL, 5LL, 4LL, v22, v26);
    if ( v19 != -1073741822 )
    {
      if ( v19 != -1073741536 )
      {
        v20 = CachedContextBaseKey;
        if ( v19 )
        {
          return (unsigned int)-1073741595;
        }
        return v20;
      }
      return (unsigned int)v26[0];
    }
  }
  return (unsigned int)CachedContextBaseKey;
}
