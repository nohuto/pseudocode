/*
 * XREFs of MPx_InitializeHsbEndpoint @ 0x180020260
 * Callers:
 *     USBPORT_OpenEndpoint @ 0x18001E2CC (USBPORT_OpenEndpoint.c)
 * Callees:
 *     USBPORT_MiniportStatus_TO_NtStatus @ 0x18002854C (USBPORT_MiniportStatus_TO_NtStatus.c)
 *     MPf_UsbxInitHsbEndpoint @ 0x18002966C (MPf_UsbxInitHsbEndpoint.c)
 */

__int64 __fastcall MPx_InitializeHsbEndpoint(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 *v3; // rdi
  int v6; // eax
  unsigned int v8; // ecx
  __int64 result; // rax
  __int64 Pool2; // rax
  unsigned int inited; // eax

  v3 = (__int64 *)(a2 + 496);
  *(_QWORD *)(a2 + 496) = 0LL;
  v6 = *(_DWORD *)(a1 + 1320);
  if ( (v6 & 0x10) == 0 )
    return 0LL;
  if ( (v6 & 0x400) != 0 )
    v8 = *(_DWORD *)(*(_QWORD *)(a1 + 1096) + 692LL);
  else
    v8 = USB2LIB_EndpointContextSize;
  if ( !v8 )
    return 3221225485LL;
  if ( a2 == -496 )
  {
    result = 3221225485LL;
  }
  else
  {
    Pool2 = ExAllocatePool2(64LL, v8, 1885500277LL);
    if ( Pool2 )
    {
      *v3 = Pool2;
      result = 0LL;
    }
    else
    {
      result = 3221225626LL;
    }
  }
  if ( (int)result >= 0 )
  {
    if ( (*(_DWORD *)(a1 + 1320) & 0x400) != 0 )
    {
      inited = MPf_UsbxInitHsbEndpoint(a1, a2, a3);
      return USBPORT_MiniportStatus_TO_NtStatus(inited);
    }
    return 0LL;
  }
  return result;
}
