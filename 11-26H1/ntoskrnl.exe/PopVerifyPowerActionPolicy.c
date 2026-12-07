/*
 * XREFs of PopVerifyPowerActionPolicy
 * Callers:
 *     PdcPoVerifyActionPolicy
 *     PopExecutePowerAction
 *     PopVerifySystemPowerPolicy
 * Callees:
 *     memset_0
 *     PopFilterCapabilities
 */

char __fastcall PopVerifyPowerActionPolicy(int *a1)
{
  int v2; // eax
  char v3; // r11
  int v4; // r8d
  bool v5; // r9
  int v6; // r10d
  bool v8; // al
  int v9; // eax
  _BYTE v10[6]; // [rsp+20h] [rbp-58h] BYREF
  char v11; // [rsp+26h] [rbp-52h]
  char v12; // [rsp+27h] [rbp-51h]
  char v13; // [rsp+28h] [rbp-50h]
  char v14; // [rsp+34h] [rbp-44h]
  char v15; // [rsp+36h] [rbp-42h]

  memset_0(v10, 0, 0x4CuLL);
  if ( !a1 )
  {
    return 0;
  }
  v2 = a1[1];
  if ( (v2 & 0xCFFFFC0) != 0 )
  {
    return 0;
  }
  if ( v2 < 0 )
  {
    a1[1] = v2 & 0xFFFFFFF8 | 4;
  }
  if ( (int)PopFilterCapabilities((__int128 *)&PopCapabilities, (__int64)v10) >= 0 )
  {
    v3 = 0;
    v4 = v10[3] != 0;
    if ( v10[4] )
    {
      ++v4;
    }
    if ( v10[5] )
    {
      ++v4;
    }
    if ( (a1[1] & 8) != 0 )
    {
      v8 = 0;
      if ( v11 )
      {
        v8 = v13 != 0;
      }
      v5 = v8;
    }
    else
    {
      v5 = 0;
      if ( v11 )
      {
        if ( v13 )
        {
          v5 = v15 == 2;
        }
      }
    }
    while ( 1 )
    {
      v6 = *a1;
      if ( *a1 == 1 )
      {
        break;
      }
      switch ( *a1 )
      {
        case 2:
          v9 = *a1;
          goto LABEL_39;
        case 3:
          if ( v5 )
          {
            goto LABEL_28;
          }
          if ( PopPromoteHibernateToShutdown )
          {
LABEL_38:
            *a1 = 4;
            v9 = 4;
            goto LABEL_26;
          }
          if ( !v4 )
          {
            goto LABEL_42;
          }
          break;
        case 6:
          if ( !v12 )
          {
            goto LABEL_38;
          }
LABEL_28:
          v9 = *a1;
          goto LABEL_26;
        case 8:
          if ( !v14 )
          {
            goto LABEL_28;
          }
          break;
        default:
          return v3;
      }
      *a1 = 2;
      v9 = 2;
LABEL_26:
      if ( v6 == v9 )
      {
        return v3;
      }
    }
    *a1 = 2;
    v9 = 2;
LABEL_39:
    if ( !v4 )
    {
      if ( !v5 )
      {
LABEL_42:
        v9 = 0;
        *a1 = 0;
        v3 = 1;
        goto LABEL_26;
      }
      *a1 = 3;
      v9 = 3;
    }
    goto LABEL_26;
  }
  return 1;
}
