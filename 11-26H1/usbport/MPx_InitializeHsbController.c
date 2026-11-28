/*
 * XREFs of MPx_InitializeHsbController @ 0x1800296D0
 * Callers:
 *     USBPORT_PnPAddDevice @ 0x1800352F0 (USBPORT_PnPAddDevice.c)
 * Callees:
 *     USBPORT_MiniportStatus_TO_NtStatus @ 0x18002854C (USBPORT_MiniportStatus_TO_NtStatus.c)
 *     init_tt @ 0x18002E6A0 (init_tt.c)
 *     _guard_dispatch_icall @ 0x180045300 (_guard_dispatch_icall.c)
 *     memset @ 0x1800457C0 (memset.c)
 */

__int64 __fastcall MPx_InitializeHsbController(__int64 a1)
{
  int v1; // eax
  __int64 *v2; // rdi
  __int64 v4; // rcx
  int v5; // esi
  unsigned int v6; // eax
  __int64 result; // rax
  __int64 Pool2; // rax
  __int64 v9; // rax
  int v10; // ecx
  __int64 (__fastcall *v11)(_QWORD, __int64); // rax
  __int64 v12; // rdi

  v1 = *(_DWORD *)(a1 + 1320);
  v2 = (__int64 *)(a1 + 5264);
  *(_QWORD *)(a1 + 5264) = 0LL;
  if ( (v1 & 0x10) == 0 )
    return 0LL;
  v4 = *(_QWORD *)(a1 + 1096);
  v5 = *(_DWORD *)(v4 + 60) & 0x410;
  if ( (v1 & 0x400) != 0 )
    v6 = *(_DWORD *)(v4 + 684);
  else
    v6 = USB2LIB_HcContextSize;
  if ( !v6 )
    return 3221225485LL;
  if ( v2 )
  {
    Pool2 = ExAllocatePool2(64LL, v6, 1885500277LL);
    if ( Pool2 )
    {
      *v2 = Pool2;
      result = 0LL;
    }
    else
    {
      result = 3221225626LL;
    }
  }
  else
  {
    result = 3221225485LL;
  }
  if ( (int)result < 0 )
    return result;
  if ( v5 == 16 )
  {
    v12 = *v2;
    *(_DWORD *)v12 = 1667785324;
    *(_WORD *)(v12 + 1040) = 100;
    *(_DWORD *)(v12 + 1044) = 7000;
    *(_DWORD *)(v12 + 1048) = 2;
    memset((void *)(v12 + 8), 0, 0x400uLL);
    init_tt(v12 + 8, v12 + 1056);
    return 0LL;
  }
  if ( v5 != 1040 )
    return 3221225485LL;
  v9 = *(_QWORD *)(a1 + 1096);
  v10 = 6;
  if ( *(_DWORD *)(v9 + 32) >= 0x12Cu )
  {
    v11 = *(__int64 (__fastcall **)(_QWORD, __int64))(v9 + 752);
    if ( v11 )
      v10 = v11(*(_QWORD *)(a1 + 1088), *v2);
  }
  return USBPORT_MiniportStatus_TO_NtStatus(v10);
}
