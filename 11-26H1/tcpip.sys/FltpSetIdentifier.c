/*
 * XREFs of FltpSetIdentifier
 * Callers:
 *     FlpRestartPnpEvent
 *     FlSetAllInterfaceParameters
 *     FltpInitializeInterface
 * Callees:
 *     IN6_SET_ISATAP_IDENTIFIER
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
      IN6_SET_ISATAP_IDENTIFIER((IN6_ADDR *)(a1 + 1216), (const IN_ADDR *)(a1 + 1472));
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
