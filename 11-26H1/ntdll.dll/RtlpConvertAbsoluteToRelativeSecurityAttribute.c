/*
 * XREFs of RtlpConvertAbsoluteToRelativeSecurityAttribute
 * Callers:
 *     RtlAddResourceAttributeAce
 * Callees:
 *     memmove
 *     memset$thunk$772440563353939046
 *     RtlStringCbLengthW
 */

__int64 __fastcall RtlpConvertAbsoluteToRelativeSecurityAttribute(
        PCLAIM_SECURITY_ATTRIBUTE_V1 a1,
        unsigned int *a2,
        unsigned int *a3)
{
  PCLAIM_SECURITY_ATTRIBUTE_V1 v5; // r14
  __int64 ValueCount; // r9
  unsigned int v7; // r8d
  PWSTR Name; // rax
  __int64 v9; // rdx
  unsigned int v10; // esi
  unsigned int v11; // r13d
  unsigned int v12; // ebx
  unsigned int j; // edx
  unsigned int v14; // eax
  DWORD i; // edi
  int v16; // ecx
  unsigned int v17; // eax
  DWORD v18; // edi
  unsigned int v19; // eax
  DWORD v20; // ebp
  unsigned int v21; // ebp
  _DWORD *v22; // r9
  DWORD k; // edi
  __int64 v24; // rbx
  PLONG64 v25; // rdx
  unsigned int v26; // eax
  DWORD v27; // edi
  PLONG64 pInt64; // rax
  const void *v29; // rdx
  __int64 v30; // rcx
  _WORD *v31; // rax
  unsigned int v32; // ebx
  DWORD m; // edx
  __int64 v34; // rcx
  __int64 v36; // [rsp+50h] [rbp+8h] BYREF

  v5 = a1;
  if ( !a1 || !a3 )
  {
    return (unsigned int)-1073741811;
  }
  ValueCount = a1->ValueCount;
  LODWORD(a1) = 0;
  if ( (_DWORD)ValueCount )
  {
    a1 = (PCLAIM_SECURITY_ATTRIBUTE_V1)(4LL * (unsigned int)(ValueCount - 1));
    if ( (unsigned __int64)a1 > 0xFFFFFFFF )
    {
      return (unsigned int)-1073741675;
    }
  }
  v7 = (_DWORD)a1 + 20;
  if ( (unsigned int)a1 >= 0xFFFFFFEC )
  {
    return (unsigned int)-1073741675;
  }
  Name = v5->Name;
  if ( !v5->Name )
  {
    return (unsigned int)-1073741811;
  }
  v9 = 0x7FFFLL;
  do
  {
    if ( !*Name )
    {
      break;
    }
    ++Name;
    --v9;
  }
  while ( v9 );
  v10 = v9 == 0 ? 0xC000000D : 0;
  if ( !v9 )
  {
    return v10;
  }
  v36 = 2 * ((0x7FFF - v9) & -(__int64)(v9 != 0));
  v11 = v36 + 2;
  if ( (int)v36 + 2 < (unsigned int)v36 )
  {
    return (unsigned int)-1073741675;
  }
  v12 = v7 + v11;
  if ( v7 + v11 < v7 )
  {
    return (unsigned int)-1073741675;
  }
  if ( v5->ValueType != 1 && v5->ValueType != 2 )
  {
    if ( v5->ValueType == 3 )
    {
      for ( i = 0; i < v5->ValueCount; ++i )
      {
        v10 = RtlStringCbLengthW((_WORD *)v5->Values.pInt64[i], 0xFFFFuLL, &v36);
        if ( (v10 & 0x80000000) != 0 )
        {
          return v10;
        }
        v16 = v36 + 2;
        if ( (int)v36 + 2 < (unsigned int)v36 || v16 + v12 < v12 )
        {
          return (unsigned int)-1073741675;
        }
        v12 += v16;
      }
      goto LABEL_33;
    }
    if ( v5->ValueType == 5 )
    {
LABEL_19:
      for ( j = 0; j < (unsigned int)ValueCount; ++j )
      {
        v14 = v12 + LODWORD(v5->Values.pInt64[2 * j + 1]);
        if ( v14 < v12 )
        {
          return (unsigned int)-1073741675;
        }
        v12 = v14 + 4;
        if ( v14 + 4 < v14 )
        {
          return (unsigned int)-1073741675;
        }
      }
      goto LABEL_33;
    }
    if ( v5->ValueType != 6 )
    {
      if ( v5->ValueType != 16 )
      {
        goto LABEL_33;
      }
      goto LABEL_19;
    }
  }
  if ( (unsigned __int64)(8 * ValueCount) > 0xFFFFFFFF || v12 + 8 * (_DWORD)ValueCount < v12 )
  {
    return (unsigned int)-1073741675;
  }
  v12 += 8 * ValueCount;
LABEL_33:
  if ( v12 + 3 < v12 )
  {
    return (unsigned int)-1073741675;
  }
  v17 = (v12 + 3) & 0xFFFFFFFC;
  if ( *a3 < v17 )
  {
    *a3 = v17;
    return (unsigned int)-1073741789;
  }
  if ( !a2 )
  {
    return (unsigned int)-1073741811;
  }
  *a3 = v17;
  v10 = 0;
  memset_thunk_772440563353939046(a2, 0, v17);
  *((_WORD *)a2 + 2) = v5->ValueType;
  *((_WORD *)a2 + 3) = v5->Reserved;
  a2[2] = v5->Flags;
  a2[3] = v5->ValueCount;
  v18 = v5->ValueCount;
  v19 = 4 * v18 + 16;
  if ( !v18 )
  {
    v19 = 20;
  }
  *a2 = v19;
  memmove((char *)a2 + v19, v5->Name, v11);
  v20 = v11 + 4 * v18 - 4;
  if ( !v18 )
  {
    v20 = v11;
  }
  v21 = v20 + 20;
  v22 = (unsigned int *)((char *)a2 + v21);
  if ( v5->ValueType != 1 && v5->ValueType != 2 )
  {
    if ( v5->ValueType == 3 )
    {
      v27 = 0;
      if ( !v5->ValueCount )
      {
        return v10;
      }
      while ( 1 )
      {
        a2[v27 + 4] = v21;
        pInt64 = v5->Values.pInt64;
        v29 = (const void *)pInt64[v27];
        if ( !v29 )
        {
          break;
        }
        v30 = 0x7FFFLL;
        v31 = (_WORD *)pInt64[v27];
        do
        {
          if ( !*v31 )
          {
            break;
          }
          ++v31;
          --v30;
        }
        while ( v30 );
        v10 = v30 == 0 ? 0xC000000D : 0;
        if ( v30 )
        {
          v32 = 2 * (v30 != 0 ? 0x7FFF - v30 : 0) + 2;
          memmove(v22, v29, v32);
          v21 += v32;
          ++v27;
          v22 = (unsigned int *)((char *)a2 + v21);
          if ( v27 < v5->ValueCount )
          {
            continue;
          }
        }
        return v10;
      }
      return (unsigned int)-1073741811;
    }
    if ( v5->ValueType == 5 )
    {
      goto LABEL_47;
    }
    if ( v5->ValueType != 6 )
    {
      if ( v5->ValueType == 16 )
      {
LABEL_47:
        for ( k = 0; k < v5->ValueCount; v22 = (unsigned int *)((char *)a2 + v21) )
        {
          a2[k + 4] = v21;
          v24 = 2LL * k;
          *v22 = v5->Values.pInt64[v24 + 1];
          v25 = v5->Values.pInt64;
          v26 = v25[v24 + 1];
          if ( v26 )
          {
            memmove((char *)a2 + v21 + 4, (const void *)v25[2 * k], v26);
          }
          ++k;
          v21 += LODWORD(v5->Values.pInt64[v24 + 1]) + 4;
        }
        return v10;
      }
      return (unsigned int)-1073741811;
    }
  }
  for ( m = 0; m < v5->ValueCount; v22 = (unsigned int *)((char *)a2 + v21) )
  {
    v34 = m++;
    a2[v34 + 4] = v21;
    v21 += 8;
    *(_QWORD *)v22 = v5->Values.pInt64[v34];
  }
  return v10;
}
