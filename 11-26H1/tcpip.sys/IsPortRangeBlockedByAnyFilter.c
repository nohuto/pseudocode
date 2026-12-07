/*
 * XREFs of IsPortRangeBlockedByAnyFilter
 * Callers:
 *     FindPermittedPorts
 * Callees:
 *     <none>
 */

char __fastcall IsPortRangeBlockedByAnyFilter(_WORD *a1, __int16 a2, __int64 a3, unsigned int a4, __int64 a5)
{
  int v6; // ebp
  __int64 i; // r10
  __int16 v10; // r8
  __int64 v11; // rax
  __int64 v12; // r11
  _WORD *v13; // rbx
  _WORD *j; // rdx
  unsigned __int16 epi16; // dx
  unsigned __int16 v16; // r8
  __int64 v18; // r9
  int v19; // eax
  unsigned __int16 v20; // ax
  unsigned __int16 v21; // cx
  __m128i *v22; // rax

  v6 = a2;
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    v10 = -1;
    if ( (unsigned int)i >= a4 )
    {
      return 0;
    }
    if ( v6 != 36 )
    {
      switch ( v6 )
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
          goto LABEL_5;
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
          v10 = 3;
          goto LABEL_5;
        case 28:
        case 30:
          v10 = 5;
          goto LABEL_5;
        case 62:
          v10 = 4;
          goto LABEL_5;
        case 70:
        case 71:
          v10 = 2;
          goto LABEL_5;
        case 83:
        case 84:
          v10 = 6;
          goto LABEL_5;
        default:
          __fastfail(0x25u);
      }
    }
    v10 = 4;
LABEL_5:
    v11 = 0LL;
    v12 = *(_QWORD *)(*(_QWORD *)(a3 + 8 * i) + 24LL);
    v13 = *(_WORD **)(v12 + 32);
    for ( j = v13; ; j += 12 )
    {
      if ( (unsigned int)v11 >= *(_DWORD *)(v12 + 28) )
      {
        epi16 = __ROR2__(*a1, 8);
        v16 = a1[1] + epi16 - 1;
        goto LABEL_10;
      }
      if ( *j == v10 )
      {
        break;
      }
      v11 = (unsigned int)(v11 + 1);
    }
    v18 = 3 * v11;
    epi16 = 0;
    v19 = *(_DWORD *)&v13[12 * v11 + 4];
    v16 = 0;
    if ( v19 == 258 )
    {
      v22 = *(__m128i **)&v13[4 * v18 + 8];
      epi16 = _mm_extract_epi16(*v22, 4);
      v16 = _mm_extract_epi16(v22[1], 4);
    }
    else if ( v19 == 2 )
    {
      epi16 = v13[4 * v18 + 8];
      v16 = epi16;
    }
LABEL_10:
    if ( *(_DWORD *)(v12 + 40) == 4097 )
    {
      v20 = *(_WORD *)(a5 + 24);
      v21 = *(_WORD *)(a5 + 8);
      if ( v20 >= epi16 && v21 <= epi16 )
      {
        break;
      }
      if ( v20 >= v16 && v21 <= v16 || v16 >= v21 && epi16 <= v21 || v16 >= v20 && epi16 <= v20 )
      {
        break;
      }
    }
  }
  return 1;
}
