/*
 * XREFs of PipDmgSetIommuDomainPolicyAndNotifyHal
 * Callers:
 *     PiDmaGuardProcessUpdateConsoleLockStateAction
 *     PipDmgEnforceEnumerationPolicy
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     _PnpSetObjectProperty
 *     PnpDeviceObjectToDeviceInstance
 *     ZwClose
 */

__int64 __fastcall PipDmgSetIommuDomainPolicyAndNotifyHal(__int64 a1, int a2, char a3)
{
  __int64 v3; // rax
  int v5; // edi
  int v6; // ecx
  HANDLE Handle; // [rsp+60h] [rbp+8h] BYREF
  __int64 v9; // [rsp+68h] [rbp+10h] BYREF

  LODWORD(v9) = a2;
  v3 = *(_QWORD *)(a1 + 720);
  Handle = 0LL;
  v5 = 0;
  v6 = *(_DWORD *)(v3 + 20);
  if ( a2 != v6 && (a3 || v6) )
  {
    v5 = PnpDeviceObjectToDeviceInstance(*(_QWORD *)(a1 + 32), (__int64)&Handle, 983103);
    if ( v5 >= 0 )
    {
      v5 = PnpSetObjectProperty(
             *(__int64 *)&PiPnpRtlCtx,
             *(const wchar_t **)(a1 + 48),
             1u,
             (__int64)Handle,
             0LL,
             (__int64)&DEVPKEY_Device_IommuDomainPolicy,
             7,
             (__int64)&v9,
             4u,
             0);
      if ( v5 >= 0 )
      {
        *(_DWORD *)(*(_QWORD *)(a1 + 720) + 20LL) = v9;
        if ( !(_DWORD)v9 )
        {
          guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 32));
        }
      }
    }
    if ( Handle )
    {
      ZwClose(Handle);
    }
  }
  return (unsigned int)v5;
}
