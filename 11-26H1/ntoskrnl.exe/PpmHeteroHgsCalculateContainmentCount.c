/*
 * XREFs of PpmHeteroHgsCalculateContainmentCount
 * Callers:
 *     PpmParkCalculateUnparkCount
 * Callees:
 *     Feature_WpsHybridToNoneZoneFix__private_IsEnabledDeviceUsageNoInline
 *     PpmEventHgsContainmentUnparkedCount
 */

BOOLEAN __fastcall PpmHeteroHgsCalculateContainmentCount(__int64 a1, int *a2, unsigned __int16 a3)
{
  BOOLEAN result; // al
  unsigned int v5; // ebp
  __int64 v7; // rbx
  char v8; // r12
  __int64 v9; // rdx
  unsigned int v10; // r8d
  unsigned int v11; // r15d
  unsigned int v12; // r13d
  unsigned int v13; // ecx
  int v14; // edx
  int v15; // eax
  int v16; // esi
  char v17; // r11
  char v18; // r10
  int v19; // eax
  int v20; // eax
  unsigned int v21; // ecx
  unsigned int v22; // edx
  unsigned int v23; // r8d
  unsigned __int16 v24; // dx
  int v25; // eax
  int v26; // esi
  int v27; // edx
  unsigned __int16 v28; // dx
  unsigned __int16 v29; // r9
  __int16 v30; // [rsp+40h] [rbp-48h]
  unsigned int v31; // [rsp+44h] [rbp-44h]
  int v32; // [rsp+48h] [rbp-40h]
  __int16 v34; // [rsp+A8h] [rbp+20h]

  result = PpmHeteroHgsContainmentState;
  v5 = a3;
  if ( (PpmHeteroHgsContainmentState & 8) != 0 )
  {
    v7 = *(_QWORD *)(a1 + 1240);
    v8 = 0;
    v34 = *(_WORD *)(a1 + 1226);
    v30 = *(_WORD *)(a1 + 1224);
    v9 = 89LL * dword_140F11E2C;
    v10 = HIDWORD(PpmCurrentProfile[v9 + 90]);
    if ( !v10 )
    {
      v10 = *(unsigned __int16 *)(v7 + 8);
    }
    v11 = PpmCurrentProfile[v9 + 91];
    if ( !v11 )
    {
      v11 = *(unsigned __int16 *)(v7 + 10);
    }
    v12 = PpmCurrentProfile[v9 + 90];
    v13 = HIDWORD(PpmCurrentProfile[v9 + 89]);
    v14 = *(unsigned __int16 *)(a1 + 1224);
    v32 = *(_DWORD *)(v7 + 4);
    v15 = *(_DWORD *)(v7 + 828);
    v31 = v13;
    if ( !(_WORD)v14 )
    {
      if ( v15 == 2 || v5 > v10 )
      {
        v16 = 1;
        *a2 |= v10 < v5 ? 0x2000 : 512;
        if ( (unsigned int)Feature_WpsHybridToNoneZoneFix__private_IsEnabledDeviceUsageNoInline()
          && (v5 > v11 || *(_DWORD *)(v7 + 832) == 2) )
        {
          v25 = 2048;
          v16 = 2;
          if ( *(_DWORD *)(v7 + 832) != 2 )
          {
            v25 = 0x4000;
          }
          *a2 |= v25;
        }
        v13 = v31;
      }
      else
      {
        v16 = 0;
      }
      LOWORD(v5) = a3;
LABEL_11:
      if ( *(_BYTE *)(v7 + 808) && !v16 && *(_DWORD *)(v7 + 812) == 1 )
      {
        *a2 |= 0x100u;
        v16 = 1;
      }
      v17 = v16;
      if ( !*(_BYTE *)(v7 + 824) )
      {
        v20 = *(_DWORD *)(v7 + 4);
        if ( v20 != v16 )
        {
          if ( v16 == 2 || v20 == 2 )
          {
            *(_BYTE *)(v7 + 816) = 1;
            *a2 |= 0x40u;
          }
          else
          {
            *(_BYTE *)(v7 + 824) = 1;
            if ( v16 == 1 )
            {
              *(_BYTE *)(v7 + 825) = 1;
            }
            else
            {
              *(_BYTE *)(v7 + 826) = 1;
            }
          }
        }
      }
      if ( *(_BYTE *)(v7 + 825) )
      {
        if ( ++*(_DWORD *)(v7 + 820) < v12 )
        {
          goto LABEL_15;
        }
        if ( (unsigned int)(v16 - 1) <= 1 )
        {
          *(_BYTE *)(v7 + 816) = 1;
          *a2 |= 0x10u;
        }
      }
      else
      {
        if ( !*(_BYTE *)(v7 + 826) || (++*(_DWORD *)(v7 + 820), *(_DWORD *)(v7 + 820) < v13) )
        {
LABEL_15:
          v18 = *(_BYTE *)(v7 + 816);
          if ( v18 )
          {
            *(_DWORD *)(v7 + 4) = v16;
          }
          else if ( !v8 )
          {
            goto LABEL_17;
          }
          *a2 |= 0x80u;
          *(_BYTE *)(v7 + 816) = 0;
          *(_DWORD *)(v7 + 820) = 0;
          *(_WORD *)(v7 + 824) = 0;
          *(_BYTE *)(v7 + 826) = 0;
LABEL_17:
          v19 = *(_DWORD *)(v7 + 4);
          if ( v19 )
          {
            if ( v19 != 1 )
            {
              return PpmEventHgsContainmentUnparkedCount(v30, v34, v5, a1, v32, v17, v18, (__int64)a2);
            }
            v23 = *(unsigned __int16 *)(v7 + 10);
            v24 = *(_WORD *)(a1 + 1226);
            if ( v24 > (unsigned __int16)v23 )
            {
              *(_WORD *)(a1 + 1226) = v23;
              v24 = v23;
            }
            v29 = *(_WORD *)(a1 + 1224);
            if ( v29 > (unsigned __int16)v23 )
            {
              *(_WORD *)(a1 + 1224) = v23;
              v29 = v23;
            }
            if ( v24 == (_WORD)v23 && v29 == (_WORD)v23 )
            {
              v24 -= v23;
              *(_WORD *)(a1 + 1226) = v24;
            }
            if ( v29 + (unsigned int)v24 <= v23 || !(v29 + v24 - (_WORD)v23) )
            {
              return PpmEventHgsContainmentUnparkedCount(v30, v34, v5, a1, v32, v17, v18, (__int64)a2);
            }
            if ( v29 > v24 )
            {
              *(_WORD *)(a1 + 1224) = v23 - v24;
              return PpmEventHgsContainmentUnparkedCount(v30, v34, v5, a1, v32, v17, v18, (__int64)a2);
            }
            LOWORD(v22) = v23 - v29;
          }
          else
          {
            v21 = *(unsigned __int16 *)(v7 + 8);
            if ( *(_DWORD *)(v7 + 828) || *(_DWORD *)(v7 + 832) )
            {
              v28 = *(_WORD *)(a1 + 1226);
              if ( (unsigned __int16)(*(_WORD *)(a1 + 1224) + v28) > (unsigned __int16)v21 )
              {
                if ( v28 < (unsigned __int16)v21 )
                {
                  *(_WORD *)(a1 + 1224) = v21 - v28;
                }
                else
                {
                  *(_WORD *)(a1 + 1226) = v21;
                  *(_WORD *)(a1 + 1224) = 0;
                }
              }
              return PpmEventHgsContainmentUnparkedCount(v30, v34, v5, a1, v32, v17, v18, (__int64)a2);
            }
            v22 = *(unsigned __int16 *)(a1 + 1224) + *(unsigned __int16 *)(a1 + 1226);
            *(_WORD *)(a1 + 1224) = 0;
            if ( v22 >= v21 )
            {
              LOWORD(v22) = v21;
            }
          }
          *(_WORD *)(a1 + 1226) = v22;
          return PpmEventHgsContainmentUnparkedCount(v30, v34, v5, a1, v32, v17, v18, (__int64)a2);
        }
        if ( !v16 )
        {
          if ( *(_BYTE *)(v7 + 808) && *(_DWORD *)(v7 + 812) == 1 && *(_DWORD *)(v7 + 4) == 1 )
          {
            *a2 |= 0x100u;
            v17 = 1;
          }
          else
          {
            *(_BYTE *)(v7 + 816) = 1;
            *a2 |= 0x20u;
          }
        }
      }
      v8 = 1;
      goto LABEL_15;
    }
    if ( v15 )
    {
      if ( v15 == 2 )
      {
LABEL_61:
        v26 = 1;
        *a2 |= v10 < v5 ? 0x2000 : 512;
LABEL_62:
        v27 = *a2;
        if ( *(_DWORD *)(v7 + 832) == 2 )
        {
          v16 = 2;
          *a2 = v27 | 0x800;
        }
        else
        {
          *a2 = v27 | 0x1000;
          if ( *(unsigned __int16 *)(a1 + 1224) + (unsigned int)*(unsigned __int16 *)(a1 + 1226) <= (unsigned __int16)v11 )
          {
            v16 = v26 != 0;
          }
          else
          {
            v16 = 2;
            *a2 = v27 | 0x5000;
          }
        }
        goto LABEL_11;
      }
    }
    else if ( !*(_DWORD *)(v7 + 832) )
    {
      if ( v14 + (unsigned int)*(unsigned __int16 *)(a1 + 1226) > (unsigned __int16)v11 )
      {
        v16 = 2;
        *a2 |= 0x4000u;
      }
      else
      {
        v16 = 1;
      }
      goto LABEL_11;
    }
    v26 = 0;
    if ( v5 <= v10 )
    {
      goto LABEL_62;
    }
    goto LABEL_61;
  }
  return result;
}
