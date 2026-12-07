/*
 * XREFs of FlGetAllGlobalParameters
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FlGetAllGlobalParameters(__int64 *a1)
{
  __int64 v2; // r9
  int v3; // ecx
  int v4; // ecx
  __int64 v6; // r8
  __int64 v7; // r10
  _WORD *v8; // r8

  v2 = 0LL;
  v3 = *((_DWORD *)a1 + 8);
  if ( v3 && (v4 = v3 - 1) != 0 )
  {
    if ( v4 == 1 )
    {
      return 2147483674LL;
    }
    else
    {
      return 3221225485LL;
    }
  }
  else
  {
    v6 = a1[7];
    v7 = *a1;
    if ( v6 )
    {
      *(_DWORD *)v6 = *(_DWORD *)(*(_QWORD *)(v7 + 40) + 456LL);
      *(_BYTE *)(v6 + 4) = *(_BYTE *)(*(_QWORD *)(v7 + 40) + 376LL);
      *((_DWORD *)a1 + 16) = 8;
    }
    v8 = (_WORD *)a1[5];
    if ( v8 )
    {
      if ( *(_QWORD *)(*(_QWORD *)(v7 + 40) + 624LL) )
      {
        do
        {
          *((_BYTE *)v8 + v2) = *(_BYTE *)(v2 + *(_QWORD *)(v7 + 40) + 640);
          ++v2;
        }
        while ( v2 != 2 );
      }
      else
      {
        *v8 = 0;
      }
      *((_DWORD *)a1 + 12) = 2;
    }
    return 0LL;
  }
}
