/*
 * XREFs of MPf_PostResetController @ 0x180028D80
 * Callers:
 *     USBPORT_HcReset @ 0x18002B530 (USBPORT_HcReset.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x180045300 (_guard_dispatch_icall.c)
 */

__int64 __fastcall MPf_PostResetController(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rcx
  signed __int32 v4; // eax
  unsigned int v5; // edx
  __int64 v6; // rcx
  __int64 v7; // rdx

  result = *(_QWORD *)(a1 + 1096);
  if ( *(_QWORD *)(result + 1032) )
  {
    v3 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 64LL);
    if ( *(_QWORD *)(v3 + 40) )
    {
      v4 = _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 24), 0xFFFFFFFF);
      v5 = *(_DWORD *)(v3 + 32);
      v6 = *(_QWORD *)(v3 + 40);
      v7 = 32LL * ((v4 - 1) & v5);
      *(_DWORD *)(v7 + v6) = 1936683090;
      *(_QWORD *)(v7 + v6 + 8) = *(_QWORD *)(a1 + 16);
      *(_QWORD *)(v7 + v6 + 16) = *(unsigned int *)(a1 + 1328);
      *(_QWORD *)(v7 + v6 + 24) = 0LL;
    }
    return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(a1 + 1096) + 1032LL))(*(_QWORD *)(a1 + 1088));
  }
  return result;
}
