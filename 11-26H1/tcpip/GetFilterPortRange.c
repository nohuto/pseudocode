/*
 * XREFs of GetFilterPortRange @ 0x1400F2B60
 * Callers:
 *     FindPermittedPorts @ 0x1400EBF20 (FindPermittedPorts.c)
 *     IsBlockedByDifferentSublayer @ 0x1400F26A4 (IsBlockedByDifferentSublayer.c)
 *     FindClosestMatchingPermitFilter @ 0x1400F2804 (FindClosestMatchingPermitFilter.c)
 *     IsBlockedByHigherWeightFilter @ 0x1400F2A90 (IsBlockedByHigherWeightFilter.c)
 *     IsPermittedByAdjacentFilterOrByNoBlockingFilter @ 0x14017E5A8 (IsPermittedByAdjacentFilterOrByNoBlockingFilter.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetFilterPortRange(__int64 a1, _WORD *a2, __int16 a3, __int64 a4)
{
  __int16 v5; // r8
  _WORD *v6; // r11
  __int64 v7; // rax
  unsigned int v8; // edx
  _WORD *i; // r9
  __int64 result; // rax
  __int64 v11; // rdx
  int v12; // eax
  _OWORD *v13; // rax
  __int128 v14; // xmm1

  *(_OWORD *)a1 = 0LL;
  *(_OWORD *)(a1 + 16) = 0LL;
  if ( a3 != 36 )
  {
    switch ( a3 )
    {
      case 0:
      case 1:
      case 2:
      case 3:
      case 4:
      case 6:
      case 8:
      case 9:
      case 10:
      case 11:
      case 32:
      case 34:
        v5 = -1;
        goto LABEL_3;
      case 12:
      case 13:
      case 14:
      case 15:
      case 16:
      case 18:
      case 24:
      case 26:
      case 38:
      case 40:
      case 42:
      case 44:
      case 46:
      case 48:
      case 50:
      case 52:
      case 54:
      case 62:
      case 63:
      case 64:
      case 65:
      case 66:
      case 67:
      case 68:
      case 69:
      case 85:
      case 86:
        break;
      case 20:
      case 22:
      case 74:
      case 75:
      case 76:
      case 77:
        v5 = 3;
        goto LABEL_3;
      case 28:
      case 30:
        v5 = 5;
        goto LABEL_3;
      case 70:
      case 71:
        v5 = 2;
        goto LABEL_3;
      case 83:
      case 84:
        v5 = 6;
        goto LABEL_3;
      default:
        __fastfail(0x25u);
    }
  }
  v5 = 4;
LABEL_3:
  v6 = *(_WORD **)(a4 + 32);
  v7 = 0LL;
  v8 = *(_DWORD *)(a4 + 28);
  for ( i = v6; ; i += 12 )
  {
    if ( (unsigned int)v7 >= v8 )
    {
      *(_DWORD *)a1 = 2;
      *(_WORD *)(a1 + 8) = __ROR2__(*a2, 8);
      *(_DWORD *)(a1 + 16) = 2;
      *(_WORD *)(a1 + 24) = a2[1] + __ROR2__(*a2, 8) - 1;
      return a1;
    }
    if ( *i == v5 )
      break;
    v7 = (unsigned int)(v7 + 1);
  }
  v11 = 3 * v7;
  *(_DWORD *)a1 = 2;
  *(_DWORD *)(a1 + 16) = 2;
  *(_WORD *)(a1 + 8) = 0;
  *(_WORD *)(a1 + 24) = 0;
  v12 = *(_DWORD *)&v6[12 * v7 + 4];
  if ( v12 != 258 )
  {
    if ( v12 == 2 )
    {
      *(_WORD *)(a1 + 8) = v6[4 * v11 + 8];
      *(_WORD *)(a1 + 24) = v6[4 * v11 + 8];
      return a1;
    }
    return a1;
  }
  v13 = *(_OWORD **)&v6[4 * v11 + 8];
  *(_OWORD *)a1 = *v13;
  v14 = v13[1];
  result = a1;
  *(_OWORD *)(a1 + 16) = v14;
  return result;
}
