/*
 * XREFs of SeComputeAutoInheritByObjectTypeEx
 * Callers:
 *     ObInsertObjectEx
 *     ObpAssignSecurity
 *     ObpInsertOrLocateNamedObject
 *     SeComputeAutoInheritByObjectType
 * Callees:
 *     RtlFindAceByType
 */

__int64 __fastcall SeComputeAutoInheritByObjectTypeEx(__int64 a1, __int64 a2, __int64 a3, int *a4, _DWORD *Index)
{
  _DWORD *v5; // rbx
  int v9; // r8d
  char v10; // r9
  int v11; // edi
  int v12; // r15d
  __int64 result; // rax
  __int16 v14; // ax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // r10
  unsigned int i; // ecx
  __int16 v19; // ax
  ACL *v20; // rcx
  __int64 v21; // rax
  _BYTE *AceByType; // rax

  v5 = Index;
  if ( Index )
  {
    if ( *Index != 8 )
    {
      return 3221225485LL;
    }
    Index[1] = -1;
  }
  v9 = *(_DWORD *)(a1 + 216);
  v10 = 0;
  v11 = 0;
  v12 = 0;
  if ( v9 )
  {
    v11 = ((*(_DWORD *)(a1 + 216) & 1) << 8) | ((*(_DWORD *)(a1 + 216) & 2) != 0 ? 0x200 : 0) | ((*(_DWORD *)(a1 + 216) & 4) != 0
                                                                                               ? 0x400
                                                                                               : 0);
  }
  if ( (*(_BYTE *)(a1 + 67) & 2) != 0 )
  {
    v12 = *(_DWORD *)(a1 + 220);
    v10 = 1;
  }
  if ( v9 )
  {
    if ( a2 )
    {
      v14 = *(_WORD *)(a2 + 2);
      if ( (v14 & 0x10) != 0 )
      {
        if ( v14 >= 0 )
        {
          v16 = *(_QWORD *)(a2 + 24);
LABEL_17:
          if ( v16 )
          {
            v17 = v16 + 8;
            for ( i = 0; i < *(unsigned __int16 *)(v16 + 4); ++i )
            {
              if ( *(_BYTE *)v17 == 17 )
              {
                *(_DWORD *)(v17 + 4) |= v9;
                v11 = 0;
                goto LABEL_10;
              }
              v17 += *(unsigned __int16 *)(v17 + 2);
            }
          }
          goto LABEL_10;
        }
        v15 = *(unsigned int *)(a2 + 12);
        if ( (_DWORD)v15 )
        {
          v16 = a2 + v15;
          goto LABEL_17;
        }
      }
    }
  }
LABEL_10:
  if ( v10 )
  {
    if ( a2 )
    {
      LODWORD(Index) = 0;
      while ( 1 )
      {
        v19 = *(_WORD *)(a2 + 2);
        if ( (v19 & 0x10) != 0 )
        {
          if ( v19 >= 0 )
          {
            v20 = *(ACL **)(a2 + 24);
          }
          else
          {
            v21 = *(unsigned int *)(a2 + 12);
            v20 = (_DWORD)v21 ? (ACL *)(a2 + v21) : 0LL;
          }
        }
        else
        {
          v20 = 0LL;
        }
        AceByType = RtlFindAceByType(v20, 0x11u, (PULONG)&Index);
        if ( AceByType )
        {
          if ( (AceByType[1] & 8) == 0 )
          {
            break;
          }
        }
        LODWORD(Index) = (_DWORD)Index + 1;
        if ( !AceByType )
        {
          goto LABEL_47;
        }
      }
      *((_DWORD *)AceByType + 1) &= v12;
    }
    else
    {
LABEL_47:
      if ( v5 )
      {
        v5[1] = v12;
        v11 |= 0x800u;
      }
    }
  }
  if ( a3 )
  {
    if ( !a2 || (*(_BYTE *)(a2 + 2) & 4) == 0 )
    {
      if ( (*(_WORD *)(a3 + 2) & 0x400) != 0 )
      {
        v11 |= 1u;
      }
      if ( !a2 )
      {
        goto LABEL_26;
      }
    }
    if ( (*(_BYTE *)(a2 + 2) & 0x10) == 0 )
    {
LABEL_26:
      if ( (*(_WORD *)(a3 + 2) & 0x800) != 0 )
      {
        v11 |= 2u;
      }
    }
  }
  result = 0LL;
  *a4 = v11;
  return result;
}
