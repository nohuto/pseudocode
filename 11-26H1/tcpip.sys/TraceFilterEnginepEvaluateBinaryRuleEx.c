/*
 * XREFs of TraceFilterEnginepEvaluateBinaryRuleEx
 * Callers:
 *     TraceFilterEngineAllowedByRuleEx2Internal
 * Callees:
 *     <none>
 */

char __fastcall TraceFilterEnginepEvaluateBinaryRuleEx(__int64 a1, unsigned __int16 *a2, unsigned int a3)
{
  SIZE_T v3; // rsi
  bool v4; // bl
  int v5; // r8d
  bool v8; // zf
  int v9; // ecx
  SIZE_T v10; // rsi
  SIZE_T v11; // rax
  int v12; // ecx
  int v13; // ecx
  unsigned __int64 v14; // r12
  bool v15; // dl
  __int64 v16; // rbp
  unsigned __int16 v17; // r8
  int v18; // r15d
  bool v20; // cl
  unsigned int v21; // eax
  bool v22; // zf
  unsigned __int64 v23; // rcx
  SIZE_T v24; // rbp
  unsigned __int16 v25; // r15
  unsigned int v26; // eax
  unsigned __int16 v27; // r12
  char *i; // rsi
  int v29; // edx
  int v30; // r9d
  int v31; // edx

  v3 = a3;
  v4 = 0;
  v5 = *(unsigned __int8 *)(a1 + 1);
  if ( (unsigned __int8)v5 > 0x83u )
  {
    v8 = v5 == 132;
    v9 = v5 - 132;
LABEL_9:
    if ( !v8 )
    {
      v12 = v9 - 1;
      if ( !v12 )
      {
        v23 = *(unsigned __int16 *)(a1 + 2);
        v24 = v3;
        if ( v23 < v3 + 2 )
        {
          return v4;
        }
        v25 = *(_WORD *)(a1 + 4);
        v26 = v23 - 2;
        v20 = 0;
        if ( v26 / v25 == (_DWORD)v3 )
        {
          v27 = 0;
          for ( i = (char *)(a1 + 6); v27 < v25; ++v27 )
          {
            if ( v20 )
            {
              break;
            }
            v20 = RtlCompareMemory(i, a2, v24) == v24;
            i += v24;
          }
        }
        v22 = *(_BYTE *)(a1 + 1) == 5;
        goto LABEL_52;
      }
      v13 = v12 - 1;
      if ( v13 )
      {
        if ( v13 != 1 )
        {
          return 1;
        }
        v14 = *(unsigned __int16 *)(a1 + 2);
        v15 = 0;
        v16 = 0LL;
        do
        {
          if ( v16 + 2 >= v14 )
          {
            break;
          }
          v17 = *(unsigned __int8 *)(a1 + (unsigned int)(v16 + 1) + 4) | (*(unsigned __int8 *)(a1 + v16 + 4) << 8);
          if ( !v17 || (unsigned int)v16 + (unsigned __int64)v17 + 2 > v14 )
          {
            break;
          }
          v18 = v17;
          if ( v17 == (_DWORD)v3 )
          {
            v15 = RtlCompareMemory((const void *)(a1 + 4 + (unsigned int)(v16 + 2)), a2, v3) == v3;
          }
          v16 = (unsigned int)(v18 + v16 + 2);
        }
        while ( !v15 );
        if ( *(_BYTE *)(a1 + 1) == 7 )
        {
          return v15;
        }
        return !v15;
      }
      if ( *(_WORD *)(a1 + 2) != 8 )
      {
        return v4;
      }
      v20 = 0;
      if ( (unsigned int)v3 > 4 )
      {
        goto LABEL_34;
      }
      switch ( (_DWORD)v3 )
      {
        case 4:
          v21 = *(_DWORD *)a2;
          break;
        case 2:
          v21 = *a2;
          break;
        case 1:
          v21 = *(unsigned __int8 *)a2;
          break;
        default:
LABEL_34:
          v22 = (_BYTE)v5 == 6;
LABEL_52:
          if ( v22 )
          {
            return v20;
          }
          return !v20;
      }
      if ( *(_DWORD *)(a1 + 4) <= v21 )
      {
        v20 = v21 <= *(_DWORD *)(a1 + 8);
      }
      goto LABEL_34;
    }
    v29 = *(unsigned __int16 *)(a1 + 2);
    if ( v29 != (_DWORD)v3 )
    {
      return v4;
    }
    v20 = 0;
    if ( (unsigned int)v3 <= 4 && (unsigned __int16)v29 <= 4u )
    {
      switch ( (_DWORD)v3 )
      {
        case 4:
          v30 = *(_DWORD *)(a1 + 4);
          v31 = *(_DWORD *)a2;
LABEL_50:
          v20 = (v30 & v31) == v30;
          break;
        case 2:
          v30 = *(unsigned __int16 *)(a1 + 4);
          v31 = *a2;
          goto LABEL_50;
        case 1:
          v30 = *(unsigned __int8 *)(a1 + 4);
          v31 = *(unsigned __int8 *)a2;
          goto LABEL_50;
      }
    }
    v22 = (_BYTE)v5 == 4;
    goto LABEL_52;
  }
  if ( (_BYTE)v5 != 0x83 && v5 != 3 )
  {
    v9 = v5 - 4;
    v8 = v5 == 4;
    goto LABEL_9;
  }
  if ( *(unsigned __int16 *)(a1 + 2) == (_DWORD)v3 )
  {
    v10 = *(unsigned __int16 *)(a1 + 2);
    v11 = RtlCompareMemory((const void *)(a1 + 4), a2, v10);
    v4 = v11 == v10;
    if ( *(_BYTE *)(a1 + 1) != 3 )
    {
      return v11 != v10;
    }
  }
  return v4;
}
