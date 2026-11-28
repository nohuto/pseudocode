/*
 * XREFs of USBPORT_GetInterfaceHandle @ 0x1800247A8
 * Callers:
 *     USBPORT_SelectInterface @ 0x180023A40 (USBPORT_SelectInterface.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 */

__int64 *__fastcall USBPORT_GetInterfaceHandle(__int64 a1, __int64 a2, char a3)
{
  __int64 *v3; // r14
  __int64 *v4; // rbx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax

  v3 = (__int64 *)(a2 + 16);
  v4 = *(__int64 **)(a2 + 16);
  if ( v4 == (__int64 *)(a2 + 16) )
    v4 = 0LL;
  while ( v4 && v4 != v3 )
  {
    USBPORT_AssertSig((ULONG_PTR)(v4 - 1), *((_DWORD *)v4 - 2), 0x48786649u);
    if ( *((_BYTE *)v4 + 22) == a3 )
    {
      v7 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v7 + 40) )
      {
        v8 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32);
        v9 = *(_QWORD *)(v7 + 40);
        v8 *= 32LL;
        *(_DWORD *)(v8 + v9) = 828925543;
        *(_QWORD *)(v8 + v9 + 8) = v4 - 1;
        *(_QWORD *)(v8 + v9 + 16) = 0LL;
        *(_QWORD *)(v8 + v9 + 24) = 0LL;
      }
      return v4 - 1;
    }
    v4 = (__int64 *)*v4;
  }
  v11 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v11 + 40) )
  {
    v12 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32);
    v13 = *(_QWORD *)(v11 + 40);
    v12 *= 32LL;
    *(_DWORD *)(v12 + v13) = 845702759;
    *(_QWORD *)(v12 + v13 + 8) = 0LL;
    *(_QWORD *)(v12 + v13 + 16) = 0LL;
    *(_QWORD *)(v12 + v13 + 24) = 0LL;
  }
  return 0LL;
}
