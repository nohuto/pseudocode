/*
 * XREFs of RtlpHpInitializeDefaultConfigurations
 * Callers:
 *     RtlSetGlobalHeapFeatures
 * Callees:
 *     RtlpHpInitializeHeapPgSampling
 */

char __fastcall RtlpHpInitializeDefaultConfigurations(unsigned __int16 *a1)
{
  struct _PEB *v1; // rax
  _DWORD *pShimData; // rcx
  __int64 v3; // rdx
  char *v4; // rdx
  __int64 v5; // r10
  int v6; // eax
  bool v7; // al
  bool v8; // bl
  int v9; // eax
  char v10; // si
  char v11; // si
  char v12; // bl
  char v13; // bl
  char v14; // cl
  char v15; // cl
  char v16; // bl
  char v17; // bl
  char v18; // si
  char v19; // si
  char v20; // bl
  char v21; // bl
  char v22; // si
  char v23; // si
  unsigned int v24; // eax
  unsigned __int8 v26; // [rsp+20h] [rbp-69h]

  RtlpHpInitializeHeapPgSampling(a1);
  v1 = NtCurrentPeb();
  pShimData = v1->pShimData;
  if ( !pShimData )
  {
    return (char)v1;
  }
  if ( pShimData[130] >= 0x11C0u )
  {
    if ( pShimData[1136] )
    {
      v3 = (unsigned int)pShimData[1137];
      if ( (_DWORD)v3 )
      {
        v26 = 0;
        v4 = (char *)pShimData + v3;
        LOBYTE(v1) = (unsigned __int8)v4[2] >> 4;
        if ( (_BYTE)v1 == 1 )
        {
          LOBYTE(v1) = 56;
          if ( !v4[3] )
          {
            if ( v4[8] != 22 || *(_WORD *)v4 != 56 || v4[4] != 42 )
            {
              goto LABEL_60;
            }
            if ( !v4[3] )
            {
              goto LABEL_12;
            }
          }
          if ( v4[8] != 22 )
          {
LABEL_12:
            v5 = *((unsigned __int16 *)v4 + 3) - 48LL;
            if ( (unsigned __int8)v4[8] < 9u || (v6 = 1, (v4[v5 + 49] & 1) == 0) )
            {
              v6 = 0;
            }
            if ( v6 )
            {
              v26 = v4[40] & 0xF;
            }
            v7 = (unsigned __int8)v4[8] >= 9u && (v4[v5 + 49] & 1) != 0;
            v8 = v7;
            if ( (unsigned __int8)v4[8] < 0xAu || (v9 = 1, (v4[v5 + 49] & 2) == 0) )
            {
              v9 = 0;
            }
            if ( v9 )
            {
              v26 = v26 & 0xF | (16 * ((unsigned __int8)v4[40] >> 4));
            }
            if ( (unsigned __int8)v4[8] >= 0xAu && (v4[v5 + 49] & 2) != 0 )
            {
              v10 = 2;
            }
            else
            {
              v10 = 0;
            }
            v11 = v8 & 0xFD | v10;
            if ( (unsigned __int8)v4[8] >= 0xBu && (v4[v5 + 49] & 4) != 0 )
            {
              v12 = 4;
            }
            else
            {
              v12 = 0;
            }
            v13 = v11 & 0xFB | v12;
            if ( (unsigned __int8)v4[8] >= 0xCu && (v4[v5 + 49] & 8) != 0 )
            {
              v14 = 8;
            }
            else
            {
              v14 = 0;
            }
            v15 = v13 & 0xF7 | v14;
            if ( (unsigned __int8)v4[8] >= 0xDu && (v4[v5 + 49] & 0x10) != 0 )
            {
              v16 = 16;
            }
            else
            {
              v16 = 0;
            }
            v17 = v15 & 0xEF | v16;
            if ( (unsigned __int8)v4[8] >= 0xEu && (v4[v5 + 49] & 0x20) != 0 )
            {
              v18 = 32;
            }
            else
            {
              v18 = 0;
            }
            v19 = v17 & 0xDF | v18;
            if ( (unsigned __int8)v4[8] >= 0xFu && (v4[v5 + 49] & 0x40) != 0 )
            {
              v20 = 64;
            }
            else
            {
              v20 = 0;
            }
            v21 = v19 & 0xBF | v20;
            if ( (unsigned __int8)v4[8] < 0x10u || v4[v5 + 49] >= 0 )
            {
              v22 = 0;
            }
            else
            {
              v22 = 0x80;
            }
            v23 = v21 & 0x7F | v22;
            if ( (unsigned __int8)v4[8] < 0x14u || (LODWORD(v1) = 1, (v4[v5 + 50] & 8) == 0) )
            {
              LODWORD(v1) = 0;
            }
            if ( (_DWORD)v1 )
            {
              LOBYTE(v1) = v4[43] & 1;
            }
            goto LABEL_61;
          }
        }
LABEL_60:
        v23 = 0;
LABEL_61:
        if ( (v23 & 2) == 0 )
        {
          return (char)v1;
        }
        v24 = v26;
        goto LABEL_65;
      }
    }
  }
  if ( (*((_BYTE *)pShimData + 4529) & 2) == 0 )
  {
    return (char)v1;
  }
  v24 = *((unsigned __int8 *)pShimData + 4520);
LABEL_65:
  LODWORD(v1) = v24 >> 4;
  if ( ((unsigned __int8)v1 & 4) != 0 )
  {
    RtlpHpHeapFeatures |= 0x20u;
  }
  return (char)v1;
}
