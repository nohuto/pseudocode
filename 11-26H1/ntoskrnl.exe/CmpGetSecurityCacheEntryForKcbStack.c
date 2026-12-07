/*
 * XREFs of CmpGetSecurityCacheEntryForKcbStack
 * Callers:
 *     CmDeleteValueKey
 *     CmpCheckCreateAccessOnKcbStack
 *     CmpCheckKcbStackAccess
 *     CmpCheckKeyOwnerForPca
 *     CmpCreateChild
 *     CmpNotifyTriggerCheck
 *     CmSetValueKey
 * Callees:
 *     CmpTransUowIsEqual
 */

__int64 __fastcall CmpGetSecurityCacheEntryForKcbStack(__int64 a1, __int64 a2, _WORD *a3)
{
  unsigned __int16 v3; // bx
  __int64 i; // rsi
  __int64 v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // rbx
  __int64 v12; // rax
  __int64 v13; // r14
  __int64 v14; // rdi
  __int64 v15; // r14
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx

  v3 = *(_WORD *)(a1 + 2);
  for ( i = 0LL; (v3 & 0x8000u) == 0; --v3 )
  {
    if ( v3 >= 2u )
    {
      v8 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL * v3 - 16);
    }
    else
    {
      v8 = *(_QWORD *)(a1 + 8LL * v3 + 8);
    }
    if ( *(_WORD *)(v8 + 66) && *(_BYTE *)(v8 + 65) == 1 )
    {
      break;
    }
    if ( *(_DWORD *)(v8 + 40) != -1 )
    {
      v9 = *(_QWORD *)(v8 + 240);
      if ( v9 )
      {
        if ( !a2 )
        {
          continue;
        }
        if ( a2 != v9 )
        {
          v12 = *(_QWORD *)(a2 + 56);
          if ( v12 && (v19 = *(_QWORD *)(v9 + 56)) != 0 )
          {
            if ( v12 != v19 )
            {
              continue;
            }
          }
          else if ( !CmpTransUowIsEqual((const void *)(a2 + 88), (const void *)(v9 + 88)) )
          {
            continue;
          }
        }
      }
      i = v8;
      if ( *(_WORD *)(v8 + 66) && *(_BYTE *)(v8 + 65) )
      {
        break;
      }
    }
  }
  if ( a3 )
  {
    *a3 = *(_WORD *)(i + 66);
  }
  v10 = *(_QWORD *)(i + 88);
  if ( a2 )
  {
    v13 = *(_QWORD *)(i + 216);
    if ( i + 208 == v13 )
    {
      v14 = *(_QWORD *)(i + 216);
      v15 = 0LL;
    }
    else
    {
      v14 = *(_QWORD *)(v13 + 8);
      v15 = v13 - 32;
    }
    while ( 1 )
    {
      if ( !v15 )
      {
        return v10;
      }
      v16 = *(_QWORD *)(v15 + 56);
      if ( v16 )
      {
        if ( v16 != a2 )
        {
          v17 = *(_QWORD *)(v16 + 56);
          if ( v17 && (v18 = *(_QWORD *)(a2 + 56)) != 0 )
          {
            if ( v17 != v18 )
            {
              goto LABEL_26;
            }
          }
          else if ( !CmpTransUowIsEqual((const void *)(v16 + 88), (const void *)(a2 + 88)) )
          {
            goto LABEL_26;
          }
        }
        if ( *(_DWORD *)(v15 + 68) == 9 )
        {
          return *(_QWORD *)(v15 + 88);
        }
      }
LABEL_26:
      if ( !v14 )
      {
        v14 = *(_QWORD *)(i + 216);
      }
      if ( i + 208 == v14 )
      {
        v15 = 0LL;
      }
      else
      {
        v15 = v14 - 32;
        v14 = *(_QWORD *)(v14 + 8);
      }
    }
  }
  return v10;
}
