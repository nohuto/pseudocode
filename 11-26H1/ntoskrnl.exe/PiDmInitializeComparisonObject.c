/*
 * XREFs of PiDmInitializeComparisonObject
 * Callers:
 *     PiDmAddCacheReferenceForObject
 * Callees:
 *     PsGetCurrentServerSiloGlobals
 */

__int64 __fastcall PiDmInitializeComparisonObject(unsigned __int16 *a1, int a2, __int64 a3)
{
  unsigned __int16 *v5; // rbx
  unsigned __int16 *v6; // rax
  __int64 v7; // rdx
  unsigned __int16 v8; // r8
  _QWORD *CurrentServerSiloGlobals; // rax
  unsigned __int16 v10; // r8
  unsigned int v11; // r9d
  int *v12; // rdi
  int v13; // r10d
  __int64 v14; // rsi
  int v15; // r11d
  unsigned __int64 v16; // r9

  *(_QWORD *)(a3 + 16) = a1;
  *(_DWORD *)(a3 + 28) = a2;
  v5 = a1;
  if ( a1 )
  {
    v6 = a1;
    v7 = 0x7FFFLL;
    do
    {
      if ( !*v6 )
      {
        break;
      }
      ++v6;
      --v7;
    }
    while ( v7 );
    if ( !v7 )
    {
      return 3221225485LL;
    }
    v8 = 2 * (0x7FFF - v7);
  }
  else
  {
    v5 = 0LL;
    v8 = 0;
  }
  if ( a2 == 3 )
  {
    if ( v8 <= 8u )
    {
      return 3221225524LL;
    }
    v5 += 4;
  }
  CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
  v12 = (int *)(a3 + 24);
  if ( v12 )
  {
    v13 = 0;
    v14 = CurrentServerSiloGlobals[150];
    *v12 = 0;
    v15 = v10 >> 1;
    if ( v10 >= 2u )
    {
      do
      {
        v16 = *v5++;
        --v15;
        if ( (unsigned int)v16 >= 0x61 )
        {
          if ( (unsigned int)v16 > 0x7A )
          {
            if ( v14 )
            {
              if ( (unsigned __int16)v16 >= 0xC0u )
              {
                LOWORD(v16) = *(_WORD *)(v14
                                       + 2
                                       * ((v16 & 0xF)
                                        + *(unsigned __int16 *)(v14
                                                              + 2LL
                                                              * (((unsigned __int8)v16 >> 4)
                                                               + (unsigned int)*(unsigned __int16 *)(v14 + 2 * (v16 >> 8))))))
                            + v16;
              }
            }
          }
          else
          {
            LOWORD(v16) = v16 - 32;
          }
        }
        v13 = (unsigned __int16)v16 + 65599 * v13;
      }
      while ( v15 );
    }
    v11 = 0;
    *v12 = v13;
  }
  return v11;
}
