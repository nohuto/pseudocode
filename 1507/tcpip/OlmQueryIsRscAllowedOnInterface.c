/*
 * XREFs of OlmQueryIsRscAllowedOnInterface @ 0x1C0124780
 * Callers:
 *     OlmTryToEnableRscOnInterface @ 0x1C009AF94 (OlmTryToEnableRscOnInterface.c)
 *     OlmProcessRscStateChange @ 0x1C00B0F44 (OlmProcessRscStateChange.c)
 * Callees:
 *     <none>
 */

char __fastcall OlmQueryIsRscAllowedOnInterface(__int64 a1, _DWORD *a2)
{
  int v2; // r8d

  v2 = *(_DWORD *)(a1 + 328);
  if ( (v2 & 1) != 0 && *(_BYTE *)(*(_QWORD *)(a1 + 40) + 196LL)
    || (v2 & 2) != 0 && *(_BYTE *)(*(_QWORD *)(a1 + 96) + 196LL) )
  {
    *a2 = 2;
  }
  else if ( (v2 & 0x300000) != 0 )
  {
    *a2 = 7;
  }
  else
  {
    if ( (v2 & 0x400000) == 0 )
      return 1;
    *a2 = 5;
  }
  return 0;
}
