/*
 * XREFs of ?FillSearchKeyBuffer@@YAXW4SEARCHKEY_FLAGS@@PEAEKKK1K@Z
 * Callers:
 *     ??$CreateSearchKeyInternal@$0CEA@@@YAHW4SEARCHKEY_FLAGS@@PEBGK1PEAEKPEAK@Z
 * Callees:
 *     ?GetPrimaryWeightLength@@YAKW4SEARCHKEY_FLAGS@@E@Z
 */

void __fastcall FillSearchKeyBuffer(
        char a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        __int64 a6,
        unsigned int a7)
{
  unsigned int v7; // r10d
  int v8; // ebx
  unsigned int v9; // r11d
  int v13; // r12d
  __int64 v14; // r9
  int v15; // r15d
  char v16; // dl
  unsigned int PrimaryWeightLength; // eax
  __int64 v18; // r8
  int v19; // ecx
  unsigned int v20; // esi
  unsigned int v21; // edx
  char v22; // al
  char v23; // cl
  unsigned int v24; // r9d
  __int64 v25; // r8
  unsigned int v26; // eax
  unsigned int v27; // r10d
  int v28; // r11d
  int v29; // r8d
  char v30; // al
  __int64 v31; // rax

  v7 = a7;
  v8 = 0;
  v9 = a4;
  if ( a7 )
  {
    v13 = a1 & 4;
    v14 = 0LL;
    v15 = a1 & 1;
    do
    {
      if ( v9 >= a3 )
      {
        break;
      }
      if ( (unsigned int)v14 >= a3 )
      {
        break;
      }
      v16 = *(_BYTE *)(v14 + a2);
      if ( v16 == 1 )
      {
        break;
      }
      PrimaryWeightLength = GetPrimaryWeightLength(a1, v16);
      v19 = v8 + 1;
      v20 = PrimaryWeightLength;
      v21 = PrimaryWeightLength;
      if ( PrimaryWeightLength >= 3 )
      {
        v19 = v8;
      }
      v8 = v19;
      while ( (unsigned int)v18 < v7 && (unsigned int)v14 < a3 && v21 )
      {
        v22 = *(_BYTE *)(v14 + a2);
        v14 = (unsigned int)(v14 + 1);
        *(_BYTE *)(a6 + v18) = v22;
        v18 = (unsigned int)(v18 + 1);
        --v21;
      }
      if ( v13 && v20 < 3 )
      {
        if ( (unsigned int)v18 >= v7 )
        {
          break;
        }
        if ( !v15 )
        {
          v23 = *(_BYTE *)(v9 + a2);
          if ( v23 == 1 )
          {
            *(_BYTE *)(a6 + v18) = 2;
          }
          else
          {
            *(_BYTE *)(a6 + v18) = v23;
            ++v9;
          }
        }
        LODWORD(v18) = v18 + 1;
      }
    }
    while ( (unsigned int)v18 < v7 );
  }
  if ( (a1 & 4) != 0 && (a1 & 1) != 0 )
  {
    v24 = a5;
    v25 = 0LL;
    if ( v7 )
    {
      do
      {
        if ( v24 >= a3 || !v8 )
        {
          break;
        }
        v26 = GetPrimaryWeightLength(a1, *(_BYTE *)(a6 + v25));
        v25 = v26 + v29;
        if ( v26 < 3 )
        {
          if ( (unsigned int)v25 < v27 )
          {
            if ( v28 )
            {
              v30 = 2;
            }
            else
            {
              v31 = v24--;
              v30 = *(_BYTE *)(v31 + a2);
            }
            *(_BYTE *)(a6 + v25) = v30;
            v25 = (unsigned int)(v25 + 1);
          }
          --v8;
        }
      }
      while ( (unsigned int)v25 < v27 );
    }
  }
}
