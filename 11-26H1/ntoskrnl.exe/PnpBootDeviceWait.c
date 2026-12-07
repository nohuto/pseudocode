/*
 * XREFs of PnpBootDeviceWait
 * Callers:
 *     IopInitializeBootDrivers
 *     IopMountBootLayerCallout
 *     PipWaitCriticalDevices
 *     VhdInitialize
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePoolWithTag
 *     HeadlessKernelAddLogEntry
 *     IopGetRegistryValue
 *     IopOpenRegistryKeyEx
 *     KeDelayExecutionThread
 *     PnpLogBootFailuresSel
 *     RtlFreeAnsiString
 *     ZwClose
 */

__int64 __fastcall PnpBootDeviceWait(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  int v4; // edi
  ULONG_PTR BugCheckParameter4; // r14
  unsigned int v8; // ebx
  NTSTATUS RegistryValue; // esi
  int v10; // eax
  ULONG_PTR v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  PVOID P; // [rsp+30h] [rbp-38h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+38h] [rbp-30h] BYREF
  UNICODE_STRING v18; // [rsp+48h] [rbp-20h] BYREF
  HANDLE Handle; // [rsp+C0h] [rbp+58h] BYREF

  v4 = 0;
  BugCheckParameter4 = a2;
  P = 0LL;
  Handle = 0LL;
  *(_QWORD *)&UnicodeString.Length = 0LL;
  UnicodeString.Buffer = 0LL;
  v18.Buffer = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\PnP";
  *(_QWORD *)&v18.Length = 7209068LL;
  v8 = 0;
  RegistryValue = IopOpenRegistryKeyEx(&Handle, 0LL, &v18, 0x20019u);
  if ( RegistryValue >= 0 )
  {
    RegistryValue = IopGetRegistryValue(Handle, L"PollBootPartitionTimeout", 0, &P);
    if ( RegistryValue >= 0 )
    {
      if ( *((_DWORD *)P + 3) == 4 )
      {
        v8 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        if ( v8 >= 0xC8 )
        {
          if ( v8 > 0x2BF20 )
          {
            v8 = 180000;
          }
        }
        else
        {
          v8 = 0;
        }
      }
      else
      {
        RegistryValue = STATUS_UNSUCCESSFUL;
      }
      ExFreePoolWithTag(P, 0);
    }
    ZwClose(Handle);
  }
  P = (PVOID)-2000000LL;
  if ( RegistryValue >= 0 )
  {
    v4 = v8;
  }
  while ( 1 )
  {
    RtlFreeAnsiString(&UnicodeString);
    v10 = guard_dispatch_icall_no_overrides(a1, a4, &UnicodeString);
    v11 = v10;
    if ( v10 >= 0 )
    {
      break;
    }
    if ( v4 <= 0 )
    {
      HeadlessKernelAddLogEntry(0x15u, 0LL);
      PnpLogBootFailuresSel(v13, v12, v14);
      KeBugCheckEx(0x7Bu, (ULONG_PTR)&UnicodeString, v11, 0LL, BugCheckParameter4);
    }
    KeDelayExecutionThread(0, 0, (PLARGE_INTEGER)&P);
    v4 -= 200;
  }
  RtlFreeAnsiString(&UnicodeString);
  return 0LL;
}
