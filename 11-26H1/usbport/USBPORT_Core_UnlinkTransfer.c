/*
 * XREFs of USBPORT_Core_UnlinkTransfer @ 0x180023390
 * Callers:
 *     USBPORT_ProcessURB @ 0x180018F20 (USBPORT_ProcessURB.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall USBPORT_Core_UnlinkTransfer(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v4; // r9
  __int64 v5; // rdx
  __int64 v6; // rcx

  result = *(_QWORD *)(a2 + 64);
  *(_QWORD *)(a2 + 64) = -1LL;
  v4 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v4 + 40) )
  {
    v5 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v4 + 24)) & *(_DWORD *)(v4 + 32);
    v6 = *(_QWORD *)(v4 + 40);
    v5 *= 32LL;
    *(_DWORD *)(v5 + v6) = 1920224341;
    *(_QWORD *)(v5 + v6 + 8) = result;
    *(_QWORD *)(v5 + v6 + 16) = 0LL;
    *(_QWORD *)(v5 + v6 + 24) = a3;
  }
  return result;
}
