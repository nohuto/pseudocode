/*
 * XREFs of USBPORT_AddPipeHandle @ 0x180020338
 * Callers:
 *     USBPORT_OpenEndpoint @ 0x18001E2CC (USBPORT_OpenEndpoint.c)
 *     USBPORT_CloneDevice @ 0x180025938 (USBPORT_CloneDevice.c)
 * Callees:
 *     USBPORT_EndpointFromHandle @ 0x180013DF0 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 */

_QWORD *__fastcall USBPORT_AddPipeHandle(ULONG_PTR a1, __int64 a2)
{
  ULONG_PTR v4; // rcx
  ULONG_PTR v5; // rax
  _QWORD *v6; // rdx
  _QWORD *result; // rax

  USBPORT_AssertSig(a1, *(_DWORD *)a1, 0x48766544u);
  if ( (*(_DWORD *)(a2 + 12) & 2) == 0 )
  {
    v4 = *(_QWORD *)(a2 + 24);
    if ( v4 != 235802126 )
    {
      v5 = USBPORT_EndpointFromHandle(v4);
      *(_QWORD *)(v5 + 604) = v5;
      *(_QWORD *)(v5 + 612) = a2;
      *(_QWORD *)(v5 + 620) = a1;
    }
  }
  v6 = *(_QWORD **)(a1 + 184);
  result = (_QWORD *)(a2 + 32);
  if ( *v6 != a1 + 176 )
    __fastfail(3u);
  *result = a1 + 176;
  *(_QWORD *)(a2 + 40) = v6;
  *v6 = result;
  *(_QWORD *)(a1 + 184) = result;
  return result;
}
