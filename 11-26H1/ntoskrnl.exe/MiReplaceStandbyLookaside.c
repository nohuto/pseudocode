/*
 * XREFs of MiReplaceStandbyLookaside
 * Callers:
 *     MiRemoveLowestPriorityStandbyPage
 *     MiReplaceTransitionPageInList
 *     MiSwapNumaStandbyPage
 *     MiUnlinkSingleBatchPage
 * Callees:
 *     MiFindSuitableLookasideReplacement
 *     MiGetPfnSlabType
 *     MiSearchChannelTable
 */

ULONG_PTR __fastcall MiReplaceStandbyLookaside(ULONG_PTR BugCheckParameter2, ULONG_PTR a2, int a3, int a4)
{
  __int64 v4; // r13
  int v5; // r10d
  signed __int64 v8; // rdi
  ULONG_PTR result; // rax
  int v10; // edx
  __int64 v11; // r11
  char *v12; // rbx
  __int64 v13; // rbx
  unsigned __int64 v14; // r8
  unsigned int v15; // r14d
  unsigned int v16; // r14d
  __int64 v17; // r12
  int v18; // ebp
  __int64 v19; // r9
  __int64 v20; // r14
  __int64 v21; // rdi
  ULONG_PTR v22; // r8
  __int64 v23; // rdi
  __int64 v24; // r12
  __int64 v25; // r14
  int v26; // edx
  __int64 v27; // r14
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rcx
  int j; // r10d
  int v32; // r9d
  ULONG_PTR *v33; // r11
  int i; // r8d
  int v35; // r9d
  unsigned __int8 v36; // cl
  _QWORD *v37; // rax
  unsigned __int8 v38; // [rsp+30h] [rbp-98h]
  unsigned int v39; // [rsp+34h] [rbp-94h]
  __int64 v40; // [rsp+38h] [rbp-90h]
  __int64 v41; // [rsp+40h] [rbp-88h]
  unsigned __int8 v42; // [rsp+D0h] [rbp+8h]

  v4 = a3;
  v5 = a4;
  if ( BugCheckParameter2 < qword_140E34B70 || BugCheckParameter2 >= qword_140E34B70 + 2048 )
  {
    v8 = 48 * BugCheckParameter2;
    result = *(_QWORD *)(48 * BugCheckParameter2 - 0x21FFFFFFFFF0LL);
    if ( (result & 0x400) != 0 )
    {
      if ( (result & 8) == 0 )
      {
        return result;
      }
    }
    else if ( (result & 0x10000000) == 0 )
    {
      return result;
    }
  }
  else
  {
    v8 = 48 * BugCheckParameter2;
  }
  v10 = dword_140E2DA44;
  v11 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v8 - 0x21FFFFFFFFD8LL) >> 43) & 0x3FFLL));
  v40 = v11;
  if ( dword_140E2DA40 > (unsigned int)dword_140E2DA44
    || (v12 = (char *)qword_140E2DAA0 + 16 * dword_140E2DA40, BugCheckParameter2 < *(_QWORD *)v12)
    || dword_140E2DA40 != dword_140E2DA44 && BugCheckParameter2 >= *((_QWORD *)v12 + 2) )
  {
    for ( i = 0; ; i = v35 + 1 )
    {
      while ( 1 )
      {
        if ( v10 < i )
        {
          KeBugCheckEx(0x1Au, 0x5180uLL, BugCheckParameter2, 0LL, 0LL);
        }
        v35 = (i + v10) >> 1;
        v12 = (char *)qword_140E2DAA0 + 16 * v35;
        if ( BugCheckParameter2 >= *(_QWORD *)v12 )
        {
          break;
        }
        if ( !v35 )
        {
          KeBugCheckEx(0x1Au, 0x5180uLL, BugCheckParameter2, (ULONG_PTR)qword_140E2DAA0, 0LL);
        }
        v10 = v35 - 1;
      }
      if ( v35 == dword_140E2DA44 || BugCheckParameter2 < *((_QWORD *)v12 + 2) )
      {
        break;
      }
    }
    dword_140E2DA40 = (i + v10) >> 1;
  }
  v13 = *((unsigned int *)v12 + 2);
  v14 = v8 - 0x220000000000LL;
  v41 = v8 - 0x220000000000LL;
  v15 = *(_DWORD *)(v8 - 0x21FFFFFFFFE0LL);
  if ( (*(_QWORD *)(v8 - 0x21FFFFFFFFD8LL) & 0x20000000000000LL) != 0 )
  {
    goto LABEL_91;
  }
  if ( (*(_DWORD *)(v8 - 0x21FFFFFFFFE0LL) & 0x8000000) == 0 )
  {
    goto LABEL_12;
  }
  if ( v14 < 0xFFFFDE0000000000uLL
    || v14 >= 48 * qword_140E2DB60 - 0x21FFFFFFFFD0LL
    || v8 / 48 >= qword_140E34B70 && v8 / 48 < qword_140E34B70 + 2048 )
  {
LABEL_91:
    v16 = 5;
    goto LABEL_13;
  }
  if ( (v15 & 0x70000) != 0x60000 && (unsigned int)MiGetPfnSlabType(v8 - 0x220000000000LL) == 9 )
  {
    v16 = 5;
    goto LABEL_13;
  }
