/*
 * XREFs of CompareUnicodeStrings
 * Callers:
 *     RtlFindUnicodePrefix
 *     RtlInsertUnicodePrefix
 * Callees:
 *     PsGetCurrentServerSiloGlobals
 */

char CompareUnicodeStrings()
{
  unsigned __int16 *v0; // rdx
  unsigned int v1; // r9d
  unsigned __int16 *v2; // r10
  _QWORD *CurrentServerSiloGlobals; // r11
  __int64 v4; // r14
  unsigned int v5; // r15d
  _QWORD *v6; // r8
  unsigned int v7; // esi
  _QWORD *v8; // r13
  __int64 v9; // rax
  unsigned __int16 v10; // dx
  unsigned __int16 v11; // bp
  __int64 v12; // r12
  unsigned __int16 *v13; // r10
  unsigned __int16 *v14; // r11
  unsigned __int64 v15; // rbx
  unsigned __int64 v16; // rdi

  CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
  v4 = *v2 >> 1;
  v5 = *v0 >> 1;
  if ( (_DWORD)v4 == 1 && **((_WORD **)v2 + 1) == 92 && v5 > 1 && **((_WORD **)v0 + 1) == 92 )
  {
    return 1;
  }
  v6 = v2 + 4;
  v7 = *v2 >> 1;
  if ( (unsigned int)v4 >= v5 )
  {
    v7 = *v0 >> 1;
  }
  v8 = v0 + 4;
  if ( v1 > v7 )
  {
    v1 = v7;
  }
  v9 = 0LL;
  if ( v1 )
  {
    do
    {
      v11 = *(_WORD *)(*v6 + 2 * v9);
      v10 = *(_WORD *)(*v8 + 2 * v9);
      if ( v11 != v10 )
      {
        break;
      }
      v9 = (unsigned int)(v9 + 1);
    }
    while ( (unsigned int)v9 < v1 );
  }
  else
  {
    v10 = 0;
    v11 = 0;
  }
  if ( (_DWORD)v9 == v1 )
  {
    v12 = CurrentServerSiloGlobals[150];
    v13 = (unsigned __int16 *)(*v6 + 2 * v9);
    v14 = (unsigned __int16 *)(*v8 + 2 * v9);
    if ( (unsigned int)v9 >= v7 )
    {
      goto LABEL_12;
    }
    while ( 1 )
    {
      v15 = *v13;
      v16 = *v14;
      if ( (_WORD)v15 != (_WORD)v16 )
      {
        if ( (unsigned int)v15 >= 0x61 )
        {
          if ( (unsigned int)v15 > 0x7A )
          {
            if ( v12 && (unsigned __int16)v15 >= 0xC0u )
            {
              LOWORD(v15) = *(_WORD *)(v12
                                     + 2
                                     * ((v15 & 0xF)
                                      + *(unsigned __int16 *)(v12
                                                            + 2LL
                                                            * (((unsigned __int8)v15 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(v12 + 2 * (v15 >> 8))))))
                          + v15;
            }
          }
          else
          {
            LOWORD(v15) = v15 - 32;
          }
        }
        v11 = v15;
        if ( (unsigned int)v16 >= 0x61 )
        {
          if ( (unsigned int)v16 > 0x7A )
          {
            if ( v12 && (unsigned __int16)v16 >= 0xC0u )
            {
              LOWORD(v16) = *(_WORD *)(v12
                                     + 2
                                     * ((v16 & 0xF)
                                      + *(unsigned __int16 *)(v12
                                                            + 2LL
                                                            * (((unsigned __int8)v16 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(v12 + 2 * (v16 >> 8))))))
                          + v16;
            }
          }
          else
          {
            LOWORD(v16) = v16 - 32;
          }
        }
        v10 = v16;
        if ( (_WORD)v15 != (_WORD)v16 )
        {
          break;
        }
      }
      ++v13;
      ++v14;
      LODWORD(v9) = v9 + 1;
      if ( (unsigned int)v9 >= v7 )
      {
        goto LABEL_12;
      }
    }
  }
  else if ( (unsigned int)v9 >= v7 )
  {
    goto LABEL_12;
  }
  if ( v11 == 92 )
  {
    return 0;
  }
  if ( v10 == 92 )
  {
    return 3;
  }
  if ( v11 < v10 )
  {
    return 0;
  }
  if ( v11 > v10 )
  {
    return 3;
  }
LABEL_12:
  if ( (unsigned int)v4 < v5 )
  {
    return *(_WORD *)(*v8 + 2 * v4) == 92;
  }
  else
  {
    return ((unsigned int)v4 > v5) + 2;
  }
}
