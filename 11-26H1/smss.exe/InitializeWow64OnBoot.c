/*
 * XREFs of InitializeWow64OnBoot
 * Callers:
 *     SmpInit
 * Callees:
 *     __chkstk_0
 *     __security_check_cookie
 *     CreateRegistryLinksForMachine
 */

__int64 InitializeWow64OnBoot()
{
  int RegistryLinksForMachine; // edx
  unsigned __int64 v1; // rcx
  unsigned __int64 v2; // rcx
  void *v3; // rsp
  void *v4; // rsp
  __int64 i; // rbx
  ULONG SystemInformation[2]; // [rsp+30h] [rbp+0h] BYREF
  __int64 InputBuffer; // [rsp+38h] [rbp+8h] BYREF

  InputBuffer = 0LL;
  SystemInformation[0] = 0;
  RegistryLinksForMachine = NtQuerySystemInformationEx(
                              SystemSupportedProcessorArchitectures2,
                              &InputBuffer,
                              8u,
                              0LL,
                              0,
                              SystemInformation);
  if ( RegistryLinksForMachine == -1073741789 )
  {
    v1 = SystemInformation[0] + 15LL;
    if ( v1 <= SystemInformation[0] )
    {
      v1 = 0xFFFFFFFFFFFFFF0LL;
    }
    v2 = v1 & 0xFFFFFFFFFFFFFFF0uLL;
    v3 = alloca(v2);
    v4 = alloca(v2);
    RegistryLinksForMachine = NtQuerySystemInformationEx(
                                SystemSupportedProcessorArchitectures2,
                                &InputBuffer,
                                8u,
                                SystemInformation,
                                SystemInformation[0],
                                SystemInformation);
    if ( RegistryLinksForMachine >= 0 )
    {
      for ( i = 0LL; LOWORD(SystemInformation[i]); i = (unsigned int)(i + 1) )
      {
        if ( (SystemInformation[i] & 0x160000) == 0x120000 )
        {
          RegistryLinksForMachine = CreateRegistryLinksForMachine(SystemInformation[i]);
          if ( RegistryLinksForMachine < 0 )
          {
            break;
          }
        }
      }
    }
  }
  return (unsigned int)RegistryLinksForMachine;
}
