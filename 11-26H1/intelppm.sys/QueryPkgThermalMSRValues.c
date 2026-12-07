/*
 * XREFs of QueryPkgThermalMSRValues
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall QueryPkgThermalMSRValues(__int64 a1, __int64 a2, _DWORD *a3, __int64 a4)
{
  __int64 v5; // r10
  unsigned int v6; // r8d
  __int64 i; // r11
  __int64 v8; // rdx
  __int64 j; // r11
  __int64 v10; // rdx

  if ( a2 && a3 && (v5 = *(_QWORD *)(a2 + 48)) != 0 && *(_DWORD *)(a2 + 24) == 2 )
  {
    v6 = 0;
    *a3 = *(_DWORD *)(v5 + 16) + *(_DWORD *)(v5 + 32);
    if ( a4 )
    {
      for ( i = 0LL; (unsigned int)i < *(_DWORD *)(v5 + 16); a4 += 24LL )
      {
        v8 = 5 * i;
        i = (unsigned int)(i + 1);
        *(_DWORD *)a4 = *(_DWORD *)(*(_QWORD *)(v5 + 24) + 8 * v8 + 24);
        *(_QWORD *)(a4 + 8) = *(_QWORD *)(v5 + 8);
        *(_QWORD *)(a4 + 16) = *(_QWORD *)(*(_QWORD *)(v5 + 24) + 8 * v8 + 32);
      }
      for ( j = 0LL;
            (unsigned int)j < *(_DWORD *)(v5 + 32);
            *(_QWORD *)(a4 - 8) = *(_QWORD *)(*(_QWORD *)(v5 + 40) + 8 * v10 + 32) )
      {
        v10 = 5 * j;
        j = (unsigned int)(j + 1);
        *(_DWORD *)a4 = *(_DWORD *)(*(_QWORD *)(v5 + 40) + 8 * v10 + 24);
        a4 += 24LL;
        *(_QWORD *)(a4 - 16) = *(_QWORD *)(v5 + 8);
      }
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v6;
}
