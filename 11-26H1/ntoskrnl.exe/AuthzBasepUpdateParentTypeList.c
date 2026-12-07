/*
 * XREFs of AuthzBasepUpdateParentTypeList
 * Callers:
 *     AuthzBasepAddAccessTypeList
 * Callees:
 *     AuthzBasepSetAccessReasons
 */

__int64 __fastcall AuthzBasepUpdateParentTypeList(__int64 a1, unsigned int a2, int a3, int a4, int a5)
{
  __int64 v6; // rsi
  __int64 v8; // r11
  __int64 result; // rax
  __int64 v10; // rcx
  int v11; // edi
  __int64 v12; // rdx
  int v13; // r8d
  int v14; // ebx
  int v15; // r10d
  __int16 v16; // r9
  int v17; // ecx
  int v18; // ecx
  int v19; // edx
  __int64 v20; // rcx
  int v21; // ecx
  int v22; // r10d

  LODWORD(v6) = a3;
  v8 = a1;
  while ( 1 )
  {
    result = (unsigned int)v6;
    v10 = 6LL * (unsigned int)v6;
    v6 = *(unsigned int *)(v8 + 48LL * (unsigned int)v6 + 20);
    if ( (_DWORD)v6 == -1 )
    {
      return result;
    }
    v11 = 0;
    v12 = (unsigned int)(v6 + 1);
    v13 = -1;
    v14 = 0;
    if ( (unsigned int)v12 < a2 )
    {
      v16 = *(_WORD *)(v8 + 8 * v10);
      do
      {
        v20 = 48 * v12;
        result = *(unsigned __int16 *)(v8 + 48 * v12);
        if ( (unsigned __int16)result <= *(_WORD *)(v8 + 48 * v6) )
        {
          break;
        }
        if ( (_WORD)result == v16 )
        {
          v11 |= *(_DWORD *)(v8 + v20 + 24);
          v13 &= *(_DWORD *)(v8 + v20 + 28);
          v14 |= *(_DWORD *)(v8 + v20 + 32);
        }
        v12 = (unsigned int)(v12 + 1);
      }
      while ( (unsigned int)v12 < a2 );
    }
    v15 = *(_DWORD *)(v8 + 48 * v6 + 24);
    if ( v11 == v15 && v13 == *(_DWORD *)(v8 + 48 * v6 + 28) && v14 == *(_DWORD *)(v8 + 48 * v6 + 32) )
    {
      return result;
    }
    if ( a5 )
    {
      if ( a5 == 1 )
      {
        v21 = ~*(_DWORD *)(v8 + 48 * v6 + 28);
        *(_DWORD *)(v8 + 48 * v6 + 28) = v13;
        v18 = v13 & v21;
        if ( v18 )
        {
          goto LABEL_23;
        }
      }
      else
      {
        if ( a5 != 2 )
        {
          return result;
        }
        v17 = ~*(_DWORD *)(v8 + 48 * v6 + 32);
        *(_DWORD *)(v8 + 48 * v6 + 32) = v14;
        v18 = v14 & v17;
        if ( v18 )
        {
          v19 = 0x20000;
          goto LABEL_24;
        }
      }
    }
    else
    {
      *(_DWORD *)(v8 + 48 * v6 + 24) = v11;
      v22 = ~v11 & v15;
      if ( v22 )
      {
        v18 = v22;
LABEL_23:
        v19 = 0x10000;
LABEL_24:
        AuthzBasepSetAccessReasons(v18, v19, a4, *(_QWORD *)(v8 + 48 * v6 + 40), 0);
      }
    }
  }
}
