/*
 * XREFs of XmEvaluateIndexSpecifier
 * Callers:
 *     XmEvaluateAddressSpecifier
 * Callees:
 *     longjmp
 *     XmGetCodeByte
 *     XmGetLongImmediate
 */

__int64 __fastcall XmEvaluateIndexSpecifier(__int64 a1, int a2)
{
  unsigned __int8 CodeByte; // al
  unsigned int v5; // esi
  unsigned int v6; // edx
  unsigned int v7; // edx
  unsigned int v8; // edx
  unsigned int v9; // edx
  unsigned int v10; // edx
  int LongImmediate; // edx
  unsigned int v12; // edx
  unsigned int v13; // edx
  unsigned int v14; // edx
  unsigned int v15; // edx
  unsigned int v16; // edx
  unsigned int v17; // edx
  unsigned int v18; // edx
  unsigned int v19; // edx
  int v20; // ebx
  unsigned int v21; // edx
  unsigned int v22; // edx
  unsigned int v23; // edx
  unsigned int v24; // edx
  int v25; // ebx

  CodeByte = XmGetCodeByte(a1);
  v5 = CodeByte;
  v6 = (8 * a2) | CodeByte & 7;
  if ( v6 > 0xC )
  {
    if ( v6 <= 0x12 )
    {
      if ( v6 == 18 )
      {
        v20 = *(_DWORD *)(a1 + 32);
      }
      else
      {
        v16 = v6 - 13;
        if ( !v16 )
        {
          LongImmediate = *(_DWORD *)(a1 + 44) + XmGetCodeByte(a1);
          goto LABEL_13;
        }
        v17 = v16 - 1;
        if ( !v17 )
        {
          LongImmediate = *(_DWORD *)(a1 + 48) + XmGetCodeByte(a1);
          return (unsigned int)(LongImmediate + (*(_DWORD *)(a1 + 4LL * ((v5 >> 3) & 7) + 24) << (v5 >> 6)));
        }
        v18 = v17 - 1;
        if ( !v18 )
        {
          LongImmediate = *(_DWORD *)(a1 + 52) + XmGetCodeByte(a1);
          return (unsigned int)(LongImmediate + (*(_DWORD *)(a1 + 4LL * ((v5 >> 3) & 7) + 24) << (v5 >> 6)));
        }
        v19 = v18 - 1;
        if ( v19 )
        {
          if ( v19 != 1 )
          {
            goto LABEL_49;
          }
          v20 = *(_DWORD *)(a1 + 28);
        }
        else
        {
          v20 = *(_DWORD *)(a1 + 24);
        }
      }
LABEL_56:
      LongImmediate = v20 + XmGetLongImmediate(a1);
      return (unsigned int)(LongImmediate + (*(_DWORD *)(a1 + 4LL * ((v5 >> 3) & 7) + 24) << (v5 >> 6)));
    }
    v21 = v6 - 19;
    if ( !v21 )
    {
      v20 = *(_DWORD *)(a1 + 36);
      goto LABEL_56;
    }
    v22 = v21 - 1;
    if ( v22 )
    {
      v23 = v22 - 1;
      if ( v23 )
      {
        v24 = v23 - 1;
        if ( v24 )
        {
          if ( v24 != 1 )
          {
            goto LABEL_49;
          }
          v20 = *(_DWORD *)(a1 + 52);
        }
        else
        {
          v20 = *(_DWORD *)(a1 + 48);
        }
        goto LABEL_56;
      }
      v25 = *(_DWORD *)(a1 + 44);
    }
    else
    {
      v25 = *(_DWORD *)(a1 + 40);
    }
    LongImmediate = v25 + XmGetLongImmediate(a1);
    goto LABEL_13;
  }
  if ( v6 == 12 )
  {
    LongImmediate = *(_DWORD *)(a1 + 40) + XmGetCodeByte(a1);
  }
  else
  {
    if ( v6 > 6 )
    {
      v12 = v6 - 7;
      if ( !v12 )
      {
        LongImmediate = *(_DWORD *)(a1 + 52);
        return (unsigned int)(LongImmediate + (*(_DWORD *)(a1 + 4LL * ((v5 >> 3) & 7) + 24) << (v5 >> 6)));
      }
      v13 = v12 - 1;
      if ( !v13 )
      {
        LongImmediate = *(_DWORD *)(a1 + 24) + XmGetCodeByte(a1);
        return (unsigned int)(LongImmediate + (*(_DWORD *)(a1 + 4LL * ((v5 >> 3) & 7) + 24) << (v5 >> 6)));
      }
      v14 = v13 - 1;
      if ( !v14 )
      {
        LongImmediate = *(_DWORD *)(a1 + 28) + XmGetCodeByte(a1);
        return (unsigned int)(LongImmediate + (*(_DWORD *)(a1 + 4LL * ((v5 >> 3) & 7) + 24) << (v5 >> 6)));
      }
      v15 = v14 - 1;
      if ( !v15 )
      {
        LongImmediate = *(_DWORD *)(a1 + 32) + XmGetCodeByte(a1);
        return (unsigned int)(LongImmediate + (*(_DWORD *)(a1 + 4LL * ((v5 >> 3) & 7) + 24) << (v5 >> 6)));
      }
      if ( v15 == 1 )
      {
        LongImmediate = *(_DWORD *)(a1 + 36) + XmGetCodeByte(a1);
        return (unsigned int)(LongImmediate + (*(_DWORD *)(a1 + 4LL * ((v5 >> 3) & 7) + 24) << (v5 >> 6)));
      }
      goto LABEL_49;
    }
    if ( v6 == 6 )
    {
      LongImmediate = *(_DWORD *)(a1 + 48);
      return (unsigned int)(LongImmediate + (*(_DWORD *)(a1 + 4LL * ((v5 >> 3) & 7) + 24) << (v5 >> 6)));
    }
    if ( !v6 )
    {
      LongImmediate = *(_DWORD *)(a1 + 24);
      return (unsigned int)(LongImmediate + (*(_DWORD *)(a1 + 4LL * ((v5 >> 3) & 7) + 24) << (v5 >> 6)));
    }
    v7 = v6 - 1;
    if ( !v7 )
    {
      LongImmediate = *(_DWORD *)(a1 + 28);
      return (unsigned int)(LongImmediate + (*(_DWORD *)(a1 + 4LL * ((v5 >> 3) & 7) + 24) << (v5 >> 6)));
    }
    v8 = v7 - 1;
    if ( !v8 )
    {
      LongImmediate = *(_DWORD *)(a1 + 32);
      return (unsigned int)(LongImmediate + (*(_DWORD *)(a1 + 4LL * ((v5 >> 3) & 7) + 24) << (v5 >> 6)));
    }
    v9 = v8 - 1;
    if ( !v9 )
    {
      LongImmediate = *(_DWORD *)(a1 + 36);
      return (unsigned int)(LongImmediate + (*(_DWORD *)(a1 + 4LL * ((v5 >> 3) & 7) + 24) << (v5 >> 6)));
    }
    v10 = v9 - 1;
    if ( v10 )
    {
      if ( v10 == 1 )
      {
        LongImmediate = XmGetLongImmediate(a1);
        return (unsigned int)(LongImmediate + (*(_DWORD *)(a1 + 4LL * ((v5 >> 3) & 7) + 24) << (v5 >> 6)));
      }
LABEL_49:
      longjmp((_JBTYPE *)(a1 + 160), 7);
    }
    LongImmediate = *(_DWORD *)(a1 + 40);
  }
LABEL_13:
  if ( !*(_BYTE *)(a1 + 140) )
  {
    *(_DWORD *)(a1 + 116) = 2;
  }
  return (unsigned int)(LongImmediate + (*(_DWORD *)(a1 + 4LL * ((v5 >> 3) & 7) + 24) << (v5 >> 6)));
}
