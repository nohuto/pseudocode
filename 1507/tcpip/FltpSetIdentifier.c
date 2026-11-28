/*
 * XREFs of FltpSetIdentifier @ 0x1C00987D8
 * Callers:
 *     FltpInitializeInterface @ 0x1C0096230 (FltpInitializeInterface.c)
 *     FlpRestartPnpEvent @ 0x1C0097954 (FlpRestartPnpEvent.c)
 *     FlSetAllInterfaceParameters @ 0x1C00B3140 (FlSetAllInterfaceParameters.c)
 * Callees:
 *     IN6_SET_ISATAP_IDENTIFIER @ 0x1C0098818 (IN6_SET_ISATAP_IDENTIFIER.c)
 */

void __fastcall FltpSetIdentifier(__int64 a1)
{
  __int64 v1; // rax
  int v2; // eax

  switch ( *(_DWORD *)(a1 + 1000) )
  {
    case 2:
      v2 = *(_DWORD *)(a1 + 1272);
      *(_BYTE *)(a1 + 1048) &= ~2u;
      goto LABEL_13;
    case 0xB:
      v2 = *(_DWORD *)(a1 + 1272);
LABEL_13:
      *(_DWORD *)(a1 + 1052) = v2;
      return;
    case 0xD:
      IN6_SET_ISATAP_IDENTIFIER(a1 + 1040, a1 + 1272);
      return;
    case 0xE:
      v1 = *(_QWORD *)(a1 + 1270);
      goto LABEL_10;
    case 0xF:
      v1 = *(_QWORD *)(a1 + 1264);
LABEL_10:
      *(_QWORD *)(a1 + 1048) = v1;
      break;
  }
}
