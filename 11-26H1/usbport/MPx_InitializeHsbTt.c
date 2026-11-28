/*
 * XREFs of MPx_InitializeHsbTt @ 0x18002981C
 * Callers:
 *     USBPORT_InitializeTT @ 0x18003DCCC (USBPORT_InitializeTT.c)
 * Callees:
 *     USBPORT_MiniportStatus_TO_NtStatus @ 0x18002854C (USBPORT_MiniportStatus_TO_NtStatus.c)
 *     init_tt @ 0x18002E6A0 (init_tt.c)
 *     _guard_dispatch_icall @ 0x180045300 (_guard_dispatch_icall.c)
 */

__int64 __fastcall MPx_InitializeHsbTt(__int64 a1, __int64 a2)
{
  __int64 *v2; // rdi
  int v4; // eax
  unsigned int v5; // ecx
  __int64 result; // rax
  __int64 Pool2; // rax
  __int64 v8; // rax
  int v9; // ecx
  __int64 (__fastcall *v10)(_QWORD, _QWORD, __int64); // rax
  _DWORD *v11; // rdx
  __int64 v12; // rcx

  v2 = (__int64 *)(a2 + 88);
  *(_QWORD *)(a2 + 88) = 0LL;
  v4 = *(_DWORD *)(a1 + 1320);
  if ( (v4 & 0x10) == 0 )
    return 0LL;
  if ( (v4 & 0x400) != 0 )
    v5 = *(_DWORD *)(*(_QWORD *)(a1 + 1096) + 688LL);
  else
    v5 = USB2LIB_TtContextSize;
  if ( !v5 )
    return 3221225485LL;
  if ( a2 == -88 )
  {
    result = 3221225485LL;
  }
  else
  {
    Pool2 = ExAllocatePool2(64LL, v5, 1885500277LL);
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
  if ( (int)result >= 0 )
  {
    if ( (*(_DWORD *)(a1 + 1320) & 0x400) != 0 )
    {
      v8 = *(_QWORD *)(a1 + 1096);
      v9 = 6;
      if ( *(_DWORD *)(v8 + 32) >= 0x12Cu )
      {
        v10 = *(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(v8 + 744);
        if ( v10 )
          v9 = v10(*(_QWORD *)(a1 + 1088), *(_QWORD *)(a1 + 5264), *v2);
      }
      return USBPORT_MiniportStatus_TO_NtStatus(v9);
    }
    v11 = (_DWORD *)*v2;
    v12 = *(_QWORD *)(a1 + 5264) + 8LL;
    *v11 = 1953784428;
    init_tt(v12, v11 + 2);
    return 0LL;
  }
  return result;
}
