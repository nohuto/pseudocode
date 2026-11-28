/*
 * XREFs of USBPORT_UserPassThru @ 0x180041A68
 * Callers:
 *     USBPORT_UsbFdoUserIoctl @ 0x180041174 (USBPORT_UsbFdoUserIoctl.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     _guard_dispatch_icall @ 0x180045300 (_guard_dispatch_icall.c)
 */

void __fastcall USBPORT_UserPassThru(__int64 a1, _DWORD *a2, __int64 a3)
{
  ULONG_PTR v3; // rdi
  __int64 v7; // r8
  __int64 v8; // rcx
  signed __int32 v9; // eax
  unsigned int v10; // edx
  __int64 v11; // rcx
  __int64 v12; // rdx
  unsigned int (__fastcall *v13)(_QWORD, __int64, __int64, __int64); // rax

  v3 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v3, *(_DWORD *)v3, 0x4F444648u);
  v7 = *(unsigned int *)(a3 + 16);
  if ( (unsigned int)v7 <= 0x10000 )
  {
    if ( (unsigned int)(v7 + 36) <= a2[2] )
    {
      a2[3] = v7 + 40;
      v13 = *(unsigned int (__fastcall **)(_QWORD, __int64, __int64, __int64))(*(_QWORD *)(v3 + 1096) + 464LL);
      if ( !v13 || v13(*(_QWORD *)(v3 + 1088), a3, v7, a3 + 20) )
        a2[1] = 6;
      else
        a2[1] = 0;
    }
    else
    {
      v8 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v8 + 40) )
      {
        v9 = _InterlockedExchangeAdd((volatile signed __int32 *)(v8 + 24), 0xFFFFFFFF);
        v10 = *(_DWORD *)(v8 + 32);
        v11 = *(_QWORD *)(v8 + 40);
        v12 = 32LL * ((v9 - 1) & v10);
        *(_DWORD *)(v12 + v11) = 1634562900;
        *(_QWORD *)(v12 + v11 + 8) = (unsigned int)(v7 + 36);
        *(_QWORD *)(v12 + v11 + 16) = 0LL;
        *(_QWORD *)(v12 + v11 + 24) = (unsigned int)a2[2];
      }
      a2[1] = 7;
    }
  }
  else
  {
    a2[1] = 5;
  }
}
