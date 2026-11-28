/*
 * XREFs of USBPORTBUSIF_UsbdBusQueryBusTimeEx @ 0x180030BC0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     MPf_Get32BitMicroFrameNumber @ 0x180028A10 (MPf_Get32BitMicroFrameNumber.c)
 */

__int64 __fastcall USBPORTBUSIF_UsbdBusQueryBusTimeEx(ULONG_PTR a1, unsigned int *a2)
{
  ULONG_PTR v4; // rbx
  __int64 v5; // rbp
  int *v6; // rdi
  unsigned int v7; // ebx
  unsigned int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // rdx
  signed __int32 v11; // eax
  unsigned int v12; // r8d
  __int64 v13; // rdx
  __int64 v14; // r8

  USBPORT_AssertSig(a1, *(_DWORD *)a1, 0x43737542u);
  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 64LL);
  USBPORT_AssertSig(v4, *(_DWORD *)v4, 0x4F445052u);
  v5 = *(_QWORD *)(v4 + 16);
  v6 = *(int **)(v5 + 64);
  USBPORT_AssertSig((ULONG_PTR)v6, *v6, 0x4F444648u);
  v7 = 0;
  if ( a2 )
  {
    if ( (v6[330] & 0x10) != 0 )
    {
      v8 = MPf_Get32BitMicroFrameNumber((__int64)v6);
      v9 = v8;
      *a2 = v8;
      v10 = *(_QWORD *)(v5 + 64);
      if ( *(_QWORD *)(v10 + 40) )
      {
        v11 = _InterlockedExchangeAdd((volatile signed __int32 *)(v10 + 24), 0xFFFFFFFF);
        v12 = *(_DWORD *)(v10 + 32);
        v13 = *(_QWORD *)(v10 + 40);
        v14 = 32LL * ((v11 - 1) & v12);
        *(_DWORD *)(v14 + v13) = 1178823010;
        *(_QWORD *)(v14 + v13 + 8) = 0LL;
        *(_QWORD *)(v14 + v13 + 16) = a2;
        *(_QWORD *)(v14 + v13 + 24) = v9;
      }
    }
    else
    {
      return (unsigned int)-1073741637;
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v7;
}
