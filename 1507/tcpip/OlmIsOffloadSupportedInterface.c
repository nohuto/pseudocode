/*
 * XREFs of OlmIsOffloadSupportedInterface @ 0x1C009AF74
 * Callers:
 *     OlmNotifyDeleteInterface @ 0x1C00995A0 (OlmNotifyDeleteInterface.c)
 *     OlmSetConnectionOffloadParameters @ 0x1C009A4B8 (OlmSetConnectionOffloadParameters.c)
 *     OlmUpdateInterface @ 0x1C009AAC4 (OlmUpdateInterface.c)
 * Callees:
 *     <none>
 */

bool __fastcall OlmIsOffloadSupportedInterface(__int64 a1)
{
  return (*(_BYTE *)(a1 + 328) & 5) == 5 || (*(_DWORD *)(a1 + 328) & 0xA) == 0xA;
}
