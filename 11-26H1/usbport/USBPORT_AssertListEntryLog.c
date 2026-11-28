/*
 * XREFs of USBPORT_AssertListEntryLog @ 0x180022FC0
 * Callers:
 *     USBPORT_Core_iCheckAbortList @ 0x180018260 (USBPORT_Core_iCheckAbortList.c)
 *     USBPORT_AxCsqCompleteCanceledIrp @ 0x180032990 (USBPORT_AxCsqCompleteCanceledIrp.c)
 *     USBPORT_AxCsqRemoveIrp @ 0x180032D40 (USBPORT_AxCsqRemoveIrp.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall USBPORT_AssertListEntryLog(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v3; // r8
  __int64 v4; // rcx

  result = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(result + 40) )
  {
    v3 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(result + 24)) & *(_DWORD *)(result + 32);
    v4 = *(_QWORD *)(result + 40);
    v3 *= 32LL;
    result = 0LL;
    *(_DWORD *)(v3 + v4) = 1701602668;
    *(_QWORD *)(v3 + v4 + 8) = 0LL;
    *(_QWORD *)(v3 + v4 + 16) = 0LL;
    *(_QWORD *)(v3 + v4 + 24) = a2;
  }
  return result;
}
