/*
 * XREFs of CmpGetSecurityDescriptorForKcbStack
 * Callers:
 *     CmpCreateTombstone
 * Callees:
 *     CmpTransUowIsEqual
 */

__int64 __fastcall CmpGetSecurityDescriptorForKcbStack(__int64 a1, __int64 a2)
{
  unsigned __int16 v2; // bx
  __int64 i; // rbp
  __int64 v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // rsi
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rbx
  __int64 v13; // rdi
  __int64 v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rdx

  v2 = *(_WORD *)(a1 + 2);
  for ( i = 0LL; (v2 & 0x8000u) == 0; --v2 )
  {
    if ( v2 >= 2u )
    {
      v6 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL * v2 - 16);
    }
    else
    {
      v6 = *(_QWORD *)(a1 + 8LL * v2 + 8);
    }
    if ( *(_WORD *)(v6 + 66) && *(_BYTE *)(v6 + 65) == 1 )
    {
      break;
    }
    if ( *(_DWORD *)(v6 + 40) != -1 )
    {
      v7 = *(_QWORD *)(v6 + 240);
      if ( v7 )
      {
        if ( !a2 )
        {
          continue;
        }
        if ( a2 != v7 )
        {
          v10 = *(_QWORD *)(a2 + 56);
          if ( v10 && (v11 = *(_QWORD *)(v7 + 56)) != 0 )
          {
            if ( v10 != v11 )
            {
              continue;
            }
          }
          else if ( !CmpTransUowIsEqual((const void *)(a2 + 88), (const void *)(v7 + 88)) )
          {
            continue;
          }
        }
      }
      i = v6;
      if ( *(_WORD *)(v6 + 66) && *(_BYTE *)(v6 + 65) )
      {
        break;
      }
    }
  }
  v8 = *(_QWORD *)(i + 88);
  if ( !a2 )
  {
    return v8 + 32;
  }
  v12 = *(_QWORD *)(i + 216);
  if ( i + 208 == v12 )
  {
    v13 = *(_QWORD *)(i + 216);
    v14 = 0LL;
  }
  else
  {
    v13 = *(_QWORD *)(v12 + 8);
    v14 = v12 - 32;
  }
  while ( 1 )
  {
    if ( !v14 )
    {
      return v8 + 32;
    }
    v15 = *(_QWORD *)(v14 + 56);
    if ( !v15 )
    {
      goto LABEL_28;
    }
    if ( v15 == a2 )
    {
      goto LABEL_27;
    }
    v16 = *(_QWORD *)(v15 + 56);
    if ( v16 )
    {
      v17 = *(_QWORD *)(a2 + 56);
      if ( v17 )
      {
        break;
      }
    }
    if ( CmpTransUowIsEqual((const void *)(v15 + 88), (const void *)(a2 + 88)) )
    {
      goto LABEL_27;
    }
LABEL_28:
    if ( !v13 )
    {
      v13 = *(_QWORD *)(i + 216);
    }
    if ( i + 208 == v13 )
    {
      v14 = 0LL;
    }
    else
    {
      v14 = v13 - 32;
      v13 = *(_QWORD *)(v13 + 8);
    }
  }
  if ( v16 != v17 )
  {
    goto LABEL_28;
  }
LABEL_27:
  if ( *(_DWORD *)(v14 + 68) != 9 )
  {
    goto LABEL_28;
  }
  return *(_QWORD *)(v14 + 88) + 32LL;
}
