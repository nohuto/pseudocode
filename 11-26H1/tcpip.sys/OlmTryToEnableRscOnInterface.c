/*
 * XREFs of OlmTryToEnableRscOnInterface
 * Callers:
 *     OlmNotifyRscIncompatibleCallout
 *     OlmQuerySetRscCapabilities
 *     OlmUpdateInterface
 *     OlmUpdateTcpGlobalParameters
 * Callees:
 *     OlmDisableRscOnInterface
 *     OlmQueryIsRscAllowedOnInterface
 *     OlmScheduleWorkQueueRoutine
 */

__int64 __fastcall OlmTryToEnableRscOnInterface(__int64 a1)
{
  __int16 v1; // r9
  __int64 v2; // rcx
  __int16 v3; // r9
  __int16 v4; // r11
  char v5; // dl
  char v6; // dl
  bool v8; // zf
  int v9; // [rsp+38h] [rbp+10h] BYREF

  v9 = 0;
  if ( !a1 )
  {
    MEMORY[0x74] = 1;
    MEMORY[0x70] = 1;
    return 3221225659LL;
  }
  v1 = 0;
  if ( !*(_BYTE *)(a1 + 172) )
  {
    *(_DWORD *)(a1 + 112) = 8;
    v1 = 23;
  }
  if ( !*(_BYTE *)(a1 + 173) )
  {
    *(_DWORD *)(a1 + 116) = 8;
    if ( v1 == 23 )
    {
      return 3221225659LL;
    }
    v8 = *(_DWORD *)(a1 + 112) == 9;
    goto LABEL_27;
  }
  if ( v1 )
  {
    v8 = *(_DWORD *)(a1 + 116) == 9;
LABEL_27:
    if ( v8 )
    {
      return 3221225659LL;
    }
    goto LABEL_9;
  }
  if ( *(_DWORD *)(a1 + 112) == 9 )
  {
    v1 = 23;
  }
  if ( *(_DWORD *)(a1 + 116) == 9 && v1 == 23 )
  {
    return 0LL;
  }
LABEL_9:
  if ( !OlmQueryIsRscAllowedOnInterface(a1, &v9) )
  {
    OlmDisableRscOnInterface(v2, v9);
    return 3221225473LL;
  }
  v5 = *(_BYTE *)(v2 + 180);
  *(_BYTE *)(v2 + 180) = v5 & 0xF0;
  if ( !v3 )
  {
    if ( (*(_BYTE *)(v2 + 176) & 0xC0) != 0xC0 )
    {
      v6 = v5 & 0xF0 | 0xA;
LABEL_13:
      *(_BYTE *)(v2 + 180) = v6;
      *(_DWORD *)(v2 + 176) |= 0x20u;
      OlmScheduleWorkQueueRoutine(v2);
      return 259LL;
    }
    return 0LL;
  }
  if ( v3 == 2 )
  {
    if ( (*(_DWORD *)(v2 + 176) & 0x40) == 0 )
    {
      v6 = v5 & 0xF0 | 2;
      goto LABEL_13;
    }
    return 0LL;
  }
  if ( v3 == v4 )
  {
    if ( (*(_DWORD *)(v2 + 176) & 0x80u) == 0 )
    {
      v6 = v5 & 0xF0 | 8;
      goto LABEL_13;
    }
    return 0LL;
  }
  return 3221225659LL;
}
