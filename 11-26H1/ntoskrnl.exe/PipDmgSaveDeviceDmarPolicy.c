/*
 * XREFs of PipDmgSaveDeviceDmarPolicy
 * Callers:
 *     PiDmaGuardProcessPreAddDevice
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     _PnpSetObjectProperty
 *     PnpTraceDmaGuardDevicePolicy
 */

__int64 __fastcall PipDmgSaveDeviceDmarPolicy(__int64 a1, __int64 a2, int a3)
{
  char v4; // di
  const wchar_t *v5; // rdx
  unsigned int v7; // esi
  __int64 v8; // rbx
  __int64 v10; // [rsp+70h] [rbp+18h] BYREF

  LODWORD(v10) = a3;
  v4 = 1;
  v5 = *(const wchar_t **)(a1 + 48);
  if ( a3 )
  {
    v7 = PnpSetObjectProperty(
           *(__int64 *)&PiPnpRtlCtx,
           v5,
           1u,
           a2,
           0LL,
           (__int64)&DEVPKEY_Device_DmaRemappingPolicy,
           7,
           (__int64)&v10,
           4u,
           0);
  }
  else
  {
    v7 = 0;
    PnpSetObjectProperty(
      *(__int64 *)&PiPnpRtlCtx,
      v5,
      1u,
      0LL,
      0LL,
      (__int64)&DEVPKEY_Device_DmaRemappingPolicy,
      0,
      0LL,
      0,
      0);
  }
  PnpTraceDmaGuardDevicePolicy(a1, v10);
  v8 = *(_QWORD *)(a1 + 720);
  if ( v8 )
  {
    if ( (_DWORD)v10 != 2 || !(unsigned __int8)guard_dispatch_icall_no_overrides(*(_QWORD *)v8, 0LL) )
    {
      v4 = 0;
    }
    *(_BYTE *)(v8 + 16) = v4 | *(_BYTE *)(v8 + 16) & 0xFE;
  }
  return v7;
}
