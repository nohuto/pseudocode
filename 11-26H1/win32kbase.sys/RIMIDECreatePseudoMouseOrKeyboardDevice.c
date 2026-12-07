/*
 * XREFs of RIMIDECreatePseudoMouseOrKeyboardDevice
 * Callers:
 *     NtUserInjectKeyboardInput
 *     NtUserInjectMouseInput
 * Callees:
 *     __security_check_cookie
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RawInputManagerObjectCreateKernelHandle
 *     RIMAddInjectionDeviceOfType
 *     rimFindReferencedRimObj
 *     RIMIDECreateDeviceInstancePath
 *     rimInputTypeFromDeviceTypeAndUsages
 */

__int64 __fastcall RIMIDECreatePseudoMouseOrKeyboardDevice(unsigned int a1, __int64 *a2)
{
  int ReferencedRimObj; // ebx
  unsigned int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v9; // rcx
  __int64 v10; // rax
  HANDLE Handle; // [rsp+38h] [rbp-C8h] BYREF
  PVOID Object; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v14; // [rsp+48h] [rbp-B8h] BYREF
  struct _UNICODE_STRING v15; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v16[18]; // [rsp+60h] [rbp-A0h] BYREF
  char v17; // [rsp+F0h] [rbp-10h] BYREF

  if ( a1 >= 2 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 996);
  }
  *(_QWORD *)&v15.Length = 0x1000000LL;
  v15.Buffer = (PWCH)&v17;
  Handle = (HANDLE)-1LL;
  v14 = -1LL;
  memset(v16, 0, 0x88uLL);
  Object = 0LL;
  ReferencedRimObj = RIMIDECreateDeviceInstancePath(a1, 0LL, 0LL, &v15);
  if ( ReferencedRimObj >= 0 )
  {
    v5 = rimInputTypeFromDeviceTypeAndUsages(a1, 0, 0);
    v6 = v5;
    if ( v5 != 1 && v5 != 2 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1010);
    }
    ReferencedRimObj = rimFindReferencedRimObj(v6, 0LL, 0, &Object);
    if ( ReferencedRimObj >= 0 )
    {
      ReferencedRimObj = RawInputManagerObjectCreateKernelHandle(Object, 3u, 0, 0, &Handle);
      if ( ReferencedRimObj >= 0 )
      {
        LODWORD(v16[2]) &= ~1u;
        v16[11] = 0LL;
        LODWORD(v16[12]) = 0;
        CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v7);
        if ( CurrentProcessWin32Process )
        {
          v9 = -*(_QWORD *)CurrentProcessWin32Process;
          CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
        }
        *(_QWORD *)((char *)&v16[12] + 4) = *(_QWORD *)(CurrentProcessWin32Process + 304);
        HIDWORD(v16[13]) = *(_DWORD *)(CurrentProcessWin32Process + 312);
        v10 = PsGetCurrentProcessWin32Process(v9);
        if ( v10 )
        {
          v10 &= -(__int64)(*(_QWORD *)v10 != 0LL);
        }
        LODWORD(v16[14]) = *(_DWORD *)(v10 + 12) & 0x80000000;
        ReferencedRimObj = RIMAddInjectionDeviceOfType(
                             (unsigned __int64 *)Handle,
                             (unsigned int *)&v15.Length,
                             a1,
                             (__int64)v16,
                             0,
                             &v14);
        if ( ReferencedRimObj >= 0 )
        {
          *a2 = v14;
        }
        ZwClose(Handle);
      }
      ObfDereferenceObject(Object);
    }
  }
  return (unsigned int)ReferencedRimObj;
}
