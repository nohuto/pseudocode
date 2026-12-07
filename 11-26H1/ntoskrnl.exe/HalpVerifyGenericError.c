/*
 * XREFs of HalpVerifyGenericError
 * Callers:
 *     HalpGetMcaExtendedLogStatusBlock
 * Callees:
 *     <none>
 */

__int64 __fastcall HalpVerifyGenericError(_QWORD *a1, _DWORD *a2)
{
  unsigned int v2; // r8d
  unsigned int v3; // r11d
  __int64 v5; // rax
  unsigned int v6; // ecx
  unsigned int v7; // ebx
  __int64 v8; // rcx
  __int64 v9; // r9
  int i; // ecx
  unsigned int v11; // r9d
  unsigned int v12; // eax

  v2 = 20;
  v3 = a2[3] + 20;
  if ( v3 < 0x14 )
  {
    return 3221225485LL;
  }
  v5 = (unsigned int)a2[1];
  if ( (_DWORD)v5 )
  {
    if ( a2[2] && v3 > (unsigned int)v5 )
    {
      return 3221225485LL;
    }
  }
  v6 = a2[2];
  v7 = v6 + v5;
  if ( v6 + (unsigned int)v5 < (unsigned int)v5 )
  {
    return 3221225485LL;
  }
  if ( v6 < 0x20 )
  {
    return 3221225485LL;
  }
  v8 = a1[5];
  v9 = (unsigned int)a2[1];
  if ( *(_QWORD *)((char *)a2 + v5 + 8) != v8
    || (v8 & 0x800000000000000LL) != 0 && *(_QWORD *)((char *)a2 + v9 + 24) != a1[7] )
  {
    return 3221225485LL;
  }
  if ( (v8 & 0x400000000000000LL) != 0 && *(_QWORD *)((char *)a2 + v9 + 16) != a1[6] )
  {
    return 3221225485LL;
  }
  for ( i = (*a2 >> 4) & 0x3FF; i; --i )
  {
    if ( v2 + 72 < v2 )
    {
      return 3221225485LL;
    }
    if ( v2 + 72 > v3 )
    {
      return 3221225485LL;
    }
    v11 = *(_DWORD *)((char *)a2 + v2 + 24);
    if ( v11 >= 0xFFFFFFB8 )
    {
      return 3221225485LL;
    }
    v12 = v2 + v11 + 72;
    if ( v12 < v2 || v12 > v7 )
    {
      return 3221225485LL;
    }
    v2 += v11 + 72;
  }
  return 0LL;
}
