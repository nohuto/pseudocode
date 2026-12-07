/*
 * XREFs of PipProcessPendingObjects
 * Callers:
 *     PipProcessPendingOsExtensionResources
 *     PipProcessPendingServices
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     _PnpCtxRegEnumKey
 *     _PnpCtxRegOpenKey
 *     _PnpCtxRegQueryValue
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PnpCheckDriverDependencies
 */

__int64 __fastcall PipProcessPendingObjects(void *a1, __int64 a2, __int64 a3, void *a4)
{
  _WORD *Pool2; // rbx
  unsigned int v5; // esi
  ULONG v6; // r14d
  int v9; // eax
  int v10; // edi
  ULONG v11; // r12d
  NTSTATUS v12; // eax
  __int64 v13; // r8
  __int64 v14; // rcx
  char v16; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v17[3]; // [rsp+31h] [rbp-CFh] BYREF
  unsigned int NumberOfBytes; // [rsp+34h] [rbp-CCh] BYREF
  int NumberOfBytes_4; // [rsp+38h] [rbp-C8h] BYREF
  HANDLE v20[2]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR v21[264]; // [rsp+50h] [rbp-B0h] BYREF

  v20[1] = a4;
  Pool2 = 0LL;
  v16 = 0;
  v5 = 0;
  v20[0] = 0LL;
  v6 = 0;
  NumberOfBytes_4 = 0;
  while ( 1 )
  {
    NumberOfBytes = 260;
    v9 = PnpCtxRegEnumKey((__int64)a1, a1, v6, (char *)v21, &NumberOfBytes);
    v10 = v9;
    if ( v9 == -2147483622 || v9 == -1073741444 )
    {
      break;
    }
    if ( v9 < 0 )
    {
      goto LABEL_29;
    }
    v11 = v6++;
    if ( (int)PnpCtxRegOpenKey(*(__int64 *)&PiPnpRtlCtx, (__int64)a1, v21, 0, 1u, v20) >= 0 )
    {
      if ( !a2 )
      {
        goto LABEL_9;
      }
      v16 = 0;
      v10 = guard_dispatch_icall_no_overrides((__int64)v21, v20[0], 0LL, &v16);
      if ( v10 < 0 )
      {
        goto LABEL_29;
      }
      if ( !v16 )
      {
LABEL_9:
        NumberOfBytes = v5;
        v12 = PnpCtxRegQueryValue((__int64)a1, v20[0], L"DependOnFirmware", &NumberOfBytes_4, Pool2, &NumberOfBytes);
        if ( v12 == STATUS_BUFFER_TOO_SMALL || v12 == STATUS_BUFFER_OVERFLOW )
        {
          if ( Pool2 )
          {
            ExFreePoolWithTag(Pool2, 'BpnP');
          }
          v5 = NumberOfBytes;
          Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, NumberOfBytes, 'BpnP');
          if ( !Pool2 )
          {
            return (unsigned int)-1073741670;
          }
          v12 = PnpCtxRegQueryValue(v14, v20[0], L"DependOnFirmware", &NumberOfBytes_4, Pool2, &NumberOfBytes);
        }
        if ( v12 == STATUS_OBJECT_NAME_NOT_FOUND )
        {
          if ( !Pool2 || v5 < 2 )
          {
            goto LABEL_25;
          }
          *Pool2 = 0;
LABEL_22:
          if ( !*Pool2 )
          {
            goto LABEL_25;
          }
          v17[0] = 0;
          if ( (int)PnpCheckDriverDependencies(Pool2, v17, v13) >= 0 )
          {
            if ( v17[0] )
            {
              goto LABEL_25;
            }
          }
        }
        else if ( v12 >= 0 )
        {
          if ( Pool2 && v5 >= 2 )
          {
            goto LABEL_22;
          }
LABEL_25:
          if ( (int)guard_dispatch_icall_no_overrides((__int64)v21, a1, v20[0], 0LL) >= 0 )
          {
            v6 = v11;
          }
        }
      }
    }
  }
  v10 = 0;
LABEL_29:
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 'BpnP');
  }
  return (unsigned int)v10;
}
