/*
 * XREFs of USBPORT_ValidatePipeHandle @ 0x180023010
 * Callers:
 *     USBPORT_ProcessURB @ 0x180018F20 (USBPORT_ProcessURB.c)
 *     USBPORT_AllocateForwardProgressContext @ 0x18003D77C (USBPORT_AllocateForwardProgressContext.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall USBPORT_ValidatePipeHandle(ULONG_PTR BugCheckParameter2, _QWORD *a2)
{
  unsigned __int8 v2; // r10
  _QWORD *v4; // rdx
  _QWORD *v5; // rcx
  _QWORD *v6; // rax
  _QWORD *v7; // rcx

  v2 = 0;
  if ( *(_DWORD *)BugCheckParameter2 != 1215718724 )
    KeBugCheckEx(0xFEu, 6uLL, BugCheckParameter2, 0x48766544uLL, 0LL);
  v4 = (_QWORD *)(BugCheckParameter2 + 176);
  v5 = *(_QWORD **)(BugCheckParameter2 + 176);
  v6 = v4;
  if ( v5 != v4 )
    v6 = v5;
  while ( v6 != v4 )
  {
    v7 = v6 - 4;
    v6 = (_QWORD *)*v6;
    if ( v7 == a2 )
      return 1;
  }
  return v2;
}
