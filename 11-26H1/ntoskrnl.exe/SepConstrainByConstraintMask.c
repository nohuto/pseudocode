/*
 * XREFs of SepConstrainByConstraintMask
 * Callers:
 *     SeAccessCheckByType
 *     SeAccessCheckWithHint
 *     SepAccessCheckAndAuditAlarm
 *     SepCommonAccessCheckEx
 * Callees:
 *     <none>
 */

_BYTE *__fastcall SepConstrainByConstraintMask(
        int a1,
        int a2,
        int *a3,
        _DWORD *a4,
        _BYTE *a5,
        unsigned int a6,
        _BYTE *a7)
{
  _BYTE *result; // rax
  int v8; // ecx
  __int64 v9; // rbp
  int v10; // edx
  int v11; // esi

  result = a7;
  *a7 = 0;
  if ( a1 == -1 )
  {
    return result;
  }
  if ( !a6 )
  {
    v8 = a1 & *a3;
    if ( v8 == *a3 )
    {
      return result;
    }
    *a7 = 1;
    result = a5;
    *a3 = v8;
    if ( (a2 & 0x2000000) != 0 )
    {
      if ( v8 )
      {
        *a4 = 0;
        if ( !a5 )
        {
          return result;
        }
        goto LABEL_8;
      }
      *a4 = -1073741790;
      if ( !a5 )
      {
        return result;
      }
    }
    else
    {
      *a4 = -1073741790;
      if ( !a5 )
      {
        return result;
      }
      if ( *a3 )
      {
LABEL_8:
        *a5 = 1;
        return result;
      }
    }
    *a5 = 0;
    return result;
  }
  v9 = 0LL;
  v10 = a2 & 0x2000000;
  do
  {
    v11 = a1 & a3[v9];
    if ( v11 != a3[v9] )
    {
      *a7 = 1;
      a3[v9] = v11;
      if ( v10 )
      {
        if ( v11 )
        {
          a4[v9] = 0;
          if ( a5 )
          {
            a5[v9] = 1;
          }
        }
        else
        {
          a4[v9] = -1073741790;
          if ( a5 )
          {
            a5[v9] = 0;
          }
        }
      }
      else
      {
        a4[v9] = -1073741790;
        if ( a5 )
        {
          a5[v9] = a3[v9] != 0;
        }
      }
    }
    v9 = (unsigned int)(v9 + 1);
  }
  while ( (unsigned int)v9 < a6 );
  return result;
}
