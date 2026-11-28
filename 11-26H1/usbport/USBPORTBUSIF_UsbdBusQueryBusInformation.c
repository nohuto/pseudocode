/*
 * XREFs of USBPORTBUSIF_UsbdBusQueryBusInformation @ 0x1800309F0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_ComputeAllocatedBandwidth @ 0x18002A224 (USBPORT_ComputeAllocatedBandwidth.c)
 *     USBPORT_ComputeTotalBandwidth @ 0x18002A480 (USBPORT_ComputeTotalBandwidth.c)
 *     memmove @ 0x1800454C0 (memmove.c)
 */

__int64 __fastcall USBPORTBUSIF_UsbdBusQueryBusInformation(
        ULONG_PTR a1,
        int a2,
        _DWORD *a3,
        unsigned int *a4,
        unsigned int *a5)
{
  unsigned int v9; // edi
  ULONG_PTR v10; // rbx
  __int64 v11; // rbx
  ULONG_PTR v12; // r12
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  unsigned int v16; // eax
  unsigned int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax

  v9 = -1073741637;
  USBPORT_AssertSig(a1, *(_DWORD *)a1, 0x43737542u);
  v10 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 64LL);
  USBPORT_AssertSig(v10, *(_DWORD *)v10, 0x4F445052u);
  v11 = *(_QWORD *)(v10 + 16);
  v12 = *(_QWORD *)(v11 + 64);
  USBPORT_AssertSig(v12, *(_DWORD *)v12, 0x4F444648u);
  if ( !a2 )
  {
    v18 = *(_QWORD *)(v11 + 64);
    if ( *(_QWORD *)(v18 + 40) )
    {
      v19 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v18 + 24)) & *(_DWORD *)(v18 + 32);
      v20 = *(_QWORD *)(v18 + 40);
      v19 *= 32LL;
      *(_DWORD *)(v19 + v20) = 829842796;
      *(_QWORD *)(v19 + v20 + 8) = 0LL;
      *(_QWORD *)(v19 + v20 + 16) = a3;
      *(_QWORD *)(v19 + v20 + 24) = 0LL;
    }
    if ( a5 )
      *a5 = 8;
    if ( *a4 >= 8 )
    {
      *a4 = 8;
      *a3 = USBPORT_ComputeTotalBandwidth(v11, a1);
      a3[1] = USBPORT_ComputeAllocatedBandwidth(v11, a1);
      return 0;
    }
    return (unsigned int)-1073741789;
  }
  if ( a2 == 1 )
  {
    v13 = *(_QWORD *)(v11 + 64);
    if ( *(_QWORD *)(v13 + 40) )
    {
      v14 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32);
      v15 = *(_QWORD *)(v13 + 40);
      v14 *= 32LL;
      *(_DWORD *)(v14 + v15) = 829842796;
      *(_QWORD *)(v14 + v15 + 8) = 0LL;
      *(_QWORD *)(v14 + v15 + 16) = a3;
      *(_QWORD *)(v14 + v15 + 24) = 0LL;
    }
    v16 = *(unsigned __int16 *)(v12 + 960) + 16;
    if ( a5 )
      *a5 = v16;
    if ( *a4 >= v16 )
    {
      *a4 = v16;
      *a3 = USBPORT_ComputeTotalBandwidth(v11, a1);
      a3[1] = USBPORT_ComputeAllocatedBandwidth(v11, a1);
      v17 = *(unsigned __int16 *)(v12 + 960);
      a3[2] = v17;
      memmove(a3 + 3, *(const void **)(v12 + 968), v17);
      return 0;
    }
    return (unsigned int)-1073741789;
  }
  return v9;
}
