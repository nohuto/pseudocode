/*
 * XREFs of PpmUpdateArchitecturalEfficiencyClass
 * Callers:
 *     PoInitHeteroDetection
 * Callees:
 *     __security_check_cookie
 *     KeGetPrcb
 *     memset_0
 */

__int64 PpmUpdateArchitecturalEfficiencyClass()
{
  unsigned int v0; // edi
  __int64 v1; // rbp
  unsigned __int8 v2; // bl
  char v3; // r14
  unsigned int i; // esi
  __int64 Prcb; // rax
  __int64 v6; // rcx
  unsigned __int8 v7; // si
  unsigned int v8; // r8d
  unsigned __int8 v9; // dl
  unsigned __int8 v10; // cl
  unsigned __int8 v11; // al
  unsigned __int8 v12; // al
  unsigned int v13; // r13d
  unsigned __int8 v14; // r12
  unsigned __int8 v15; // r15
  __int64 v16; // rax
  unsigned __int8 v17; // cl
  unsigned __int8 v18; // cl
  unsigned int j; // esi
  __int64 v20; // rax
  unsigned __int8 v21; // dl
  unsigned __int8 v22; // cl
  __int64 result; // rax
  unsigned int k; // esi
  unsigned __int8 v25; // bl
  char v26; // [rsp+20h] [rbp-868h]
  _BYTE v27[2048]; // [rsp+30h] [rbp-858h] BYREF

  v0 = KeNumberProcessors_0;
  v1 = 0LL;
  v2 = 0;
  memset_0(v27, 0, sizeof(v27));
  v3 = 2;
  if ( v0 <= 0x800 )
  {
    for ( i = 0; i < v0; v27[v6] = *(_BYTE *)(Prcb + 35488) )
    {
      Prcb = KeGetPrcb(i);
      v6 = i++;
    }
    v7 = v27[0];
    v8 = 1;
    v9 = v27[0];
    if ( v0 > 1 )
    {
      do
      {
        v10 = v27[v8];
        v11 = v7;
        if ( v7 >= v10 )
        {
          v11 = v27[v8];
        }
        v7 = v11;
        v12 = v9;
        if ( v9 <= v10 )
        {
          v12 = v27[v8];
        }
        ++v8;
        v9 = v12;
      }
      while ( v8 < v0 );
      if ( v7 != v12 )
      {
        v13 = v0;
        v14 = 0;
        v15 = v7;
LABEL_12:
        v26 = 0;
        do
        {
          if ( v27[v1] == v15 )
          {
            v26 = 1;
            v16 = KeGetPrcb(v1);
            v17 = v2;
            if ( !v2 )
            {
              v17 = 0;
            }
            *(_BYTE *)(v16 + 35488) = 0;
            v2 = v17;
            --v13;
          }
          v1 = (unsigned int)(v1 + 1);
        }
        while ( (unsigned int)v1 < v0 );
        v15 = v7;
        v1 = 0LL;
        while ( v13 )
        {
          ++v15;
          v18 = v14 + 1;
          if ( !v26 )
          {
            v18 = v14;
          }
          v14 = v18;
          if ( !v18 )
          {
            v7 = v15;
            goto LABEL_12;
          }
          v26 = 0;
          for ( j = 0; j < v0; ++j )
          {
            if ( v27[j] == v15 )
            {
              v26 = 1;
              v20 = KeGetPrcb(j);
              *(_BYTE *)(v20 + 35488) = v14;
              if ( *(_BYTE *)(v20 + 141) == 2 )
              {
                *(_BYTE *)(v20 + 35488) = 1;
                v21 = 1;
              }
              else
              {
                v21 = v14;
              }
              v22 = v2;
              --v13;
              if ( v2 <= v21 )
              {
                v22 = v21;
              }
              v2 = v22;
            }
          }
        }
      }
    }
  }
  result = (unsigned int)PpmHeteroMultiCoreClassesRegValue;
  if ( PpmHeteroMultiCoreClassesRegValue == -1 )
  {
    result = v2 >= 2u;
  }
  PpmHeteroMultiCoreClassesEnabled = result;
  for ( k = 0; k < v0; ++k )
  {
    result = KeGetPrcb(k);
    if ( *(_BYTE *)(result + 35488) && !PpmHeteroMultiCoreClassesEnabled )
    {
      *(_BYTE *)(result + 35488) = 1;
    }
  }
  v25 = v2 + 1;
  PpmMaxCoreClasses = v25;
  if ( !PpmHeteroMultiCoreClassesEnabled )
  {
    result = v25;
    if ( v25 < 2u )
    {
      v3 = v25;
    }
    PpmMaxCoreClasses = v3;
  }
  return result;
}
