/*
 * XREFs of PopAdaptiveGetConsoleSessionState
 * Callers:
 *     PopAdaptiveGetSessionStateUnsafe
 * Callees:
 *     PopAdaptiveCalculateInputRelativeTimeout
 *     PopAdaptiveConsoleSessionOverrideClear
 *     PopSetPowerSettingValue
 *     PopSetSessionUserStatus
 *     TtmIsEnabled
 */

__int64 __fastcall PopAdaptiveGetConsoleSessionState(unsigned int a1, __int64 a2, __int64 a3, _DWORD *a4, int *a5)
{
  char v5; // bp
  char IsEnabled; // al
  int v9; // r10d
  int v10; // edi
  unsigned int v11; // ebx
  unsigned int v12; // r14d
  __int64 v13; // rbp
  __int64 v14; // r10
  int v15; // esi
  unsigned int v16; // eax
  int v17; // r10d
  unsigned __int64 v19; // r11
  unsigned int v20; // edx
  unsigned int v21; // edx
  unsigned int v22; // eax
  bool v23; // cc
  __int64 v24; // rsi
  unsigned int v25; // eax
  int Src; // [rsp+30h] [rbp-48h] BYREF
  int v27; // [rsp+34h] [rbp-44h]
  char v29; // [rsp+88h] [rbp+10h]

  v5 = 0;
  v29 = 0;
  v27 = PopInputTimeout;
  IsEnabled = TtmIsEnabled();
  v9 = *(_DWORD *)(a2 + 24);
  if ( IsEnabled )
  {
    v11 = PopDisplayTimeout;
    v12 = 0;
    v27 = 0;
    Src = PopDisplayTimeout;
    *a4 = 256;
    v10 = v9 == 0 ? 2 : 0;
    *a5 = 258;
  }
  else if ( v9 )
  {
    v10 = 3;
    if ( !byte_140F0CEE1
      || byte_140F0CEE2
      || (v11 = PopAdaptiveLockConsoleTimeout,
          v23 = PopAdaptiveLockConsoleTimeout <= (unsigned int)PopDisplayTimeout,
          Src = PopAdaptiveLockConsoleTimeout,
          *a4 = 257,
          !v23)
      && !PopEnforceConsoleLockScreenTimeout )
    {
      v11 = PopDisplayTimeout;
      Src = PopDisplayTimeout;
      *a4 = 256;
    }
    v12 = 0;
    v13 = 0LL;
    do
    {
      v14 = 3 * v13;
      if ( PopAdaptiveContext[24 * v13 + 32] )
      {
        v19 = *(_QWORD *)&PopAdaptiveContext[24 * v13 + 40];
        if ( v19 < *(_QWORD *)(a2 + 8) )
        {
          PopAdaptiveConsoleSessionOverrideClear(v13, 1u);
        }
        else
        {
          v20 = *(_DWORD *)&PopAdaptiveContext[24 * v13 + 52];
          v29 = 1;
          if ( v20 )
          {
            v25 = PopAdaptiveCalculateInputRelativeTimeout(v19, v20, *(_QWORD *)a2);
            if ( !v12 || v25 < v12 )
            {
              v12 = v25;
              *a5 = v13;
            }
          }
          v21 = *(_DWORD *)&PopAdaptiveContext[8 * v14 + 48];
          if ( v21 )
          {
            v22 = PopAdaptiveCalculateInputRelativeTimeout(v19, v21, *(_QWORD *)a2);
            if ( !v11 || v22 < v11 )
            {
              v11 = v22;
              *a4 = v13;
            }
            v10 = 2;
          }
        }
      }
      v13 = (unsigned int)(v13 + 1);
    }
    while ( (unsigned int)v13 < 2 );
    Src = v11;
    v15 = 256;
    if ( v10 == 3 )
    {
      if ( *(_QWORD *)a2 <= (unsigned __int64)qword_140F0CEF0
        || (unsigned __int64)(((((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
                              * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64)
                            - *(_QWORD *)a2)
         / 0x3E8 >= (unsigned int)PopInputTimeout
        && PopInputTimeout )
      {
        v29 = 1;
        v10 = 2;
      }
      else
      {
        v10 = 0;
      }
    }
    v16 = PopAdaptiveDimTimeout;
    if ( PopAdaptiveDimTimeout )
    {
      if ( PopAdaptiveManualDimTimeout )
      {
        v15 = 258;
      }
      else
      {
        v16 = v11 > 0x3C ? v11 - 15 : 0;
      }
      if ( v16 && (!v12 || v16 < v12) )
      {
        v12 = v16;
        *a5 = v15;
      }
    }
    v5 = v29;
  }
  else
  {
    v12 = 0;
    v11 = dword_140F0CEE4;
    Src = dword_140F0CEE4;
    *a4 = 256;
    *a5 = 258;
    v10 = 2;
    if ( qword_140F0CEF0 != *(_QWORD *)(a2 + 16) )
    {
      qword_140F0CEF0 = *(_QWORD *)(a2 + 16);
      v24 = 0LL;
      do
      {
        if ( PopAdaptiveContext[24 * v24 + 32] && *(_QWORD *)&PopAdaptiveContext[24 * v24 + 40] <= *(_QWORD *)(a2 + 16) )
        {
          PopAdaptiveConsoleSessionOverrideClear(v24, 0);
        }
        v24 = (unsigned int)(v24 + 1);
      }
      while ( (unsigned int)v24 < 2 );
    }
  }
  v17 = v27;
  dword_140F0CEE4 = v11;
  qword_140F0CEE8 = *(_QWORD *)a2;
  *(_DWORD *)a3 = v11;
  *(_DWORD *)(a3 + 4) = v12;
  *(_BYTE *)(a3 + 12) = v5;
  if ( v10 )
  {
    v17 = 0;
  }
  *(_DWORD *)(a3 + 8) = v17;
  PopSetSessionUserStatus(a1, v10);
  PopSetPowerSettingValue(&GUID_CONSOLE_VIDEO_TIMEOUT, -1, 0, 4u, &Src);
  return PopSetPowerSettingValue(&GUID_CONSOLE_VIDEO_TIMEOUT, -1, 1, 4u, &Src);
}
