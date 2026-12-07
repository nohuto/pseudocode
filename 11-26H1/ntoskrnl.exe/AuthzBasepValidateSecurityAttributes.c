/*
 * XREFs of AuthzBasepValidateSecurityAttributes
 * Callers:
 *     AuthzBasepSetSecurityAttributesToken
 * Callees:
 *     <none>
 */

__int64 __fastcall AuthzBasepValidateSecurityAttributes(__int64 a1, int *a2)
{
  int v3; // r12d
  unsigned int v4; // r15d
  int v5; // r8d
  unsigned int i; // r14d
  __int64 v7; // r10
  bool v8; // zf
  unsigned int v10; // edi
  unsigned int j; // eax
  __int64 v12; // r11
  unsigned __int16 v13; // bp
  unsigned __int16 v14; // bx
  unsigned int v15; // edi
  unsigned int k; // ecx
  int v17; // eax
  unsigned int v18; // ebx
  unsigned int n; // eax
  __int64 v20; // r11
  unsigned int v21; // ebx
  __int64 v22; // rax
  unsigned __int16 v23; // bp
  unsigned __int16 v24; // bx
  unsigned int m; // r11d

  if ( *(_WORD *)a1 != 1 || *(_WORD *)(a1 + 2) )
  {
    return (unsigned int)-1073741811;
  }
  v3 = *a2;
  v4 = *(_DWORD *)(a1 + 4);
  if ( *a2 == 1 )
  {
    if ( !v4 )
    {
      if ( !*(_QWORD *)(a1 + 8) )
      {
        goto LABEL_6;
      }
      return (unsigned int)-1073741811;
    }
  }
  else if ( !v4 )
  {
    return (unsigned int)-1073741811;
  }
  if ( *(_QWORD *)(a1 + 8) )
  {
LABEL_6:
    v5 = 0;
    for ( i = 0; ; ++i )
    {
      if ( i >= v4 )
      {
        return (unsigned int)v5;
      }
      v7 = *(_QWORD *)(a1 + 8);
      if ( !*(_WORD *)(v7 + 40LL * i)
        || !*(_WORD *)(v7 + 40LL * i + 2)
        || !*(_QWORD *)(v7 + 40LL * i + 8)
        || *(_WORD *)(v7 + 40LL * i + 18)
        || (*(_DWORD *)(v7 + 40LL * i + 20) & 0xFF00) != 0 )
      {
        return (unsigned int)-1073741811;
      }
      if ( i )
      {
        if ( v3 == 1 )
        {
          goto LABEL_16;
        }
        v17 = a2[i];
        if ( v17 == 1 )
        {
          return (unsigned int)-1073741811;
        }
        v8 = v17 == 2;
      }
      else
      {
        v8 = v3 == 1;
      }
      if ( v8 && !*(_DWORD *)(v7 + 40LL * i + 24) )
      {
        return (unsigned int)-1073741811;
      }
LABEL_16:
      switch ( *(_WORD *)(v7 + 40LL * i + 16) )
      {
        case 1:
        case 2:
          if ( *(_DWORD *)(v7 + 40LL * i + 24) && !*(_QWORD *)(v7 + 40LL * i + 32) )
          {
            return (unsigned int)-1073741811;
          }
          break;
        case 3:
          v10 = *(_DWORD *)(v7 + 40LL * i + 24);
          if ( v10 && !*(_QWORD *)(v7 + 40LL * i + 32) )
          {
            return (unsigned int)-1073741811;
          }
          for ( j = 0; j < v10; ++j )
          {
            v12 = *(_QWORD *)(v7 + 40LL * i + 32);
            v13 = *(_WORD *)(v12 + 16LL * j);
            if ( !v13 )
            {
              goto LABEL_56;
            }
            v14 = *(_WORD *)(v12 + 16LL * j + 2);
            if ( v13 > v14 || !v14 || !*(_QWORD *)(v12 + 16LL * j + 8) )
            {
              goto LABEL_56;
            }
          }
          break;
        case 4:
          v15 = *(_DWORD *)(v7 + 40LL * i + 24);
          if ( v15 && !*(_QWORD *)(v7 + 40LL * i + 32) )
          {
            return (unsigned int)-1073741811;
          }
          for ( k = 0; k < v15; ++k )
          {
            v22 = *(_QWORD *)(v7 + 40LL * i + 32);
            v23 = *(_WORD *)(v22 + 24LL * k + 8);
            if ( v23 )
            {
              v24 = *(_WORD *)(v22 + 24LL * k + 10);
              if ( v24 )
              {
                if ( v23 <= v24 && *(_QWORD *)(v22 + 24LL * k + 16) )
                {
                  continue;
                }
              }
            }
LABEL_56:
            v5 = -1073741811;
            goto LABEL_34;
          }
          break;
        case 5:
          goto LABEL_46;
        case 6:
          v21 = *(_DWORD *)(v7 + 40LL * i + 24);
          if ( v21 && !*(_QWORD *)(v7 + 40LL * i + 32) )
          {
            return (unsigned int)-1073741811;
          }
          for ( m = 0; m < v21; ++m )
          {
            if ( *(_QWORD *)(*(_QWORD *)(v7 + 40LL * i + 32) + 8LL * m) > 1uLL )
            {
LABEL_65:
              v5 = -1073741811;
              goto LABEL_34;
            }
          }
          break;
        case 0x10:
LABEL_46:
          v18 = *(_DWORD *)(v7 + 40LL * i + 24);
          if ( v18 && !*(_QWORD *)(v7 + 40LL * i + 32) )
          {
            return (unsigned int)-1073741811;
          }
          for ( n = 0; n < v18; ++n )
          {
            v20 = *(_QWORD *)(v7 + 40LL * i + 32);
            if ( !*(_DWORD *)(v20 + 16LL * n + 8) || !*(_QWORD *)(v20 + 16LL * n) )
            {
              goto LABEL_65;
            }
          }
          break;
        default:
          return (unsigned int)-1073741811;
      }
LABEL_34:
      if ( v5 < 0 )
      {
        return (unsigned int)v5;
      }
    }
  }
  return (unsigned int)-1073741811;
}
