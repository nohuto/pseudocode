/*
 * XREFs of HvCheckBin
 * Callers:
 *     HvCheckHive
 * Callees:
 *     HvAddToLayoutStats
 *     HvMoveLayoutStats
 *     RtlSetBits
 *     SetFailureLocation
 */

__int64 __fastcall HvCheckBin(
        __int64 a1,
        _DWORD *a2,
        __int64 a3,
        _DWORD *a4,
        PRTL_BITMAP BitMapHeader,
        __int64 a6,
        __int64 a7)
{
  int v7; // ecx
  unsigned int v8; // esi
  int v9; // r15d
  int *v11; // rbx
  __int64 v12; // r10
  __int16 v13; // r11
  __int64 v14; // r8
  int *v15; // r9
  __int64 v16; // rdx
  unsigned int v17; // ecx
  int *v18; // rdi
  char v19; // cl
  int v20; // edx
  unsigned int v21; // edi
  __int64 v23; // rcx
  int v24; // [rsp+80h] [rbp+18h]

  v7 = 0;
  v8 = 0;
  v9 = 0;
  v24 = 0;
  if ( a7 )
  {
    *(_QWORD *)(a7 + 328) = a2;
  }
  v11 = a2 + 8;
  v12 = a6 + 32;
  v13 = 27502;
  while ( 1 )
  {
    v14 = (unsigned int)a2[2];
    v15 = (_DWORD *)((char *)a2 + v14);
    if ( v11 >= (_DWORD *)((char *)a2 + v14) )
    {
      break;
    }
    v16 = *v11;
    if ( (int)v16 >= 0 )
    {
      if ( (unsigned int)v16 > (unsigned int)v14 || (int *)((char *)v11 + v16) > v15 || !(_DWORD)v16 )
      {
        v21 = -1073741492;
        if ( !a7 )
        {
          return v21;
        }
        SetFailureLocation(a7, 0, 17, -1073741492, 64);
LABEL_46:
        *(_QWORD *)(a7 + 336) = v11;
        return v21;
      }
      v24 = v16 + v7;
      if ( (int)v16 + v7 > (unsigned int)v14 )
      {
        v21 = -1073741492;
        if ( !a7 )
        {
          return v21;
        }
        SetFailureLocation(a7, 0, 17, -1073741492, 80);
        goto LABEL_46;
      }
      if ( a6 )
      {
        HvAddToLayoutStats(a6, v16);
        HvMoveLayoutStats(v23);
      }
      v18 = (int *)((char *)v11 + *v11);
    }
    else
    {
      v17 = -(int)v16;
      if ( -(int)v16 > (unsigned int)v14 || (v18 = (int *)((char *)v11 + v17), v18 > v15) )
      {
        v21 = -1073741492;
        if ( !a7 )
        {
          return v21;
        }
        SetFailureLocation(a7, 0, 17, -1073741492, 32);
        goto LABEL_46;
      }
      v8 -= v16;
      if ( v8 > (unsigned int)v14 )
      {
        v21 = -1073741492;
        if ( !a7 )
        {
          return v21;
        }
        SetFailureLocation(a7, 0, 17, -1073741492, 48);
        goto LABEL_46;
      }
      v9 += -4 - v16;
      if ( a6 && v17 >= 0x54 && *((_WORD *)v11 + 2) == v13 )
      {
        v19 = *((_BYTE *)v11 + 16);
        if ( (v19 & 2) != 0 )
        {
          HvMoveLayoutStats(v12);
          HvMoveLayoutStats(a6 + 16);
          *(_QWORD *)(a6 + 48) = 0LL;
        }
        else
        {
          v20 = 8 * v11[6] + 40 - v16;
          if ( (v19 & 1) != 0 )
          {
            HvAddToLayoutStats(v12, v20);
            HvMoveLayoutStats(a6 + 16);
            if ( !*(_DWORD *)(a6 + 48) )
            {
              *(_DWORD *)(a6 + 48) = a2[1];
            }
            *(_DWORD *)(a6 + 52) = 0;
          }
          else
          {
            HvAddToLayoutStats(a6 + 16, v20);
            if ( !*(_DWORD *)(a6 + 52) )
            {
              *(_DWORD *)(a6 + 52) = a2[1];
            }
          }
        }
      }
      if ( BitMapHeader )
      {
        RtlSetBits(BitMapHeader, (unsigned int)((_DWORD)v11 + a2[1] - (_DWORD)a2) >> 3, 1u);
        v12 = a6 + 32;
        v13 = 27502;
      }
    }
    v7 = v24;
    v11 = v18;
  }
  if ( v8 + v7 + 32LL == v14 )
  {
    if ( v11 == v15 )
    {
      if ( a4 )
      {
        *a4 += v9;
      }
      return 0;
    }
    else
    {
      v21 = -1073741492;
      SetFailureLocation(a7, 0, 17, -1073741492, 112);
    }
  }
  else
  {
    v21 = -1073741492;
    SetFailureLocation(a7, 0, 17, -1073741492, 96);
  }
  return v21;
}
