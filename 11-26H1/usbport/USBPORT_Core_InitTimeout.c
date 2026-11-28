/*
 * XREFs of USBPORT_Core_InitTimeout @ 0x180005E80
 * Callers:
 *     USBPORT_Core_UsbHcIntDpc_Worker @ 0x180003240 (USBPORT_Core_UsbHcIntDpc_Worker.c)
 *     USBPORT_Core_UsbMapDpc_Worker @ 0x180003D80 (USBPORT_Core_UsbMapDpc_Worker.c)
 *     USBPORT_Core_iSubmitTransferToMiniport @ 0x1800048A0 (USBPORT_Core_iSubmitTransferToMiniport.c)
 *     USBPORT_Core_UsbDoneDpc_Worker @ 0x1800060D0 (USBPORT_Core_UsbDoneDpc_Worker.c)
 *     USBPORT_Core_UsbIocDpc_Worker @ 0x180015B90 (USBPORT_Core_UsbIocDpc_Worker.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall USBPORT_Core_InitTimeout(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 v4; // rbp
  unsigned __int64 TimeIncrement; // r8
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // r11
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // r8
  __int64 v20; // r8
  __int64 v21; // rax
  __int64 v22; // r8
  __int64 v23; // rdx
  __int64 result; // rax
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rax

  v4 = a4;
  *(_DWORD *)a2 = 1869444181;
  *(_QWORD *)(a2 + 8) = a1;
  *(_QWORD *)(a2 + 48) = a3;
  if ( a4 )
  {
    TimeIncrement = KeQueryTimeIncrement();
    *(_QWORD *)(a2 + 32) = MEMORY[0xFFFFF78000000320];
    v9 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v9 + 40) )
    {
      v10 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32);
      v11 = *(_QWORD *)(v9 + 40);
      v10 *= 32LL;
      *(_DWORD *)(v10 + v11) = 812608884;
      *(_QWORD *)(v10 + v11 + 8) = v4;
      *(_QWORD *)(v10 + v11 + 16) = a3;
      *(_QWORD *)(v10 + v11 + 24) = a2;
    }
    v12 = *(_QWORD *)(a1 + 64);
    v13 = TimeIncrement;
    if ( *(_QWORD *)(v12 + 40) )
    {
      v14 = 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32))
          + *(_QWORD *)(v12 + 40);
      *(_DWORD *)v14 = 829386100;
      *(_QWORD *)(v14 + 8) = HIDWORD(TimeIncrement);
      *(_QWORD *)(v14 + 16) = TimeIncrement;
      *(_QWORD *)(v14 + 24) = a2;
    }
    v15 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v15 + 40) )
    {
      v16 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32);
      v17 = *(_QWORD *)(v15 + 40);
      v16 *= 32LL;
      *(_DWORD *)(v16 + v17) = 846163316;
      *(_QWORD *)(v16 + v17 + 8) = 0LL;
      *(_QWORD *)(v16 + v17 + 16) = (unsigned int)v4;
      *(_QWORD *)(v16 + v17 + 24) = a2;
      v15 = *(_QWORD *)(a1 + 64);
    }
    v18 = 10000LL * (unsigned int)v4;
    if ( v18 < (unsigned __int64)v13 )
      v18 = v13;
    if ( *(_QWORD *)(v15 + 40) )
    {
      v19 = 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32))
          + *(_QWORD *)(v15 + 40);
      *(_QWORD *)(v19 + 8) = SHIDWORD(v18);
      *(_QWORD *)(v19 + 16) = (unsigned int)v18;
      *(_DWORD *)v19 = 862940532;
      *(_QWORD *)(v19 + 24) = a2;
    }
    v20 = *(_QWORD *)(a1 + 64);
    v21 = v18 / v13;
    if ( *(_QWORD *)(v20 + 40) )
    {
      v22 = 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v20 + 24)) & *(_DWORD *)(v20 + 32))
          + *(_QWORD *)(v20 + 40);
      *(_QWORD *)(v22 + 8) = SHIDWORD(v21);
      *(_QWORD *)(v22 + 16) = (unsigned int)v21;
      *(_DWORD *)v22 = 879717748;
      *(_QWORD *)(v22 + 24) = a2;
    }
    v23 = v21 + *(_QWORD *)(a2 + 32);
    *(_QWORD *)(a2 + 24) = v21;
    result = 16LL;
    *(_DWORD *)(a2 + 20) = v4;
    *(_QWORD *)(a2 + 40) = v23;
    *(_DWORD *)(a2 + 16) = 1;
  }
  else
  {
    v25 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v25 + 40) )
    {
      v26 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v25 + 24)) & *(_DWORD *)(v25 + 32);
      v27 = *(_QWORD *)(v25 + 40);
      v26 *= 32LL;
      *(_DWORD *)(v26 + v27) = 1517251956;
      *(_QWORD *)(v26 + v27 + 8) = 0LL;
      *(_QWORD *)(v26 + v27 + 16) = a3;
      *(_QWORD *)(v26 + v27 + 24) = a2;
    }
    result = 16LL;
    *(_DWORD *)(a2 + 16) = 0;
  }
  return result;
}
