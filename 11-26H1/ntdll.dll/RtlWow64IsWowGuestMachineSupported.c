/*
 * XREFs of RtlWow64IsWowGuestMachineSupported
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _alloca_probe
 *     NtQuerySystemInformationEx
 */

NTSTATUS RtlWow64IsWowGuestMachineSupported(USHORT NativeMachine, PBOOLEAN IsWowGuestMachineSupported)
{
  int v2; // esi
  NTSTATUS v4; // eax
  int v5; // ecx
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rcx
  void *v8; // rsp
  void *v9; // rsp
  BOOLEAN v10; // r9
  __int64 i; // r8
  ULONG v12; // edx
  ULONG SystemInformation[2]; // [rsp+30h] [rbp+0h] BYREF
  __int64 InputBuffer; // [rsp+38h] [rbp+8h] BYREF

  v2 = NativeMachine;
  SystemInformation[0] = 0;
  InputBuffer = 0LL;
  v4 = NtQuerySystemInformationEx(SystemSupportedProcessorArchitectures2, &InputBuffer, 8u, 0LL, 0, SystemInformation);
  v5 = v4;
  if ( v4 == STATUS_BUFFER_TOO_SMALL )
  {
    v6 = SystemInformation[0] + 15LL;
    if ( v6 <= SystemInformation[0] )
    {
      v6 = 0xFFFFFFFFFFFFFF0LL;
    }
    v7 = v6 & 0xFFFFFFFFFFFFFFF0uLL;
    v8 = alloca(v7);
    v9 = alloca(v7);
    v5 = NtQuerySystemInformationEx(
           SystemSupportedProcessorArchitectures2,
           &InputBuffer,
           8u,
           SystemInformation,
           SystemInformation[0],
           SystemInformation);
    if ( v5 >= 0 )
    {
      v10 = 0;
      for ( i = 0LL; ; i = (unsigned int)(i + 1) )
      {
        v12 = SystemInformation[i];
        if ( !(_WORD)v12 )
        {
          break;
        }
        if ( (unsigned __int16)v12 == v2 && (v12 & 0x160000) == 0x120000 )
        {
          v10 = 1;
          break;
        }
      }
      *IsWowGuestMachineSupported = v10;
    }
  }
  else if ( v4 >= 0 )
  {
    return STATUS_UNSUCCESSFUL;
  }
  return v5;
}
