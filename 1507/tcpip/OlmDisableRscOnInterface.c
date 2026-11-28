/*
 * XREFs of OlmDisableRscOnInterface @ 0x1C0123650
 * Callers:
 *     OlmUpdateInterface @ 0x1C009AAC4 (OlmUpdateInterface.c)
 *     OlmTryToEnableRscOnInterface @ 0x1C009AF94 (OlmTryToEnableRscOnInterface.c)
 *     OlmProcessRscStateChange @ 0x1C00B0F44 (OlmProcessRscStateChange.c)
 *     OlmUpdateTcpGlobalParameters @ 0x1C00B2E58 (OlmUpdateTcpGlobalParameters.c)
 *     OlmNotifyRscIncompatibleCallout @ 0x1C0123CBC (OlmNotifyRscIncompatibleCallout.c)
 * Callees:
 *     OlmScheduleWorkQueueRoutine @ 0x1C009A1C4 (OlmScheduleWorkQueueRoutine.c)
 */

__int64 __fastcall OlmDisableRscOnInterface(__int64 a1, int a2)
{
  __int16 v3; // r8
  char v5; // dl
  bool v6; // zf
  char v7; // dl
  int v8; // eax

  v3 = 0;
  if ( !a1 || !*(_BYTE *)(a1 + 312) && !*(_BYTE *)(a1 + 313) || a2 == 9 )
    return 0LL;
  if ( *(_DWORD *)(a1 + 228) == 9 )
    v3 = 23;
  if ( *(_DWORD *)(a1 + 232) == 9 )
  {
    if ( v3 == 23 )
      return 0LL;
    v3 = 2;
  }
  *(_BYTE *)(a1 + 332) &= 0xF0u;
  v5 = *(_BYTE *)(a1 + 332);
  switch ( v3 )
  {
    case 0:
      *(_DWORD *)(a1 + 232) = a2;
      *(_DWORD *)(a1 + 228) = a2;
      v8 = *(_DWORD *)(a1 + 328);
      if ( (v8 & 0xC0000) != 0 )
      {
        if ( (v8 & 0x40000) != 0 )
          *(_BYTE *)(a1 + 332) = v5 & 0xFC | 1;
        if ( (v8 & 0x80000) != 0 )
          *(_BYTE *)(a1 + 332) = *(_BYTE *)(a1 + 332) & 0xF3 | 4;
        break;
      }
      return 0LL;
    case 2:
      v6 = (*(_DWORD *)(a1 + 328) & 0x40000) == 0;
      *(_DWORD *)(a1 + 228) = a2;
      if ( !v6 )
      {
        v7 = v5 & 0xFC | 1;
        goto LABEL_18;
      }
      return 0LL;
    case 23:
      v6 = (*(_DWORD *)(a1 + 328) & 0x80000) == 0;
      *(_DWORD *)(a1 + 232) = a2;
      if ( !v6 )
      {
        v7 = v5 & 0xF3 | 4;
LABEL_18:
        *(_BYTE *)(a1 + 332) = v7;
        break;
      }
      return 0LL;
  }
  *(_DWORD *)(a1 + 328) |= 0x800u;
  OlmScheduleWorkQueueRoutine(a1);
  return 259LL;
}
