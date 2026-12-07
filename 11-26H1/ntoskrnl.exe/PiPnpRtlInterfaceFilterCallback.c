/*
 * XREFs of PiPnpRtlInterfaceFilterCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     _PnpGetObjectProperty
 *     _PnpGetObjectPropertyWorker
 *     _wcsicmp
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlInitUnicodeStringEx
 */

__int64 __fastcall PiPnpRtlInterfaceFilterCallback(__int64 a1, const WCHAR *a2, unsigned int a3, __int64 a4)
{
  unsigned __int8 v5; // r14
  _WORD *v9; // rax
  wchar_t *v10; // rbx
  __int64 v12; // rbx
  __int64 v13; // r13
  int v14; // eax
  int v15; // ebx
  __int64 v16; // rax
  int ObjectPropertyWorker; // eax
  int v18; // eax
  wchar_t *Pool2; // rax
  __int64 v20; // [rsp+20h] [rbp-B9h]
  _BYTE v21[4]; // [rsp+60h] [rbp-79h] BYREF
  int v22; // [rsp+64h] [rbp-75h] BYREF
  unsigned int v23; // [rsp+68h] [rbp-71h] BYREF
  UNICODE_STRING DestinationString; // [rsp+70h] [rbp-69h] BYREF
  _QWORD v25[2]; // [rsp+80h] [rbp-59h] BYREF
  __int128 v26; // [rsp+90h] [rbp-49h]
  const DEVPROPKEY *v27; // [rsp+A0h] [rbp-39h]
  int *v28; // [rsp+A8h] [rbp-31h]
  __int64 *v29; // [rsp+B0h] [rbp-29h]
  __int64 v30; // [rsp+B8h] [rbp-21h]
  ULONG *v31; // [rsp+C0h] [rbp-19h]
  __int64 v32; // [rsp+C8h] [rbp-11h]
  __int128 v33; // [rsp+D0h] [rbp-9h] BYREF

  v21[0] = 0;
  v5 = 0;
  v33 = 0LL;
  v22 = 0;
  v23 = 0;
  if ( *(_QWORD *)a4 )
  {
    v12 = *(_QWORD *)&PiPnpRtlCtx;
    v27 = &DEVPKEY_DeviceInterface_ClassGuid;
    v28 = &v22;
    v29 = (__int64 *)&v33;
    v13 = *(_QWORD *)(*(_QWORD *)&PiPnpRtlCtx + 488LL);
    v31 = &v23;
    *(_QWORD *)&DestinationString.Length = *(_QWORD *)&PiPnpRtlCtx;
    v25[0] = 0LL;
    v25[1] = 0LL;
    v30 = 16LL;
    v32 = 0LL;
    v26 = 0LL;
    if ( v13 )
    {
      v14 = guard_dispatch_icall_no_overrides(*(__int64 *)&PiPnpRtlCtx, a2, 3LL, 8LL, 1, v25);
      if ( v14 == -1073741822 )
      {
        v13 = 0LL;
      }
      else
      {
        if ( v14 == -1073741536 )
        {
          v15 = v25[0];
          goto LABEL_17;
        }
        if ( v14 )
        {
          return v5;
        }
      }
    }
    ObjectPropertyWorker = PnpGetObjectPropertyWorker(
                             v12,
                             (__int64)a2,
                             3,
                             (HANDLE)v26,
                             *((__int64 *)&v26 + 1),
                             (__int64)v27,
                             v28,
                             v29,
                             v30,
                             v31,
                             v32);
    v15 = ObjectPropertyWorker;
    if ( v13 )
    {
      LODWORD(v25[0]) = ObjectPropertyWorker;
      LODWORD(v20) = 2;
      v18 = guard_dispatch_icall_no_overrides(*(__int64 *)&DestinationString.Length, a2, 3LL, 8LL, v20, v25);
      if ( v18 != -1073741822 )
      {
        if ( v18 == -1073741536 )
        {
          v15 = v25[0];
        }
        else if ( v18 )
        {
          return v5;
        }
      }
    }
LABEL_17:
    if ( v15 < 0 || v22 != 13 || v23 < 0x10 )
    {
      return v5;
    }
    v16 = **(_QWORD **)a4 - v33;
    if ( !v16 )
    {
      v16 = *(_QWORD *)(*(_QWORD *)a4 + 8LL) - *((_QWORD *)&v33 + 1);
    }
    if ( v16 )
    {
      return v5;
    }
  }
  v9 = *(_WORD **)(a4 + 8);
  v10 = 0LL;
  if ( v9 && *v9 )
  {
    Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x190uLL, 'GpnP');
    v10 = Pool2;
    if ( !Pool2 )
    {
      return v5;
    }
    if ( (int)PnpGetObjectProperty(
                *(__int64 *)&PiPnpRtlCtx,
                (__int64)a2,
                3u,
                0LL,
                0LL,
                (__int64)&DEVPKEY_Device_InstanceId,
                &v22,
                Pool2,
                0x190u,
                (__int64)&v23,
                0) < 0
      || v22 != 18
      || wcsicmp(*(const wchar_t **)(a4 + 8), v10) )
    {
      goto LABEL_9;
    }
  }
  if ( !*(_BYTE *)(a4 + 16)
    || (DestinationString = 0LL, RtlInitUnicodeStringEx(&DestinationString, a2) >= 0)
    && *(_QWORD *)(a1 + 288)
    && (int)guard_dispatch_icall_no_overrides(a1, &DestinationString, v21, 0LL) >= 0
    && v21[0] )
  {
    v5 = 1;
    if ( *(_QWORD *)(a4 + 24) )
    {
      v5 = guard_dispatch_icall_no_overrides(a1, a2, a3, *(_QWORD *)(a4 + 32));
    }
  }
  if ( v10 )
  {
LABEL_9:
    ExFreePoolWithTag(v10, 'GpnP');
  }
  return v5;
}
