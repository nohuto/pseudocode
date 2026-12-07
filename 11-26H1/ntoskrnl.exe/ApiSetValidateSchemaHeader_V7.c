/*
 * XREFs of ApiSetValidateSchemaHeader_V7
 * Callers:
 *     ApiSetComposeSchema_V7
 *     ApiSetValidateSchemaFormat_V7
 * Callees:
 *     RtlULongLongToULong
 */

__int64 __fastcall ApiSetValidateSchemaHeader_V7(__int64 a1, unsigned int a2)
{
  unsigned int v3; // r11d
  unsigned int v4; // edx
  unsigned int v5; // r9d
  unsigned int v6; // ecx
  int v7; // eax
  int v8; // r13d
  int v9; // r8d
  ULONG v10; // r15d
  ULONG v11; // ebx
  ULONG v12; // edi
  unsigned int v13; // r14d
  unsigned int v14; // esi
  unsigned int v15; // r12d
  __int64 v16; // rax
  __int64 v17; // r10
  __int64 v18; // rax
  __int64 v19; // r10
  __int64 v20; // rax
  __int64 v21; // r10
  __int64 v22; // rax
  __int64 v23; // r10
  __int64 v24; // rax
  unsigned int v25; // r11d
  ULONG pulResult; // [rsp+78h] [rbp+50h] BYREF

  if ( !a2 )
  {
    return (unsigned int)-1073741596;
  }
  v3 = *(_DWORD *)(a1 + 4);
  if ( !v3 )
  {
    return (unsigned int)-1073741596;
  }
  if ( v3 > a2 )
  {
    return (unsigned int)-1073741596;
  }
  if ( a2 < 0x74 )
  {
    return (unsigned int)-1073741596;
  }
  if ( v3 < 0x74 )
  {
    return (unsigned int)-1073741596;
  }
  v4 = *(_DWORD *)(a1 + 36);
  v5 = 0;
  v6 = v4 + *(_DWORD *)(a1 + 40);
  if ( v6 >= v4 )
  {
    if ( v6 > v3 )
    {
      return (unsigned int)-1073741596;
    }
    v7 = *(unsigned __int16 *)(a1 + 114);
    if ( !(_WORD)v7 )
    {
      return (unsigned int)-1073741596;
    }
    v8 = *(_DWORD *)(a1 + 108);
    if ( v7 * *(unsigned __int16 *)(a1 + 112) != v8 )
    {
      return (unsigned int)-1073741596;
    }
    v9 = *(_DWORD *)(a1 + 24);
    if ( v9 != *(unsigned __int16 *)(a1 + 20) + *(unsigned __int16 *)(a1 + 22) )
    {
      return (unsigned int)-1073741596;
    }
    if ( v4 != v9 + *(_DWORD *)(a1 + 28) )
    {
      return (unsigned int)-1073741596;
    }
    v10 = *(_DWORD *)(a1 + 44);
    if ( v4 > v10 )
    {
      return (unsigned int)-1073741596;
    }
    v11 = *(_DWORD *)(a1 + 56);
    if ( v10 > v11 )
    {
      return (unsigned int)-1073741596;
    }
    v12 = *(_DWORD *)(a1 + 68);
    if ( v11 > v12 )
    {
      return (unsigned int)-1073741596;
    }
    v13 = *(_DWORD *)(a1 + 80);
    if ( v12 > v13 )
    {
      return (unsigned int)-1073741596;
    }
    v14 = *(_DWORD *)(a1 + 92);
    if ( v13 > v14 )
    {
      return (unsigned int)-1073741596;
    }
    v15 = *(_DWORD *)(a1 + 104);
    if ( v14 > v15 )
    {
      return (unsigned int)-1073741596;
    }
    v16 = *(unsigned __int16 *)(a1 + 48);
    pulResult = 0;
    if ( RtlULongLongToULong(20 * v16, &pulResult) >= 0 && v10 + pulResult >= v10 )
    {
      if ( v10 + pulResult > v11 )
      {
        return (unsigned int)-1073741596;
      }
      v18 = *(unsigned __int16 *)(v17 + 60);
      pulResult = 0;
      if ( RtlULongLongToULong(20 * v18, &pulResult) >= 0 && v11 + pulResult >= v11 )
      {
        if ( v11 + pulResult > v12 )
        {
          return (unsigned int)-1073741596;
        }
        v20 = *(unsigned __int16 *)(v19 + 72);
        pulResult = 0;
        if ( RtlULongLongToULong(20 * v20, &pulResult) >= 0 && v12 + pulResult >= v12 )
        {
          if ( v12 + pulResult > v13 )
          {
            return (unsigned int)-1073741596;
          }
          v22 = *(unsigned __int16 *)(v21 + 84);
          pulResult = 0;
          if ( RtlULongLongToULong(12 * v22, &pulResult) >= 0 && v13 + pulResult >= v13 )
          {
            if ( v13 + pulResult > v14 )
            {
              return (unsigned int)-1073741596;
            }
            v24 = *(unsigned __int16 *)(v23 + 96);
            pulResult = 0;
            if ( RtlULongLongToULong(20 * v24, &pulResult) >= 0
              && v14 + pulResult >= v14
              && (v14 + pulResult > v15 || v15 + v8 >= v15 && v15 + v8 > v25) )
            {
              return (unsigned int)-1073741596;
            }
          }
        }
      }
    }
  }
  return v5;
}
