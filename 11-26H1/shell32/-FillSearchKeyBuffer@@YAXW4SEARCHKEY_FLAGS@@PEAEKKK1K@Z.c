/*
 * XREFs of ?FillSearchKeyBuffer@@YAXW4SEARCHKEY_FLAGS@@PEAEKKK1K@Z @ 0x1805850E0
 * Callers:
 *     ??$CreateSearchKeyInternal@$0CEA@@@YAHW4SEARCHKEY_FLAGS@@PEBGK1PEAEKPEAK@Z @ 0x180584D54 (--$CreateSearchKeyInternal@$0CEA@@@YAHW4SEARCHKEY_FLAGS@@PEBGK1PEAEKPEAK@Z.c)
 * Callees:
 *     ?GetPrimaryWeightLength@@YAKW4SEARCHKEY_FLAGS@@E@Z @ 0x180585240 (-GetPrimaryWeightLength@@YAKW4SEARCHKEY_FLAGS@@E@Z.c)
 */

void __fastcall FillSearchKeyBuffer(
        unsigned int a1,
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
  __int64 v11; // r13
  __int64 v13; // r8
  int v14; // r12d
  __int64 v15; // r9
  int v16; // r15d
  unsigned int PrimaryWeightLength; // eax
  int v18; // ecx
  unsigned int v19; // esi
  char v20; // al
  char v21; // cl
  unsigned int v22; // r9d
  __int64 v23; // r8
  unsigned int v24; // eax
  unsigned int v25; // r10d
  int v26; // r11d
  int v27; // r8d
  char v28; // al
  __int64 v29; // rax

  v7 = a7;
  v8 = 0;
  v9 = a4;
  v11 = a2;
  if ( a7 )
  {
    v13 = 0LL;
    v14 = a1 & 4;
    v15 = 0LL;
    v16 = a1 & 1;
    do
    {
      if ( v9 >= a3 )
        break;
      if ( (unsigned int)v15 >= a3 )
        break;
      LOBYTE(a2) = *(_BYTE *)(v15 + v11);
      if ( (_BYTE)a2 == 1 )
        break;
      PrimaryWeightLength = GetPrimaryWeightLength(a1, a2, v13);
      v18 = v8 + 1;
      v19 = PrimaryWeightLength;
      a2 = PrimaryWeightLength;
      if ( PrimaryWeightLength >= 3 )
        v18 = v8;
      v8 = v18;
      while ( (unsigned int)v13 < v7 && (unsigned int)v15 < a3 && (_DWORD)a2 )
      {
        v20 = *(_BYTE *)(v15 + v11);
        v15 = (unsigned int)(v15 + 1);
        *(_BYTE *)(a6 + v13) = v20;
        v13 = (unsigned int)(v13 + 1);
        a2 = (unsigned int)(a2 - 1);
      }
      if ( v14 && v19 < 3 )
      {
        if ( (unsigned int)v13 >= v7 )
          break;
        if ( !v16 )
        {
          v21 = *(_BYTE *)(v9 + v11);
          if ( v21 == 1 )
          {
            *(_BYTE *)(a6 + v13) = 2;
          }
          else
          {
            *(_BYTE *)(a6 + v13) = v21;
            ++v9;
          }
        }
        v13 = (unsigned int)(v13 + 1);
      }
    }
    while ( (unsigned int)v13 < v7 );
  }
  if ( (a1 & 4) != 0 && (a1 & 1) != 0 )
  {
    v22 = a5;
    v23 = 0LL;
    if ( v7 )
    {
      do
      {
        if ( v22 >= a3 || !v8 )
          break;
        LOBYTE(a2) = *(_BYTE *)(a6 + v23);
        v24 = GetPrimaryWeightLength(a1, a2, v23);
        v23 = v24 + v27;
        if ( v24 < 3 )
        {
          if ( (unsigned int)v23 < v25 )
          {
            if ( v26 )
            {
              v28 = 2;
            }
            else
            {
              v29 = v22--;
              v28 = *(_BYTE *)(v29 + v11);
            }
            *(_BYTE *)(a6 + v23) = v28;
            v23 = (unsigned int)(v23 + 1);
          }
          --v8;
        }
      }
      while ( (unsigned int)v23 < v25 );
    }
  }
}
