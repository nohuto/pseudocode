/*
 * XREFs of SepConstrainByMandatory
 * Callers:
 *     SeAccessCheckByType
 *     SeAccessCheckWithHint
 *     SepAccessCheckAndAuditAlarm
 *     SepCommonAccessCheckEx
 * Callees:
 *     <none>
 */

void __fastcall SepConstrainByMandatory(__int64 a1, int a2, int *a3, _DWORD *a4, _BYTE *a5, unsigned int a6)
{
  int v6; // r10d
  __int64 v7; // rdi
  int v8; // edx
  int v9; // r11d

  if ( !*(_DWORD *)(a1 + 8) || *(_BYTE *)(a1 + 5) && *(_BYTE *)(a1 + 4) && *(_BYTE *)(a1 + 6) )
  {
    return;
  }
  if ( !a6 )
  {
    v6 = *(_DWORD *)a1 & *a3;
    if ( v6 == *a3 )
    {
      return;
    }
    *a3 = v6;
    if ( (a2 & 0x2000000) != 0 )
    {
      if ( v6 )
      {
        *a4 = 0;
        if ( !a5 )
        {
          return;
        }
        goto LABEL_11;
      }
      *a4 = -1073741790;
      if ( !a5 )
      {
        return;
      }
    }
    else
    {
      *a4 = -1073741790;
      if ( !a5 )
      {
        return;
      }
      if ( *a3 )
      {
LABEL_11:
        *a5 = 1;
        return;
      }
    }
    *a5 = 0;
    return;
  }
  v7 = 0LL;
  v8 = a2 & 0x2000000;
  do
  {
    v9 = *(_DWORD *)a1 & a3[v7];
    if ( v9 != a3[v7] )
    {
      a3[v7] = v9;
      if ( v8 )
      {
        if ( v9 )
        {
          a4[v7] = 0;
          if ( a5 )
          {
            a5[v7] = 1;
          }
        }
        else
        {
          a4[v7] = -1073741790;
          if ( a5 )
          {
            a5[v7] = 0;
          }
        }
      }
      else
      {
        a4[v7] = -1073741790;
        if ( a5 )
        {
          a5[v7] = a3[v7] != 0;
        }
      }
    }
    v7 = (unsigned int)(v7 + 1);
  }
  while ( (unsigned int)v7 < a6 );
}
