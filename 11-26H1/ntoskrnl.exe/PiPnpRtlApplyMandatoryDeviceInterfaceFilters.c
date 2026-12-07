/*
 * XREFs of PiPnpRtlApplyMandatoryDeviceInterfaceFilters
 * Callers:
 *     IopDeviceInterfaceFilterCallback
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     _PnpGetObjectPropertyWorker
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PiPnpRtlApplyMandatoryDeviceFilters
 */

__int64 __fastcall PiPnpRtlApplyMandatoryDeviceInterfaceFilters(
        __int64 a1,
        __int64 a2,
        void *a3,
        struct _SECURITY_SUBJECT_CONTEXT *a4,
        BOOLEAN *a5)
{
  SIZE_T v5; // r14
  unsigned int v6; // eax
  PVOID Pool2; // rbx
  __int64 v10; // r15
  __int64 v11; // rsi
  int v12; // eax
  int v13; // edi
  int ObjectPropertyWorker; // eax
  int v16; // eax
  int i; // [rsp+68h] [rbp-41h] BYREF
  int v18; // [rsp+6Ch] [rbp-3Dh] BYREF
  __int64 v19; // [rsp+78h] [rbp-31h]
  __int64 v20; // [rsp+80h] [rbp-29h]
  HANDLE v21; // [rsp+88h] [rbp-21h]
  __int64 v22; // [rsp+90h] [rbp-19h]
  const DEVPROPKEY *v23; // [rsp+98h] [rbp-11h]
  int *v24; // [rsp+A0h] [rbp-9h]
  __int64 *v25; // [rsp+A8h] [rbp-1h]
  ULONG v26; // [rsp+B0h] [rbp+7h]
  int v27; // [rsp+B4h] [rbp+Bh]
  ULONG *p_i; // [rsp+B8h] [rbp+Fh]
  __int64 v29; // [rsp+C0h] [rbp+17h]

  LODWORD(v5) = 0;
  v18 = 0;
  v6 = 200;
  Pool2 = 0LL;
  for ( i = 200; ; v6 = i )
  {
    if ( v6 > (unsigned int)v5 )
    {
      v5 = v6;
      if ( Pool2 )
      {
        ExFreePoolWithTag(Pool2, 'GpnP');
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v5, 'GpnP');
      if ( !Pool2 )
      {
        v13 = -1073741670;
        goto LABEL_14;
      }
    }
    v10 = *(_QWORD *)&PiPnpRtlCtx;
    v23 = &DEVPKEY_Device_InstanceId;
    i = 0;
    v24 = &v18;
    v11 = *(_QWORD *)(*(_QWORD *)&PiPnpRtlCtx + 488LL);
    p_i = (ULONG *)&i;
    v19 = 0LL;
    v20 = 0LL;
    v27 = 0;
    v29 = 0LL;
    v21 = a3;
    v22 = 0LL;
    v25 = (__int64 *)Pool2;
    v26 = v5;
    if ( v11 )
    {
      v12 = guard_dispatch_icall_no_overrides(*(__int64 *)&PiPnpRtlCtx, a2, 3LL);
      if ( v12 == -1073741822 )
      {
        v11 = 0LL;
      }
      else
      {
        if ( v12 == -1073741536 )
        {
          goto LABEL_9;
        }
        if ( v12 )
        {
          goto LABEL_22;
        }
      }
    }
    ObjectPropertyWorker = PnpGetObjectPropertyWorker(v10, a2, 3, v21, v22, (__int64)v23, v24, v25, v26, p_i, v29);
    v13 = ObjectPropertyWorker;
    if ( v11 )
    {
      LODWORD(v19) = ObjectPropertyWorker;
      v16 = guard_dispatch_icall_no_overrides(v10, a2, 3LL);
      if ( v16 != -1073741822 )
      {
        if ( v16 == -1073741536 )
        {
LABEL_9:
          v13 = v19;
          goto LABEL_10;
        }
        if ( v16 )
        {
LABEL_22:
          v13 = -1073741595;
          goto LABEL_12;
        }
      }
    }
LABEL_10:
    if ( v13 != -1073741789 )
    {
      break;
    }
  }
  if ( v13 >= 0 )
  {
    if ( !i && Pool2 )
    {
      ExFreePoolWithTag(Pool2, 'GpnP');
      Pool2 = 0LL;
    }
    v13 = PiPnpRtlApplyMandatoryDeviceFilters(a1, (__int64)Pool2, 0LL, a4, a5);
    goto LABEL_14;
  }
LABEL_12:
  if ( !Pool2 )
  {
    return (unsigned int)v13;
  }
  ExFreePoolWithTag(Pool2, 'GpnP');
  Pool2 = 0LL;
LABEL_14:
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 'GpnP');
  }
  return (unsigned int)v13;
}
