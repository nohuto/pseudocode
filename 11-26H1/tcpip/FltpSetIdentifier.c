/*
 * XREFs of FltpSetIdentifier @ 0x1401074F8
 * Callers:
 *     FlpRestartPnpEvent @ 0x140106664 (FlpRestartPnpEvent.c)
 *     FlSetAllInterfaceParameters @ 0x140107350 (FlSetAllInterfaceParameters.c)
 *     FltpInitializeInterface @ 0x1401AFB30 (FltpInitializeInterface.c)
 * Callees:
 *     IN6_SET_ISATAP_IDENTIFIER @ 0x1401AFF40 (IN6_SET_ISATAP_IDENTIFIER.c)
 */

void __fastcall FltpSetIdentifier(__int64 a1)
{
  __int64 v1; // rax
  int v2; // eax

  switch ( *(_DWORD *)(a1 + 1176) )
  {
    case 2:
      v2 = *(_DWORD *)(a1 + 1472);
      *(_BYTE *)(a1 + 1224) &= ~2u;
      goto LABEL_13;
    case 0xB:
      v2 = *(_DWORD *)(a1 + 1472);
LABEL_13:
      *(_DWORD *)(a1 + 1228) = v2;
      return;
    case 0xD:
      IN6_SET_ISATAP_IDENTIFIER(a1 + 1216, a1 + 1472);
      return;
    case 0xE:
      v1 = *(_QWORD *)(a1 + 1470);
LABEL_6:
      *(_QWORD *)(a1 + 1224) = v1;
      return;
    case 0xF:
      v1 = *(_QWORD *)(a1 + 1464);
      goto LABEL_6;
  }
}
