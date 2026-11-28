/*
 * XREFs of MPf_PreStartController @ 0x180028E08
 * Callers:
 *     USBPORT_StartDevice @ 0x18002BD9C (USBPORT_StartDevice.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x180045300 (_guard_dispatch_icall.c)
 */

__int64 __fastcall MPf_PreStartController(_QWORD *a1)
{
  __int64 v1; // rax
  __int64 (__fastcall *v3)(_QWORD); // rax
  int v4; // r8d
  __int64 v5; // rcx
  signed __int32 v6; // eax
  unsigned int v7; // edx
  __int64 v8; // rcx
  __int64 v9; // rdx

  v1 = a1[137];
  if ( *(_DWORD *)(v1 + 32) >= 0x1F4u && (v3 = *(__int64 (__fastcall **)(_QWORD))(v1 + 1064)) != 0LL )
    v4 = v3(a1[136]);
  else
    v4 = -1073741822;
  v5 = *(_QWORD *)(a1[2] + 64LL);
  if ( *(_QWORD *)(v5 + 40) )
  {
    v6 = _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 24), 0xFFFFFFFF);
    v7 = *(_DWORD *)(v5 + 32);
    v8 = *(_QWORD *)(v5 + 40);
    v9 = 32LL * ((v6 - 1) & v7);
    *(_DWORD *)(v9 + v8) = 1397780589;
    *(_QWORD *)(v9 + v8 + 8) = v4;
    *(_QWORD *)(v9 + v8 + 16) = 0LL;
    *(_QWORD *)(v9 + v8 + 24) = 0LL;
  }
  return (unsigned int)v4;
}
