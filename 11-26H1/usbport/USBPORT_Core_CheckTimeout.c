/*
 * XREFs of USBPORT_Core_CheckTimeout @ 0x180013E70
 * Callers:
 *     USBPORT_Core_TimeoutAllTransfers @ 0x180013B30 (USBPORT_Core_TimeoutAllTransfers.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall USBPORT_Core_CheckTimeout(__int64 a1, ULONG_PTR a2)
{
  unsigned __int8 v2; // r10
  __int64 v3; // r9
  __int64 v4; // r8
  __int64 v5; // r8
  int v6; // eax

  v2 = 0;
  if ( *(_DWORD *)a2 != 1869444181 )
    KeBugCheckEx(0xFEu, 6uLL, a2, 0x6F6D7455uLL, 0LL);
  v3 = MEMORY[0xFFFFF78000000320];
  v4 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v4 + 40) )
  {
    v5 = 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v4 + 24)) & *(_DWORD *)(v4 + 32))
       + *(_QWORD *)(v4 + 40);
    *(_QWORD *)(v5 + 8) = SHIDWORD(v3);
    *(_QWORD *)(v5 + 16) = (unsigned int)v3;
    *(_DWORD *)v5 = 1265593716;
    *(_QWORD *)(v5 + 24) = a2;
  }
  v6 = *(_DWORD *)(a2 + 16);
  if ( v6 && v6 != 2 && v3 > *(_QWORD *)(a2 + 40) )
  {
    v2 = 1;
    *(_DWORD *)(a2 + 16) = 2;
  }
  return v2;
}
