/*
 * XREFs of USBPORTSVC_InvalidateRootHub @ 0x180039CD0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_Ev_Rh_IntrEp_Invalidate @ 0x180011FA0 (USBPORT_Ev_Rh_IntrEp_Invalidate.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     __security_check_cookie @ 0x1800452C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x180045300 (_guard_dispatch_icall.c)
 */

void __fastcall USBPORTSVC_InvalidateRootHub(__int64 a1)
{
  __int64 v1; // rbx
  int v3; // edx
  __int64 v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rax
  unsigned int v8; // eax
  __int64 v9; // rdx
  _DWORD *v10; // rax
  __int128 v11; // [rsp+20h] [rbp-28h] BYREF

  v1 = a1 - 7168;
  v3 = *(_DWORD *)(a1 - 7168);
  v11 = 0LL;
  USBPORT_AssertSig(a1 - 7168, v3, 0x4F444648u);
  v4 = *(_QWORD *)(v1 + 16);
  v5 = *(_QWORD *)(v4 + 64);
  if ( *(_QWORD *)(v5 + 40) )
  {
    v6 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32);
    v7 = *(_QWORD *)(v5 + 40);
    v6 *= 32LL;
    *(_DWORD *)(v6 + v7) = 1330538610;
    *(_QWORD *)(v6 + v7 + 8) = 0LL;
    *(_QWORD *)(v6 + v7 + 16) = 0LL;
    *(_QWORD *)(v6 + v7 + 24) = 0LL;
  }
  (*(void (__fastcall **)(_QWORD, __int128 *))(*(_QWORD *)(a1 - 6072) + 304LL))(*(_QWORD *)(a1 - 6080), &v11);
  v8 = v11;
  if ( (unsigned int)v11 > 0x10 )
    v8 = 16;
  if ( *(_BYTE *)(a1 - 1164) && v8 )
  {
    v9 = v8;
    v10 = (_DWORD *)(a1 - 1160);
    do
    {
      *v10++ |= 0x10000u;
      --v9;
    }
    while ( v9 );
  }
  USBPORT_Ev_Rh_IntrEp_Invalidate(v4);
}
