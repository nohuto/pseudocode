/*
 * XREFs of PopPowerAggregatorHandleSystemTransitionEndIntent
 * Callers:
 *     <none>
 * Callees:
 *     PopGetMostRecentWakeInfo
 *     PopIsMostRecentWakeAttended
 *     PopWakeInfoDereference
 *     TtmIsEnabled
 */

__int64 __fastcall PopPowerAggregatorHandleSystemTransitionEndIntent(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  __int64 MostRecentWakeInfo; // rax
  char v8; // bl
  char v9; // bl
  __int64 v10; // rax

  if ( *(_DWORD *)(a1 + 16) != 3 )
  {
    return 3221266435LL;
  }
  if ( TtmIsEnabled() )
  {
    *(_DWORD *)a2 = 0;
  }
  else
  {
    MostRecentWakeInfo = PopGetMostRecentWakeInfo();
    if ( MostRecentWakeInfo )
    {
      v8 = *(_BYTE *)(MostRecentWakeInfo + 81);
      PopWakeInfoDereference(MostRecentWakeInfo);
      if ( v8 )
      {
        if ( !PopIsMostRecentWakeAttended() && !dword_140F11E2C && *a4 == 5 )
        {
          goto LABEL_10;
        }
      }
    }
    v9 = 0;
    v10 = PopGetMostRecentWakeInfo();
    if ( v10 )
    {
      v9 = *(_BYTE *)(v10 + 82);
      PopWakeInfoDereference(v10);
    }
    if ( v9 )
    {
LABEL_10:
      *(_DWORD *)a2 = 1;
    }
    else
    {
      *(_DWORD *)a2 = 4;
      *(_DWORD *)(a2 + 28) = *a4;
    }
    *(_BYTE *)(a2 + 24) = 1;
  }
  return 0LL;
}
