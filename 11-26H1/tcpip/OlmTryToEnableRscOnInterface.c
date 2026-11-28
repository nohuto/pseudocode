/*
 * XREFs of OlmTryToEnableRscOnInterface @ 0x1400010F8
 * Callers:
 *     OlmQuerySetRscCapabilities @ 0x140001D90 (OlmQuerySetRscCapabilities.c)
 *     OlmUpdateInterface @ 0x14010EFF4 (OlmUpdateInterface.c)
 *     OlmNotifyRscIncompatibleCallout @ 0x1401273B0 (OlmNotifyRscIncompatibleCallout.c)
 *     OlmUpdateTcpGlobalParameters @ 0x140162DA4 (OlmUpdateTcpGlobalParameters.c)
 * Callees:
 *     OlmQueryIsRscAllowedOnInterface @ 0x140001270 (OlmQueryIsRscAllowedOnInterface.c)
 *     OlmScheduleWorkQueueRoutine @ 0x140001A94 (OlmScheduleWorkQueueRoutine.c)
 *     OlmDisableRscOnInterface @ 0x14012767C (OlmDisableRscOnInterface.c)
 */

__int64 __fastcall OlmTryToEnableRscOnInterface(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r9
  __int64 v4; // rcx
  __int16 v5; // r9
  __int16 v6; // r11
  char v7; // dl
  char v8; // dl
  bool v10; // zf
  unsigned int v11; // [rsp+38h] [rbp+10h] BYREF

  v11 = 0;
  if ( a1 )
  {
    v3 = 0LL;
    if ( !*(_BYTE *)(a1 + 172) )
    {
      *(_DWORD *)(a1 + 112) = 8;
      v3 = 23LL;
    }
    if ( *(_BYTE *)(a1 + 173) )
    {
      if ( !(_WORD)v3 )
      {
        if ( *(_DWORD *)(a1 + 112) == 9 )
          v3 = 23LL;
        if ( *(_DWORD *)(a1 + 116) == 9 )
        {
          if ( (_WORD)v3 == 23 )
            return 0LL;
          v3 = 2LL;
        }
LABEL_9:
        if ( !(unsigned __int8)OlmQueryIsRscAllowedOnInterface(a1, &v11, a3, v3) )
        {
          OlmDisableRscOnInterface(v4, v11);
          return 3221225473LL;
        }
        v7 = *(_BYTE *)(v4 + 180);
        *(_BYTE *)(v4 + 180) = v7 & 0xF0;
        if ( !v5 )
        {
          if ( (*(_BYTE *)(v4 + 176) & 0xC0) != 0xC0 )
          {
            v8 = v7 & 0xF0 | 0xA;
LABEL_13:
            *(_BYTE *)(v4 + 180) = v8;
            *(_DWORD *)(v4 + 176) |= 0x20u;
            OlmScheduleWorkQueueRoutine();
            return 259LL;
          }
          return 0LL;
        }
        if ( v5 != 2 )
        {
          if ( v5 == v6 )
          {
            if ( (*(_DWORD *)(v4 + 176) & 0x80u) == 0 )
            {
              v8 = v7 & 0xF0 | 8;
              goto LABEL_13;
            }
            return 0LL;
          }
          return 3221225659LL;
        }
        if ( (*(_DWORD *)(v4 + 176) & 0x40) == 0 )
        {
          v8 = v7 & 0xF0 | 2;
          goto LABEL_13;
        }
        return 0LL;
      }
      v10 = *(_DWORD *)(a1 + 116) == 9;
    }
    else
    {
      *(_DWORD *)(a1 + 116) = 8;
      if ( (_WORD)v3 == 23 )
        return 3221225659LL;
      v10 = *(_DWORD *)(a1 + 112) == 9;
      v3 = 2LL;
    }
    if ( !v10 )
      goto LABEL_9;
  }
  else
  {
    MEMORY[0x74] = 1;
    MEMORY[0x70] = 1;
  }
  return 3221225659LL;
}
