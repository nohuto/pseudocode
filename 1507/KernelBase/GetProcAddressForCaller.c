/*
 * XREFs of GetProcAddressForCaller @ 0x18002F0B0
 * Callers:
 *     DefineDosDeviceW @ 0x1800044D0 (DefineDosDeviceW.c)
 *     CreateRemoteThreadEx @ 0x180022B50 (CreateRemoteThreadEx.c)
 *     BaseSetDnsDomain @ 0x18002C014 (BaseSetDnsDomain.c)
 *     BaseValidateFQDnsName @ 0x18002C0D8 (BaseValidateFQDnsName.c)
 *     sub_18002D0B8 @ 0x18002D0B8 (sub_18002D0B8.c)
 *     BaseSetDnsName @ 0x1800C33B0 (BaseSetDnsName.c)
 * Callees:
 *     BasepMapModuleHandle @ 0x180010D18 (BasepMapModuleHandle.c)
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 */

PVOID __fastcall GetProcAddressForCaller(__int64 DllHandle, const CHAR *a2, PVOID *a3)
{
  int v6; // ebx
  PVOID ImageBaseAddress; // rcx
  NTSTATUS ProcedureAddressForCaller; // eax
  PVOID v9; // rcx
  PVOID result; // rax
  NTSTATUS v11; // ecx
  PVOID v12; // rax
  PVOID *v13; // r8
  _STRING ProcedureName; // [rsp+30h] [rbp-18h] BYREF
  PVOID ProcedureAddress; // [rsp+58h] [rbp+10h] BYREF

  if ( (unsigned __int64)a2 <= 0xFFFF )
  {
    v12 = BasepMapModuleHandle(DllHandle, 0);
    v6 = 0;
    ProcedureAddressForCaller = LdrGetProcedureAddressForCaller(v12, 0LL, (ULONG)a2, &ProcedureAddress, 0, v13);
  }
  else
  {
    RtlInitString(&ProcedureName, a2);
    v6 = 0;
    if ( DllHandle )
    {
      ImageBaseAddress = 0LL;
      if ( (DllHandle & 3) == 0 )
        ImageBaseAddress = (PVOID)DllHandle;
    }
    else
    {
      ImageBaseAddress = NtCurrentPeb()->ImageBaseAddress;
    }
    ProcedureAddressForCaller = LdrGetProcedureAddressForCaller(
                                  ImageBaseAddress,
                                  &ProcedureName,
                                  0,
                                  &ProcedureAddress,
                                  0,
                                  a3);
  }
  if ( ProcedureAddressForCaller < 0 )
  {
    v11 = ProcedureAddressForCaller;
LABEL_13:
    BaseSetLastNTError(v11);
    return 0LL;
  }
  if ( DllHandle )
  {
    v9 = 0LL;
    if ( (DllHandle & 3) == 0 )
      v9 = (PVOID)DllHandle;
  }
  else
  {
    v9 = NtCurrentPeb()->ImageBaseAddress;
  }
  result = ProcedureAddress;
  if ( ProcedureAddress == v9 )
  {
    LOBYTE(v6) = (unsigned __int64)a2 > 0xFFFF;
    v11 = v6 - 1073741512;
    goto LABEL_13;
  }
  return result;
}
