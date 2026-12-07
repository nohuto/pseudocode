/*
 * XREFs of SiQuerySystemInformationString
 * Callers:
 *     SyspartGetFirmwarePartition
 *     SyspartGetSystemPartition
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     ZwQuerySystemInformation
 */

__int64 __fastcall SiQuerySystemInformationString(
        SYSTEM_INFORMATION_CLASS SystemInformationClass,
        void *a2,
        unsigned int a3,
        unsigned int *a4)
{
  NTSTATUS SystemInformation; // eax
  NTSTATUS v9; // ebx
  const void **Pool2; // rax
  const void **v11; // rdi
  unsigned int v13; // eax
  ULONG ReturnLength[18]; // [rsp+20h] [rbp-48h] BYREF

  ReturnLength[0] = 0;
  SystemInformation = ZwQuerySystemInformation(SystemInformationClass, 0LL, 0, ReturnLength);
  v9 = SystemInformation;
  if ( SystemInformation == STATUS_BUFFER_TOO_SMALL )
  {
    Pool2 = (const void **)ExAllocatePool2(POOL_FLAG_PAGED, ReturnLength[0], 'KPYS');
    v11 = Pool2;
    if ( Pool2 )
    {
      v9 = ZwQuerySystemInformation(SystemInformationClass, Pool2, ReturnLength[0], ReturnLength);
      if ( v9 >= 0 )
      {
        v13 = *(unsigned __int16 *)v11 + 2;
        *a4 = v13;
        if ( v13 <= a3 )
        {
          memmove(a2, v11[1], v13);
        }
        else
        {
          v9 = STATUS_BUFFER_TOO_SMALL;
        }
      }
      ExFreePoolWithTag(v11, 0);
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  else if ( SystemInformation >= 0 )
  {
    return (unsigned int)-1073741823;
  }
  return (unsigned int)v9;
}
