/*
 * XREFs of PpmParkCalculateUnparkCount
 * Callers:
 *     PpmCheckComputeHeteroResponse
 *     PpmCheckComputeMultiClassHeteroResponse
 * Callees:
 *     PpmEventHgsCoresUnparkedCount
 *     PpmEventParkingCountSelection
 *     PpmHeteroHgsCalculateContainmentCount
 *     PpmHeteroIsMultiClassParkingEnabled
 */

char PpmParkCalculateUnparkCount()
{
  _UNKNOWN **v0; // rax
  int v1; // r9d
  __int64 v2; // rdx
  int v3; // r14d
  int v4; // r10d
  __int64 v5; // rbx
  unsigned __int8 v6; // si
  __int64 v7; // r12
  __int64 v8; // r15
  unsigned int v9; // edi
  char v10; // al
  char v11; // bp
  char v12; // r9
  __int16 v13; // r10
  __int16 v14; // r13
  unsigned int v15; // edx
  unsigned __int8 v16; // cl
  unsigned __int8 v17; // r8
  char v18; // r9
  unsigned __int16 v19; // r10
  unsigned __int16 v20; // r11
  int v21; // r9d
  unsigned int v22; // r8d
  bool v23; // zf
  _WORD *v24; // rcx
  unsigned __int16 v25; // ax
  __int16 v26; // r8
  int v27; // edx
  unsigned int v29; // [rsp+60h] [rbp-58h]
  unsigned int v30; // [rsp+64h] [rbp-54h]
  unsigned int v31; // [rsp+68h] [rbp-50h]
  int v32; // [rsp+6Ch] [rbp-4Ch]
  _UNKNOWN *retaddr; // [rsp+B8h] [rbp+0h] BYREF
  char v34; // [rsp+C0h] [rbp+8h]
  char v35; // [rsp+C8h] [rbp+10h]
  int v36; // [rsp+D8h] [rbp+20h] BYREF

  v0 = &retaddr;
  v1 = 0;
  v36 = 0;
  if ( PpmIsParkingEnabled )
  {
    v2 = 89LL * dword_140F11E2C;
    v35 = BYTE2(PpmCurrentProfile[v2 + 33]);
    LOBYTE(v0) = BYTE1(PpmCurrentProfile[v2 + 33]);
    v34 = (char)v0;
    if ( PpmCheckCurrentPipelineId == 5 )
    {
      v31 = 0;
      v29 = 0;
    }
    else
    {
      v29 = PpmCurrentProfile[v2 + 34];
      LODWORD(v0) = HIDWORD(PpmCurrentProfile[v2 + 33]);
      v31 = (unsigned int)v0;
    }
    v3 = 0;
    v32 = 0;
    if ( PpmParkNumNodes )
    {
      v4 = 1;
      while ( 1 )
      {
        v5 = PpmParkNodes + 1264LL * (unsigned __int16)v3;
        if ( ((unsigned __int8)v4 & *(_BYTE *)(v5 + 1152)) == 0 )
        {
          *(_DWORD *)v5 += v4;
          v30 = *(_DWORD *)v5;
          if ( *(_BYTE *)(v5 + 10) > (unsigned __int8)v1 )
          {
            break;
          }
        }
LABEL_35:
        LOWORD(v3) = v4 + v3;
        LOBYTE(v0) = v3;
        v32 = v3;
        if ( (unsigned __int16)v3 >= (unsigned int)PpmParkNumNodes )
        {
          return (char)v0;
        }
      }
      v6 = v1;
      while ( 1 )
      {
        v7 = *(_QWORD *)(v5 + 1256);
        v8 = 624LL * v6;
        v9 = *(unsigned __int16 *)(v7 + v8);
        v36 = v1;
        if ( PpmHeteroIsMultiClassParkingEnabled()
          || (v10 = v4, ((unsigned __int8)(v6 != 0 ? 4 : 2) & *(_BYTE *)(v5 + 1152)) == 0) )
        {
          v10 = v1;
        }
        if ( !(_WORD)v9 || v10 )
        {
          goto LABEL_33;
        }
        v11 = PpmParkUnparkCores;
        if ( PpmHeteroIsMultiClassParkingEnabled() )
        {
          if ( *(_BYTE *)(v5 + 1153) == v12 )
          {
            goto LABEL_16;
          }
          v13 = *(_WORD *)(v7 + v8 + 6);
        }
        else
        {
          if ( v6 || *(_BYTE *)(v5 + 1153) == v12 || (v24 = *(_WORD **)(v5 + 1256), v24[315] < v24[317]) )
          {
LABEL_16:
            v13 = *(_WORD *)(v5 + 1144);
            goto LABEL_17;
          }
          v13 = v24[309];
        }
LABEL_17:
        v14 = v13;
        if ( PpmHeteroIsMultiClassParkingEnabled() && *(_BYTE *)(v5 + 1153) != v18
          || v11 && PpmParkGranularity != 1
          || v19 >= (unsigned __int16)v9
          || v16 <= v17 )
        {
          v21 = v36;
        }
        else
        {
          ++v19;
          v21 = v36 | 1;
          v36 |= 1u;
        }
        v22 = *(unsigned __int16 *)(v7 + v8 + 8);
        if ( v11 )
        {
          v15 = v30;
          v21 |= 2u;
          v22 /= (unsigned __int16)PpmParkGranularity;
          v36 = v21;
        }
        if ( (unsigned __int16)v22 > v19 )
        {
          if ( v15 >= v31 && (unsigned __int16)v22 >= v20 )
          {
            v36 = v21 | 8;
            *(_DWORD *)v5 = 0;
            switch ( v34 )
            {
              case 0:
                goto LABEL_71;
              case 1:
                LOWORD(v22) = v22 - v20;
                break;
              case 2:
                LOWORD(v22) = v20;
                break;
              case 3:
                v27 = *(unsigned __int16 *)(v5 + 1150);
                if ( (unsigned __int16)v22 <= v27 + (unsigned int)(unsigned __int16)PpmParkGranularity )
                {
                  LOWORD(v22) = PpmParkGranularity;
                }
                else
                {
                  LOWORD(v22) = v22 - v27;
                }
                break;
            }
          }
        }
        else
        {
          if ( (unsigned __int16)v22 >= v19 )
          {
            goto LABEL_28;
          }
          if ( (unsigned __int16)v22 >= (unsigned __int16)v9 )
          {
            goto LABEL_45;
          }
          if ( v15 < v29 )
          {
            goto LABEL_29;
          }
          v36 = v21 | 4;
          *(_DWORD *)v5 = 0;
          switch ( v35 )
          {
            case 0:
LABEL_71:
              LOWORD(v22) = v19;
              break;
            case 1:
              LOWORD(v22) = v20 + v22;
              break;
            case 2:
              goto LABEL_45;
            case 3:
              v22 = *(unsigned __int16 *)(v5 + 1150) + (unsigned __int16)v22;
              if ( v22 >= v9 )
              {
LABEL_45:
                LOWORD(v22) = v9;
                goto LABEL_29;
              }
              break;
            default:
              goto LABEL_29;
          }
        }
LABEL_28:
        if ( (unsigned __int16)v22 >= (unsigned __int16)v9 )
        {
          goto LABEL_45;
        }
LABEL_29:
        if ( v11 )
        {
          LOWORD(v22) = PpmParkGranularity * v22;
        }
        v23 = PpmHeteroHgsParkingEnabled == 0;
        *(_WORD *)(v7 + v8 + 6) = v22;
        if ( !v23 )
        {
          v25 = *(_WORD *)(v5 + 1224);
          *(_WORD *)(v5 + 1228) = v22;
          if ( (unsigned __int16)v22 < v25 )
          {
            *(_WORD *)(v5 + 1228) = v25;
            v26 = 0;
          }
          else
          {
            v26 = v22 - v25;
          }
          *(_WORD *)(v5 + 1226) = v26;
          PpmHeteroHgsCalculateContainmentCount(v5, &v36, v19);
        }
        PpmEventHgsCoresUnparkedCount(v5);
        PpmEventParkingCountSelection(
          v6,
          v14,
          *(_WORD *)(v7 + 624LL * v6 + 8),
          *(_WORD *)(v7 + 624LL * v6 + 6),
          *(_WORD *)(v7 + 624LL * v6),
          v36,
          v35,
          v34,
          v29,
          v31,
          v30);
        v1 = 0;
        v4 = 1;
LABEL_33:
        v6 += v4;
        if ( v6 >= *(_BYTE *)(v5 + 10) )
        {
          v3 = v32;
          goto LABEL_35;
        }
      }
    }
  }
  return (char)v0;
}
