/*
 * XREFs of OlmDisableRscOnInterface @ 0x14012767C
 * Callers:
 *     OlmTryToEnableRscOnInterface @ 0x1400010F8 (OlmTryToEnableRscOnInterface.c)
 *     OlmUpdateInterface @ 0x14010EFF4 (OlmUpdateInterface.c)
 *     OlmProcessRscStateChange @ 0x14010F290 (OlmProcessRscStateChange.c)
 *     OlmNotifyRscIncompatibleCallout @ 0x1401273B0 (OlmNotifyRscIncompatibleCallout.c)
 *     OlmUpdateTcpGlobalParameters @ 0x140162DA4 (OlmUpdateTcpGlobalParameters.c)
 * Callees:
 *     OlmScheduleWorkQueueRoutine @ 0x140001A94 (OlmScheduleWorkQueueRoutine.c)
 */

__int64 __fastcall OlmDisableRscOnInterface(__int64 a1, int a2)
{
  int v3; // edx
  __int16 v4; // r9
  char v5; // dl
  char v6; // r8
  int v7; // eax
  int v9; // eax
  char v10; // dl
  int v11; // eax

  if ( !a1 || !*(_BYTE *)(a1 + 172) && !*(_BYTE *)(a1 + 173) || a2 == 9 )
    return 0LL;
  v3 = *(_DWORD *)(a1 + 112);
  v4 = 23;
  if ( v3 != 9 )
    v4 = 0;
  if ( *(_DWORD *)(a1 + 116) == 9 )
  {
    if ( v3 == 9 )
      return 0LL;
    v4 = 2;
  }
  v5 = *(_BYTE *)(a1 + 180);
  v6 = v5 & 0xF0;
  *(_BYTE *)(a1 + 180) = v5 & 0xF0;
  if ( v4 )
  {
    if ( v4 == 2 )
    {
      v11 = *(_DWORD *)(a1 + 176);
      *(_DWORD *)(a1 + 112) = a2;
      if ( (v11 & 0x40) == 0 )
        return 0LL;
      v10 = v5 & 0xF0 | 1;
    }
    else
    {
      v9 = *(_DWORD *)(a1 + 176);
      *(_DWORD *)(a1 + 116) = a2;
      if ( (v9 & 0x80u) == 0 )
        return 0LL;
      v10 = v5 & 0xF0 | 4;
    }
    *(_BYTE *)(a1 + 180) = v10;
  }
  else
  {
    v7 = *(_DWORD *)(a1 + 176);
    *(_DWORD *)(a1 + 116) = a2;
    *(_DWORD *)(a1 + 112) = a2;
    if ( (v7 & 0x40) == 0 )
    {
      if ( (v7 & 0x80) == 0 )
        return 0LL;
      goto LABEL_18;
    }
    v6 = v5 & 0xF0 | 1;
    *(_BYTE *)(a1 + 180) = v6;
    if ( (v7 & 0x80) != 0 )
LABEL_18:
      *(_BYTE *)(a1 + 180) = v6 | 4;
  }
  *(_DWORD *)(a1 + 176) |= 0x20u;
  OlmScheduleWorkQueueRoutine(a1);
  return 259LL;
}
