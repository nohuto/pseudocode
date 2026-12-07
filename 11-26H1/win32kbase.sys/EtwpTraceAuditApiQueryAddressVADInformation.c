/*
 * XREFs of ?EtwpTraceAuditApiQueryAddressVADInformation@@YAJPEAXPEAU_MEMORY_BASIC_INFORMATION@@PEAPEAU_OBJECT_NAME_INFORMATION@@@Z
 * Callers:
 *     EtwTraceAuditApiRegisterRawInputDevices
 * Callees:
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     GreDeleteFastMutex
 */

__int64 __fastcall EtwpTraceAuditApiQueryAddressVADInformation(
        PVOID BaseAddress,
        PVOID MemoryInformation,
        struct _OBJECT_NAME_INFORMATION **a3)
{
  char *v3; // rbx
  NTSTATUS VirtualMemory; // edi
  char *v7; // rax

  v3 = 0LL;
  if ( !BaseAddress )
  {
    return 3221225485LL;
  }
  VirtualMemory = ZwQueryVirtualMemory(
                    (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                    BaseAddress,
                    MemoryBasicInformation,
                    MemoryInformation,
                    0x30uLL,
                    0LL);
  if ( VirtualMemory >= 0 )
  {
    v7 = (char *)Win32AllocPoolZInitImpl(256LL, 0x200uLL, 1835879237LL);
    v3 = v7;
    if ( v7 )
    {
      VirtualMemory = ZwQueryVirtualMemory(
                        (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                        BaseAddress,
                        (MEMORY_INFORMATION_CLASS)2,
                        v7,
                        0x200uLL,
                        0LL);
      if ( VirtualMemory < 0 )
      {
        GreDeleteFastMutex(v3);
        v3 = 0LL;
      }
    }
  }
  *a3 = (struct _OBJECT_NAME_INFORMATION *)v3;
  return (unsigned int)VirtualMemory;
}
