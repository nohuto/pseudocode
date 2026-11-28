/*
 * XREFs of USBPORT_CreateLegacyFdoSymbolicLink @ 0x18002A528
 * Callers:
 *     USBPORT_FdoPnP @ 0x180009A98 (USBPORT_FdoPnP.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_MakeHcdDeviceName @ 0x1800530E0 (USBPORT_MakeHcdDeviceName.c)
 */

__int64 __fastcall USBPORT_CreateLegacyFdoSymbolicLink(__int64 a1)
{
  ULONG_PTR v1; // rdi
  NTSTATUS HcdDeviceName; // ebx
  __int64 Pool2; // rax
  __int128 v4; // xmm1
  _UNICODE_STRING DeviceName; // [rsp+20h] [rbp-38h] BYREF
  __int128 v7; // [rsp+30h] [rbp-28h]
  __int128 v8; // [rsp+40h] [rbp-18h]

  v7 = *(_OWORD *)L"\\DosDevices\\HCD0";
  v8 = *(_OWORD *)L"ces\\HCD0";
  v1 = *(_QWORD *)(a1 + 64);
  DeviceName = 0LL;
  USBPORT_AssertSig(v1, *(_DWORD *)v1, 0x4F444648u);
  HcdDeviceName = USBPORT_MakeHcdDeviceName(&DeviceName, *(_DWORD *)(v1 + 2312));
  if ( HcdDeviceName >= 0 )
  {
    Pool2 = ExAllocatePool2(256LL, 34LL, 1885500277LL);
    if ( Pool2 )
    {
      v4 = v8;
      *(_OWORD *)Pool2 = v7;
      *(_OWORD *)(Pool2 + 16) = v4;
      *(_WORD *)(Pool2 + 32) = aDosdevicesHcd0[16];
      *(_WORD *)(Pool2 + 30) = *(_WORD *)(v1 + 2312) + (*(_DWORD *)(v1 + 2312) < 0xAu ? 48 : 55);
      *(_WORD *)(Pool2 + 32) = 0;
      RtlInitUnicodeString((PUNICODE_STRING)(v1 + 2320), (PCWSTR)Pool2);
      HcdDeviceName = IoCreateSymbolicLink((PUNICODE_STRING)(v1 + 2320), &DeviceName);
      if ( HcdDeviceName < 0 )
        RtlFreeUnicodeString((PUNICODE_STRING)(v1 + 2320));
    }
    else
    {
      HcdDeviceName = -1073741670;
    }
  }
  if ( DeviceName.Buffer )
    RtlFreeUnicodeString(&DeviceName);
  if ( HcdDeviceName >= 0 )
    *(_DWORD *)(v1 + 1328) |= 8u;
  return (unsigned int)HcdDeviceName;
}