LABEL_12:
  v16 = HIBYTE(v15) & 7;
LABEL_13:
  v39 = v16;
  if ( qword_140E2DAA8 )
  {
    v37 = MiSearchChannelTable(BugCheckParameter2);
    v5 = a4;
    v11 = v40;
    v38 = *((_BYTE *)v37 + 12);
  }
  else
  {
    v38 = 0;
  }
  if ( (int)v4 < 9 )
  {
    if ( (_DWORD)v4 == 8 )
    {
      v42 = *(_BYTE *)(qword_140E3D480 + 2 * ((unsigned __int64)(v8 / 48) >> 9) + 1) & 0x7F;
    }
    else
    {
      v42 = 0;
    }
  }
  else
  {
    v42 = 0;
  }
  v17 = 48 * a2;
  v18 = 0;
  result = 48 * a2 - 0x21FFFFFFFFF0LL;
  while ( 2 )
  {
    if ( v18 )
    {
      if ( v18 == 1 )
      {
        v20 = v11 + ((unsigned __int64)v16 << 9) + 12224;
      }
      else
      {
        v19 = *(_QWORD *)(v11 + 16);
        if ( (int)v4 < 9 )
        {
          v36 = 0;
          if ( (_DWORD)v4 == 8 )
          {
            v36 = v42;
          }
          result = v19 + 232 * v4;
          v20 = *(_QWORD *)(56320 * v13 + result + 14816) + ((v16 | (8LL * v36)) << 9);
        }
        else
        {
          v20 = v19 + ((110 * v13 + (v16 | (8LL * v38))) << 9) + 5568;
        }
      }
    }
    else
    {
      v20 = v11 + ((unsigned __int64)v16 << 9) + 8128;
    }
    v21 = 0LL;
    while ( *(_QWORD *)(v20 + 8 * v21) != BugCheckParameter2 )
    {
      v21 = (unsigned int)(v21 + 1);
      if ( (unsigned int)v21 >= 0x40 )
      {
        if ( (_DWORD)v21 == 64 )
        {
          goto LABEL_26;
        }
        break;
      }
    }
    if ( a2 != -1LL || (result = MiFindSuitableLookasideReplacement(v18, v20, v21, v41, v5), !(_DWORD)result) )
    {
      v22 = *(_QWORD *)(v20 + 8 * v21);
      *(_QWORD *)(v20 + 8 * v21) = a2;
      if ( v22 != -1LL )
      {
        if ( v22 < qword_140E34B70 || (result = qword_140E34B70 + 2048, v22 >= qword_140E34B70 + 2048) )
        {
          v23 = 6 * v22;
          v24 = *(_QWORD *)(48 * v22 - 0x21FFFFFFFFF0LL);
          v25 = -9LL;
          if ( (v24 & 0x400) == 0 )
          {
            v25 = -268435457LL;
          }
          v26 = dword_140E2DA44;
          if ( dword_140E2DA40 > (unsigned int)dword_140E2DA44
            || v22 < *((_QWORD *)qword_140E2DAA0 + 2 * dword_140E2DA40)
            || dword_140E2DA40 != dword_140E2DA44 && v22 >= *((_QWORD *)qword_140E2DAA0 + 2 * dword_140E2DA40 + 2) )
          {
            for ( j = 0; ; j = v32 + 1 )
            {
              while ( 1 )
              {
                if ( v26 < j )
                {
                  KeBugCheckEx(0x1Au, 0x5180uLL, v22, 0LL, 0LL);
                }
                v32 = (j + v26) >> 1;
                v33 = (ULONG_PTR *)((char *)qword_140E2DAA0 + 16 * v32);
                if ( v22 >= *v33 )
                {
                  break;
                }
                if ( !v32 )
                {
                  KeBugCheckEx(0x1Au, 0x5180uLL, v22, (ULONG_PTR)qword_140E2DAA0, 0LL);
                }
                v26 = v32 - 1;
              }
              if ( v32 == dword_140E2DA44 || v22 < v33[2] )
              {
                break;
              }
            }
            dword_140E2DA40 = (j + v26) >> 1;
          }
          v27 = v24 & v25;
          if ( qword_140E2DAA8 )
          {
            MiSearchChannelTable(v22);
          }
          result = 0xFFFFDE0000000010uLL;
          v17 = 48 * a2;
          *(_QWORD *)(8 * v23 - 0x21FFFFFFFFF0LL) = v27;
        }
      }
      if ( a2 != -1LL )
      {
        if ( a2 < qword_140E34B70 || (result = qword_140E34B70 + 2048, a2 >= qword_140E34B70 + 2048) )
        {
          v28 = *(_QWORD *)(v17 - 0x21FFFFFFFFF0LL);
          v29 = 8LL;
          if ( (v28 & 0x400) == 0 )
          {
            v29 = 0x10000000LL;
          }
          v30 = v29 | v28;
          result = 48 * a2 - 0x21FFFFFFFFF0LL;
          *(_QWORD *)result = v30;
        }
      }
    }
    v11 = v40;
LABEL_26:
    if ( ++v18 < 3 )
    {
      v16 = v39;
      v5 = a4;
      continue;
    }
    return result;
  }
}
