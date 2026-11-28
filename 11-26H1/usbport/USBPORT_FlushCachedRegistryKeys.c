/*
 * XREFs of USBPORT_FlushCachedRegistryKeys @ 0x180034168
 * Callers:
 *     USBPORT_StopDevice @ 0x18002CC30 (USBPORT_StopDevice.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 */

void __fastcall USBPORT_FlushCachedRegistryKeys(__int64 a1)
{
  int *v1; // rbx
  _QWORD *v2; // rsi
  _QWORD *v3; // rdi
  __int64 v4; // rax

  v1 = *(int **)(a1 + 64);
  USBPORT_AssertSig((ULONG_PTR)v1, *v1, 0x4F444648u);
  v2 = v1 + 1310;
  while ( 1 )
  {
    v3 = (_QWORD *)*v2;
    if ( (_QWORD *)*v2 == v2 )
      break;
    if ( (_QWORD *)v3[1] != v2 || (v4 = *v3, *(_QWORD **)(*v3 + 8LL) != v3) )
      __fastfail(3u);
    *v2 = v4;
    *(_QWORD *)(v4 + 8) = v2;
    USBPORT_AssertSig((ULONG_PTR)(v3 - 1), *((_DWORD *)v3 - 2), 0x43676572u);
    ExFreePoolWithTag((PVOID)v3[3], 0x70627375u);
    ExFreePoolWithTag(v3 - 1, 0x70627375u);
  }
}
