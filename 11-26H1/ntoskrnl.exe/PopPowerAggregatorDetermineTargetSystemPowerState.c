/*
 * XREFs of PopPowerAggregatorDetermineTargetSystemPowerState
 * Callers:
 *     PopPowerAggregatorHandleResumeIntent
 *     PopPowerAggregatorHandleSystemTransitionIntent
 * Callees:
 *     memset_0
 *     PopFilterCapabilities
 *     PopIsHibernateSupported
 */

__int64 __fastcall PopPowerAggregatorDetermineTargetSystemPowerState(int a1, char a2, int *a3, __int64 a4)
{
  _DWORD *v8; // r9
  int v9; // r8d
  char v10; // r10
  char v11; // r11
  bool v12; // zf
  bool v13; // al
  bool v14; // al
  __int64 result; // rax
  int v16; // r8d
  int v17; // r8d
  int v18; // r8d
  _BYTE v19[3]; // [rsp+20h] [rbp-78h] BYREF
  char v20; // [rsp+23h] [rbp-75h]
  char v21; // [rsp+24h] [rbp-74h]
  char v22; // [rsp+25h] [rbp-73h]
  char v23; // [rsp+26h] [rbp-72h]
  char v24; // [rsp+28h] [rbp-70h]
  char v25; // [rsp+36h] [rbp-62h]

  memset_0(v19, 0, 0x4CuLL);
  PopFilterCapabilities((__int128 *)&PopCapabilities, (__int64)v19);
  v8 = PopPolicy;
  v9 = a1;
  v10 = v20;
  v11 = v21;
  v12 = v20 == 0;
  *(_BYTE *)(a4 + 4) = a1;
  *(_DWORD *)(a4 + 8) = v8[15];
  *(_DWORD *)(a4 + 12) = v8[22];
  *(_BYTE *)(a4 + 16) = !v12;
  v12 = v22 == 0;
  *(_BYTE *)(a4 + 17) = v11 != 0;
  v13 = !v12;
  v12 = v23 == 0;
  *(_BYTE *)(a4 + 18) = v13;
  v14 = !v12;
  v12 = v24 == 0;
  *(_BYTE *)(a4 + 19) = v14;
  *(_BYTE *)(a4 + 20) = !v12;
  *(_BYTE *)(a4 + 21) = v25;
  *(_BYTE *)(a4 + 22) = PopPromoteHibernateToShutdown != 0;
  while ( 1 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          switch ( v9 )
          {
            case 1:
LABEL_3:
              *a3 = v9;
              result = 0LL;
              *(_BYTE *)(a4 + 5) = v9;
              return result;
            case 2:
            case 3:
            case 4:
              if ( (v10 || v11 || v22) && (!a2 || v8[15]) )
              {
                goto LABEL_3;
              }
              break;
            case 5:
              if ( PopIsHibernateSupported(v19) )
              {
                if ( !a2 || v8[22] )
                {
                  goto LABEL_3;
                }
                goto LABEL_13;
              }
              break;
            case 6:
              goto LABEL_3;
          }
          if ( !a2 )
          {
            return 3221225659LL;
          }
LABEL_13:
          if ( !a1 )
          {
            break;
          }
          v9 = 1;
        }
        if ( v9 )
        {
          break;
        }
        v9 = 4;
      }
      v16 = v9 - 2;
      if ( v16 )
      {
        v17 = v16 - 1;
        if ( v17 )
        {
          v18 = v17 - 1;
          if ( v18 )
          {
            break;
          }
        }
      }
      v9 = 5;
    }
    if ( v18 != 1 )
    {
      return 3221225485LL;
    }
    v9 = PopPromoteHibernateToShutdown != 0 ? 6 : 1;
  }
}
